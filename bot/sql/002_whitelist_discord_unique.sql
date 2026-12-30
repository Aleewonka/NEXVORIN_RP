-- ========================================================
-- Migrasi 002: satu akun Discord hanya boleh terhubung ke satu baris whitelist.
-- Jalankan SETELAH sql/001_ucp_constraints.sql dan setelah pengecekan di bawah.
--
-- Kolom turunan `discord_key` berisi discordid, tetapi '' dan '0' (nilai default gamemode
-- untuk "belum terhubung") diubah menjadi NULL. Unique index mengizinkan banyak NULL, jadi
-- baris yang belum terhubung tetap boleh banyak, sedangkan satu Discord ID tidak boleh muncul
-- di dua baris.
--
-- Cek sebelum menjalankan (harus kosong):
--   SELECT discordid, COUNT(*) AS total
--     FROM whitelists
--    WHERE discordid NOT IN ('', '0')
--    GROUP BY discordid
--   HAVING COUNT(*) > 1;
--
-- Cek tambahan (hanya informasi, tidak menghalangi migrasi):
--   SELECT ucp FROM whitelists WHERE ucp NOT REGEXP '^[A-Za-z][A-Za-z0-9]{2,19}$';
--   (Nama di luar aturan bot baru. Akunnya tetap berfungsi di game, hanya tidak bisa
--    dikelola lewat bot.)
--
-- Catatan: gamemode tidak menulis ke tabel whitelists dengan INSERT tanpa daftar kolom,
-- jadi penambahan kolom ini tidak mengubah perilaku gamemode.
-- ========================================================

ALTER TABLE `whitelists`
  ADD COLUMN `discord_key` VARCHAR(31)
    GENERATED ALWAYS AS (CASE WHEN `discordid` IN ('', '0') THEN NULL ELSE `discordid` END) STORED,
  ADD UNIQUE KEY `uq_whitelists_discord_key` (`discord_key`);
