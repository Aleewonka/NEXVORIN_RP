new 
	PlayerText:SpecInfoTD[MAX_PLAYERS],
	PlayerText:pJobMixTD[MAX_PLAYERS][10],
	Text:JobMixTD[11],
	PlayerBar:pSlumpMeter[MAX_PLAYERS];

CreateInfoTextdraw()
{


}

new SpecInfoLast[MAX_PLAYERS][144];

SetSpecInfoTD(playerid, const text[])
{
    if(!strcmp(SpecInfoLast[playerid], text)) return 0;
    PlayerTextDrawSetString(playerid, SpecInfoTD[playerid], text);
    format(SpecInfoLast[playerid], 144, "%s", text);
    return 1;
}

CreateInfoTextDrawPlayer(playerid)
{
	SpecInfoTD[playerid] = CreatePlayerTextDraw(playerid, 318.000000, 330.000000, "Michael Corleone (144)~n~HP: 100.00~n~AP: 0.0~n~Cash: $100,000.00~n~World: 70 // Int: 123~n~Keys 10 20 30~n~FPS: 120 // Ping: 20");
	format(SpecInfoLast[playerid], 144, "%s", "Michael Corleone (144)~n~HP: 100.00~n~AP: 0.0~n~Cash: $100,000.00~n~World: 70 // Int: 123~n~Keys 10 20 30~n~FPS: 120 // Ping: 20");
	PlayerTextDrawFont(playerid, SpecInfoTD[playerid], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, SpecInfoTD[playerid], 0.300000, 1.500000);
	PlayerTextDrawTextSize(playerid, SpecInfoTD[playerid], 400.000000, 180.000000);
	PlayerTextDrawSetOutline(playerid, SpecInfoTD[playerid], 1);
	PlayerTextDrawSetShadow(playerid, SpecInfoTD[playerid], 0);
	PlayerTextDrawAlignment(playerid, SpecInfoTD[playerid], TEXT_DRAW_ALIGN:2);
	PlayerTextDrawColour(playerid, SpecInfoTD[playerid], -1);
	PlayerTextDrawBackgroundColour(playerid, SpecInfoTD[playerid], 255);
	PlayerTextDrawBoxColour(playerid, SpecInfoTD[playerid], 190);
	PlayerTextDrawUseBox(playerid, SpecInfoTD[playerid], true);
	PlayerTextDrawSetProportional(playerid, SpecInfoTD[playerid], true);
	PlayerTextDrawSetSelectable(playerid, SpecInfoTD[playerid], false);
}

CreateFooterTD(playerid)
{
	#pragma unused playerid
	return 1;
}

