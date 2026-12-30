# Bot UCP NEXVORIN Roleplay

Bot Discord untuk registrasi akun UCP NEXVORIN Roleplay. Bot membuat akun di tabel `player_ucp` dan `whitelists`, lalu mengirim kode verifikasi ke DM Discord pemain. Di game, pemain memasukkan kode verifikasi tersebut lalu login menggunakan password yang dibuat saat registrasi.

## Fitur

- Command `/buatpanelucp` membuka panel registrasi di channel panel.
- Command `/linkucp` (khusus admin server): menghubungkan UCP lama yang `whitelists.discordid`-nya masih kosong ke akun Discord pemilik.
- Command `/paneladmin` (hanya role Owner, Founder, Developer): membuka panel admin UCP untuk mencari/melihat detail UCP, mengganti nama, reset kata sandi, verifikasi manual, blokir/buka blokir, melepas tautan Discord, menghapus karakter berdasarkan relasi nama UCP, dan menghapus UCP beserta karakternya.
- Tombol **Daftar UCP**: modal nama UCP, password, dan konfirmasi password.
- Tombol **Check UCP**: menampilkan status akun berdasarkan Discord ID (ephemeral).
- Tombol **Resend Code**: membuat kode verifikasi baru dan mengirimnya ke DM.
- Tombol **Lupa Sandi**: modal kata sandi baru dan konfirmasi; langsung mereset UCP yang terhubung dengan akun Discord pemilik tanpa perlu mengetik nama UCP.
- Password di-hash dengan bcrypt cost 12, sesuai `BCRYPT_COST` gamemode.
- Semua konfigurasi (token, guild, channel, database, branding) berada di `.env`.

## Kebutuhan

- Node.js 20 atau lebih baru.
- Bot Discord dengan scope `bot` dan `applications.commands`, serta izin `Send Messages` dan `Embed Links`.
- User MySQL khusus bot dengan akses `SELECT, INSERT, UPDATE, DELETE` pada tabel `player_ucp` dan `whitelists`.
- DM dari anggota server harus diizinkan agar kode verifikasi bisa dikirim.

## Setup

1. Salin konfigurasi:

   ```powershell
   Copy-Item .env.example .env
   ```

2. Isi `.env`:

   | Variable | Keterangan |
   |---|---|
   | `DISCORD_TOKEN` | Token bot dari Discord Developer Portal. |
   | `DISCORD_CLIENT_ID` | Application ID bot. |
   | `DISCORD_GUILD_ID` | ID server Discord. |
   | `DISCORD_PANEL_CHANNEL_ID` | ID channel tempat panel `/buatpanelucp` boleh dibuka. |
| `ADMIN_PANEL_ROLE_IDS` | Opsional. ID role Discord yang boleh membuka `/paneladmin`, dipisahkan koma. Jika kosong, bot mencocokkan nama role Owner/Owners, Founder/Founders, Developer/Developers. |
| `ADMIN_PANEL_ROLE_NAMES` | Opsional. Override nama role yang diizinkan untuk `/paneladmin`, dipisahkan koma (emoji/simbol diabaikan). |
   | `BRAND_NAME` | Nama brand yang tampil di panel dan DM. |
   | `BRAND_COLOR` | Warna embed hex, contoh `#C72C2C` (merah, sama dengan aksen UI custom-clothes gamemode). |
   | `MYSQL_*` | Kredensial database NEXVORIN Roleplay. Gunakan user bot, bukan `root`. |
   | `BCRYPT_COST` | Harus sama dengan `BCRYPT_COST` gamemode, yaitu `12`. |
   | `MAX_UCP_PER_DISCORD` | Harus `1`: satu akun Discord hanya boleh memiliki satu UCP. Nilai lain ditolak saat startup. |
   | `*_COOLDOWN_SECONDS` | Cooldown tombol/command. |
   | `LOG_LEVEL` | `error`, `warn`, `info`, atau `debug`. |

3. Install dependency:

   ```powershell
   npm install
   ```

4. Terapkan index database (opsional tetapi disarankan). Cek duplikat terlebih dahulu, lalu jalankan `sql/001_ucp_constraints.sql`:

   ```sql
   SELECT UCP, COUNT(*) AS total FROM player_ucp GROUP BY UCP HAVING COUNT(*) > 1;
   SELECT ucp, COUNT(*) AS total FROM whitelists GROUP BY ucp HAVING COUNT(*) > 1;
   ```

   Jika tidak ada duplikat, jalankan isi `sql/001_ucp_constraints.sql`. Setelah itu jalankan `sql/002_whitelist_discord_unique.sql` (ikuti cek duplikat yang ada di file tersebut).

5. Daftarkan slash command:

   ```powershell
   npm run deploy
   ```

6. Jalankan bot:

   ```powershell
   npm start
   ```

## Alur Pemain

1. Di channel panel, jalankan `/buatpanelucp` untuk menampilkan panel.
2. Klik **Daftar UCP**, isi nama UCP (3–20 karakter, huruf/angka, tanpa spasi/underscore), password (7–32 karakter), dan konfirmasi password.
3. Bot menyimpan akun dan mengirim kode verifikasi 6 digit ke DM.
4. Di game, join menggunakan nama UCP tersebut. Gamemode akan meminta kode verifikasi terlebih dahulu.
5. Masukkan kode verifikasi dari DM. Setelah benar, `whitelists.verify` diubah menjadi `-1` dan gamemode meminta password.
6. Masukkan password yang dibuat saat registrasi, lalu lanjut ke daftar karakter.