CreateJobMixTD()
{
	JobMixTD[0] = TextDrawCreate(212.000000, 168.000000, "ld_dual:white");
	TextDrawFont(JobMixTD[0], TEXT_DRAW_FONT:4);
	TextDrawLetterSize(JobMixTD[0], 0.600000, 2.000000);
	TextDrawTextSize(JobMixTD[0], 204.000000, 77.000000);
	TextDrawSetOutline(JobMixTD[0], 1);
	TextDrawSetShadow(JobMixTD[0], 0);
	TextDrawAlignment(JobMixTD[0], TEXT_DRAW_ALIGN:1);
	TextDrawColour(JobMixTD[0], 255);
	TextDrawBackgroundColour(JobMixTD[0], 255);
	TextDrawBoxColour(JobMixTD[0], 50);
	TextDrawUseBox(JobMixTD[0], true);
	TextDrawSetProportional(JobMixTD[0], true);
	TextDrawSetSelectable(JobMixTD[0], false);

	JobMixTD[1] = TextDrawCreate(242.000000, 186.000000, "SEMEN");
	TextDrawFont(JobMixTD[1], TEXT_DRAW_FONT:1);
	TextDrawLetterSize(JobMixTD[1], 0.261999, 1.350000);
	TextDrawTextSize(JobMixTD[1], 400.000000, 72.000000);
	TextDrawSetOutline(JobMixTD[1], 1);
	TextDrawSetShadow(JobMixTD[1], 0);
	TextDrawAlignment(JobMixTD[1], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[1], -1);
	TextDrawBackgroundColour(JobMixTD[1], 255);
	TextDrawBoxColour(JobMixTD[1], 50);
	TextDrawUseBox(JobMixTD[1], false);
	TextDrawSetProportional(JobMixTD[1], true);
	TextDrawSetSelectable(JobMixTD[1], false);

	JobMixTD[2] = TextDrawCreate(321.000000, 159.000000, "Job Mix");
	TextDrawFont(JobMixTD[2], TEXT_DRAW_FONT:0);
	TextDrawLetterSize(JobMixTD[2], 0.425000, 2.249999);
	TextDrawTextSize(JobMixTD[2], 400.000000, 67.000000);
	TextDrawSetOutline(JobMixTD[2], 1);
	TextDrawSetShadow(JobMixTD[2], 0);
	TextDrawAlignment(JobMixTD[2], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[2], -1);
	TextDrawBackgroundColour(JobMixTD[2], 255);
	TextDrawBoxColour(JobMixTD[2], 50);
	TextDrawUseBox(JobMixTD[2], false);
	TextDrawSetProportional(JobMixTD[2], true);
	TextDrawSetSelectable(JobMixTD[2], false);

	JobMixTD[3] = TextDrawCreate(280.000000, 186.000000, "PASIR");
	TextDrawFont(JobMixTD[3], TEXT_DRAW_FONT:1);
	TextDrawLetterSize(JobMixTD[3], 0.261999, 1.350000);
	TextDrawTextSize(JobMixTD[3], 400.000000, 72.000000);
	TextDrawSetOutline(JobMixTD[3], 1);
	TextDrawSetShadow(JobMixTD[3], 0);
	TextDrawAlignment(JobMixTD[3], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[3], -1);
	TextDrawBackgroundColour(JobMixTD[3], 255);
	TextDrawBoxColour(JobMixTD[3], 50);
	TextDrawUseBox(JobMixTD[3], false);
	TextDrawSetProportional(JobMixTD[3], true);
	TextDrawSetSelectable(JobMixTD[3], false);

	JobMixTD[4] = TextDrawCreate(317.000000, 186.000000, "KRIKIL~n~1-2");
	TextDrawFont(JobMixTD[4], TEXT_DRAW_FONT:1);
	TextDrawLetterSize(JobMixTD[4], 0.261999, 1.350000);
	TextDrawTextSize(JobMixTD[4], 400.000000, 72.000000);
	TextDrawSetOutline(JobMixTD[4], 1);
	TextDrawSetShadow(JobMixTD[4], 0);
	TextDrawAlignment(JobMixTD[4], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[4], -1);
	TextDrawBackgroundColour(JobMixTD[4], 255);
	TextDrawBoxColour(JobMixTD[4], 50);
	TextDrawUseBox(JobMixTD[4], false);
	TextDrawSetProportional(JobMixTD[4], true);
	TextDrawSetSelectable(JobMixTD[4], false);

	JobMixTD[5] = TextDrawCreate(357.000000, 186.000000, "KRIKIL~n~2-3");
	TextDrawFont(JobMixTD[5], TEXT_DRAW_FONT:1);
	TextDrawLetterSize(JobMixTD[5], 0.262499, 1.350000);
	TextDrawTextSize(JobMixTD[5], 400.000000, 72.000000);
	TextDrawSetOutline(JobMixTD[5], 1);
	TextDrawSetShadow(JobMixTD[5], 0);
	TextDrawAlignment(JobMixTD[5], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[5], -1);
	TextDrawBackgroundColour(JobMixTD[5], 255);
	TextDrawBoxColour(JobMixTD[5], 50);
	TextDrawUseBox(JobMixTD[5], false);
	TextDrawSetProportional(JobMixTD[5], true);
	TextDrawSetSelectable(JobMixTD[5], false);

	JobMixTD[6] = TextDrawCreate(390.000000, 186.000000, "AIR");
	TextDrawFont(JobMixTD[6], TEXT_DRAW_FONT:1);
	TextDrawLetterSize(JobMixTD[6], 0.262499, 1.350000);
	TextDrawTextSize(JobMixTD[6], 400.000000, 72.000000);
	TextDrawSetOutline(JobMixTD[6], 1);
	TextDrawSetShadow(JobMixTD[6], 0);
	TextDrawAlignment(JobMixTD[6], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[6], -1);
	TextDrawBackgroundColour(JobMixTD[6], 255);
	TextDrawBoxColour(JobMixTD[6], 50);
	TextDrawUseBox(JobMixTD[6], false);
	TextDrawSetProportional(JobMixTD[6], true);
	TextDrawSetSelectable(JobMixTD[6], false);

	JobMixTD[7] = TextDrawCreate(212.000000, 251.000000, "ld_dual:white");
	TextDrawFont(JobMixTD[7], TEXT_DRAW_FONT:4);
	TextDrawLetterSize(JobMixTD[7], 0.600000, 2.000000);
	TextDrawTextSize(JobMixTD[7], 204.000000, 45.000000);
	TextDrawSetOutline(JobMixTD[7], 1);
	TextDrawSetShadow(JobMixTD[7], 0);
	TextDrawAlignment(JobMixTD[7], TEXT_DRAW_ALIGN:1);
	TextDrawColour(JobMixTD[7], 255);
	TextDrawBackgroundColour(JobMixTD[7], 255);
	TextDrawBoxColour(JobMixTD[7], 50);
	TextDrawUseBox(JobMixTD[7], true);
	TextDrawSetProportional(JobMixTD[7], true);
	TextDrawSetSelectable(JobMixTD[7], false);

	JobMixTD[8] = TextDrawCreate(321.000000, 246.000000, "Batching");
	TextDrawFont(JobMixTD[8], TEXT_DRAW_FONT:0);
	TextDrawLetterSize(JobMixTD[8], 0.425000, 2.250000);
	TextDrawTextSize(JobMixTD[8], 69.500000, 52.000000);
	TextDrawSetOutline(JobMixTD[8], 1);
	TextDrawSetShadow(JobMixTD[8], 0);
	TextDrawAlignment(JobMixTD[8], TEXT_DRAW_ALIGN:2);
	TextDrawColour(JobMixTD[8], -1);
	TextDrawBackgroundColour(JobMixTD[8], 255);
	TextDrawBoxColour(JobMixTD[8], 50);
	TextDrawUseBox(JobMixTD[8], false);
	TextDrawSetProportional(JobMixTD[8], true);
	TextDrawSetSelectable(JobMixTD[8], false);

	JobMixTD[9] = TextDrawCreate(294.000000, 309.000000, "KONFIRMASI");
	TextDrawFont(JobMixTD[9], TEXT_DRAW_FONT:1);
	TextDrawLetterSize(JobMixTD[9], 0.261999, 1.350000);
	TextDrawTextSize(JobMixTD[9], 351.500000, 13.000000);
	TextDrawSetOutline(JobMixTD[9], 1);
	TextDrawSetShadow(JobMixTD[9], 0);
	TextDrawAlignment(JobMixTD[9], TEXT_DRAW_ALIGN:1);
	TextDrawColour(JobMixTD[9], -1);
	TextDrawBackgroundColour(JobMixTD[9], 255);
	TextDrawBoxColour(JobMixTD[9], -16776961);
	TextDrawUseBox(JobMixTD[9], true);
	TextDrawSetProportional(JobMixTD[9], true);
	TextDrawSetSelectable(JobMixTD[9], true);

	JobMixTD[10] = TextDrawCreate(442.000000, 222.000000, "Slump");
	TextDrawFont(JobMixTD[10], TEXT_DRAW_FONT:2);
	TextDrawLetterSize(JobMixTD[10], 0.358333, 2.000000);
	TextDrawTextSize(JobMixTD[10], 486.500000, 17.000000);
	TextDrawSetOutline(JobMixTD[10], 1);
	TextDrawSetShadow(JobMixTD[10], 0);
	TextDrawAlignment(JobMixTD[10], TEXT_DRAW_ALIGN:1);
	TextDrawColour(JobMixTD[10], -1);
	TextDrawBackgroundColour(JobMixTD[10], 255);
	TextDrawBoxColour(JobMixTD[10], 50);
	TextDrawUseBox(JobMixTD[10], false);
	TextDrawSetProportional(JobMixTD[10], true);
	TextDrawSetSelectable(JobMixTD[10], false);
}

CreatePlayerJMixTD(playerid)
{
	pJobMixTD[playerid][0] = CreatePlayerTextDraw(playerid, 242.000000, 218.000000, "1100");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][0], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][0], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][0], 400.000000, 72.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][0], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][0], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][0], TEXT_DRAW_ALIGN:2);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][0], -1962934017);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][0], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][0], 50);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][0], false);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][0], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][0], false);

	pJobMixTD[playerid][1] = CreatePlayerTextDraw(playerid, 280.000000, 218.000000, "234");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][1], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][1], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][1], 400.000000, 72.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][1], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][1], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][1], TEXT_DRAW_ALIGN:2);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][1], -1962934017);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][1], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][1], 50);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][1], false);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][1], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][1], false);

	pJobMixTD[playerid][2] = CreatePlayerTextDraw(playerid, 317.000000, 218.000000, "400");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][2], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][2], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][2], 400.000000, 72.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][2], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][2], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][2], TEXT_DRAW_ALIGN:2);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][2], -1962934017);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][2], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][2], 50);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][2], false);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][2], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][2], false);

	pJobMixTD[playerid][3] = CreatePlayerTextDraw(playerid, 357.000000, 218.000000, "332");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][3], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][3], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][3], 400.000000, 72.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][3], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][3], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][3], TEXT_DRAW_ALIGN:2);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][3], -1962934017);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][3], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][3], 50);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][3], false);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][3], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][3], false);

	pJobMixTD[playerid][4] = CreatePlayerTextDraw(playerid, 390.000000, 218.000000, "762");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][4], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][4], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][4], 400.000000, 72.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][4], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][4], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][4], TEXT_DRAW_ALIGN:2);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][4], -1962934017);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][4], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][4], 50);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][4], false);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][4], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][4], false);

	pJobMixTD[playerid][5] = CreatePlayerTextDraw(playerid, 223.000000, 273.000000, "TS");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][5], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][5], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][5], 250.500000, 13.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][5], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][5], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][5], TEXT_DRAW_ALIGN:1);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][5], -1);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][5], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][5], 9109759);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][5], true);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][5], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][5], true);

	pJobMixTD[playerid][6] = CreatePlayerTextDraw(playerid, 261.000000, 273.000000, "TP");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][6], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][6], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][6], 288.500000, 13.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][6], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][6], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][6], TEXT_DRAW_ALIGN:1);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][6], -1);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][6], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][6], 9109759);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][6], true);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][6], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][6], true);

	pJobMixTD[playerid][7] = CreatePlayerTextDraw(playerid, 299.000000, 273.000000, "TK");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][7], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][7], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][7], 327.000000, 13.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][7], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][7], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][7], TEXT_DRAW_ALIGN:1);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][7], -1);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][7], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][7], 9109759);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][7], true);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][7], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][7], true);

	pJobMixTD[playerid][8] = CreatePlayerTextDraw(playerid, 337.000000, 273.000000, "TK2");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][8], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][8], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][8], 365.000000, 13.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][8], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][8], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][8], TEXT_DRAW_ALIGN:1);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][8], -1);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][8], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][8], 9109759);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][8], true);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][8], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][8], true);

	pJobMixTD[playerid][9] = CreatePlayerTextDraw(playerid, 376.000000, 273.000000, "TA");
	PlayerTextDrawFont(playerid, pJobMixTD[playerid][9], TEXT_DRAW_FONT:1);
	PlayerTextDrawLetterSize(playerid, pJobMixTD[playerid][9], 0.261999, 1.350000);
	PlayerTextDrawTextSize(playerid, pJobMixTD[playerid][9], 404.500000, 13.000000);
	PlayerTextDrawSetOutline(playerid, pJobMixTD[playerid][9], 1);
	PlayerTextDrawSetShadow(playerid, pJobMixTD[playerid][9], 0);
	PlayerTextDrawAlignment(playerid, pJobMixTD[playerid][9], TEXT_DRAW_ALIGN:1);
	PlayerTextDrawColour(playerid, pJobMixTD[playerid][9], -1);
	PlayerTextDrawBackgroundColour(playerid, pJobMixTD[playerid][9], 255);
	PlayerTextDrawBoxColour(playerid, pJobMixTD[playerid][9], 9109759);
	PlayerTextDrawUseBox(playerid, pJobMixTD[playerid][9], true);
	PlayerTextDrawSetProportional(playerid, pJobMixTD[playerid][9], true);
	PlayerTextDrawSetSelectable(playerid, pJobMixTD[playerid][9], true);

	pSlumpMeter[playerid] = CreatePlayerProgressBar(playerid, 432.000000, 243.000000, 72.500000, 6.500000, -1, 100.000000, BAR_DIRECTION_RIGHT);
}

ShowAreaSantaiTD(playerid)
{
	FtShow(playerid, FT_ZONE, "Informasi~n~Area santai");
}

HideAreaSantaiTD(playerid)
{
	FtHide(playerid, FT_ZONE);
}