### Lupa kata sandi

1. Klik **Lupa Sandi** pada panel.
2. Masukkan kata sandi baru (7–32 karakter) dan ulangi kata sandi baru.
3. Bot otomatis mencari UCP yang terhubung dengan akun Discord kamu, lalu mengganti password di `player_ucp`.
4. Bot mengirim DM notifikasi bahwa kata sandi berhasil direset.
5. Login di game menggunakan kata sandi baru.

Jika akun lama belum terhubung ke Discord (`whitelists.discordid` kosong), admin perlu menghubungkannya dulu dengan `/linkucp ucp:<nama> member:@pemilik`. Setelah terhubung, pemilik bisa memakai **Lupa Sandi** untuk membuat kata sandi baru. Jangan reset berdasarkan nama UCP saja tanpa verifikasi admin, karena nama UCP sama dengan nickname in-game sehingga rawan diambil orang lain.

### Menyiapkan pemain oleh admin

Bot hanya mendaftarkan nama UCP yang sudah disiapkan admin atau nama yang belum ada sama sekali. Untuk pemain yang disiapkan admin, isi `discordid` dengan Discord ID pemain di baris whitelist:

```sql
INSERT INTO whitelists (ucp, verify, recovery, discordid, `date`)
VALUES ('NamaUcp', 1, -1, '<discord-id-pemain>', NOW());
```

- Hanya akun Discord dengan ID tersebut yang bisa mendaftarkan nama itu. Akun lain ditolak.
- Baris whitelist tanpa `discordid` dan tanpa akun ditolak dengan pesan untuk menghubungi admin.
- Satu akun Discord hanya boleh terhubung ke satu UCP (dijaga bot dan oleh index di `002_whitelist_discord_unique.sql`).

### Panel admin UCP (`/paneladmin`)

Jalankan `/paneladmin` di server. Command ini hanya bisa dipakai member yang memiliki role **Owner**, **Founder**, atau **Developer** (atau role ID yang diatur di `ADMIN_PANEL_ROLE_IDS`); member dengan izin Administrator tanpa role tersebut tetap ditolak. Balasannya bersifat ephemeral.

- **Cari UCP** / **Daftar UCP**: melihat detail `whitelists`, `player_ucp`, jumlah dan nama karakter, status verifikasi, status blokir, dan akun Discord yang terhubung.
- **Ganti Nama**: memperbarui `whitelists.ucp`, `player_ucp.UCP`, dan `player_characters.Char_UCP` dalam satu transaksi.
- **Reset Sandi**: mengganti `player_ucp.Password` dengan hash bcrypt baru.
- **Verifikasi**: mengubah `whitelists.verify` menjadi `-1` agar pemain bisa langsung login dengan password.
- **Blokir / Buka Blokir**: mengisi atau mengosongkan kolom blokir di `player_ucp` (`Blocked`, `Block_Duration = 0`, `Block_Reason`, `Block_AdminName`, `Block_IssuedDate`) mengikuti format gamemode.
- **Lepas Discord**: mengosongkan `whitelists.discordid` agar UCP bisa dihubungkan ke akun Discord lain.
- **Hapus Karakter**: menampilkan daftar karakter yang `player_characters.Char_UCP`-nya terhubung ke nama UCP (termasuk karakter yatim yang akun/whitelist-nya sudah tidak ada); admin memilih **satu** karakter dari menu lalu mengonfirmasi, dan hanya baris karakter itu (`pID`) yang dihapus. `player_ucp` dan `whitelists` tidak diubah.
- **Hapus UCP**: menghapus permanen `player_ucp`, `whitelists`, dan seluruh `player_characters` milik UCP tersebut setelah konfirmasi kedua.

Semua aksi admin dicatat di log bot; kata sandi tidak pernah ditulis ke log atau ditampilkan di Discord.

## Keamanan

- Password tidak pernah dikirim ke DM, ditulis ke log, atau ditampilkan ulang.
- Modal Discord tidak menyamarkan input password. Gunakan password unik yang tidak dipakai di tempat lain.
- Kode verifikasi hanya dikirim lewat DM dan tidak pernah ditampilkan di channel.
- Registrasi memakai transaksi database dan lock per nama UCP.
- Reset kata sandi hanya berlaku untuk UCP yang `whitelists.discordid`-nya cocok dengan akun Discord yang meminta; password baru langsung di-hash bcrypt sebelum disimpan.
- `/linkucp` hanya bisa dipakai member dengan izin Administrator dan menolak UCP yang sudah terhubung ke Discord lain.
- `/paneladmin` hanya bisa dipakai role Owner, Founder, atau Developer (atau role ID di `ADMIN_PANEL_ROLE_IDS`); role diperiksa ulang di setiap tombol/modal, dan penghapusan UCP memerlukan konfirmasi.
- Jika pengiriman DM gagal, registrasi dibatalkan otomatis.
- `.env` tidak boleh di-commit.

## Catatan

- Kode verifikasi disimpan di `whitelists.verify` karena gamemode membacanya langsung dari kolom tersebut. Kode tidak memiliki expiry otomatis; gunakan **Resend Code** untuk mengganti kode.
- Bot kompatibel dengan gamemode tanpa perubahan apa pun. Alur gamemode yang ada: kode verifikasi terlebih dahulu (`AUTH_MODE_VERIFY_LOGIN`), lalu password (`AUTH_MODE_LOGIN`).
- Registrasi in-game legacy untuk whitelist lama tetap dipertahankan.
