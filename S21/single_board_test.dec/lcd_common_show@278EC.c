void __cdecl lcd_common_show(char *line1, char *line2, char *line3)
{
  size_t v3; // r0
  size_t v4; // r0
  signed int len; // [sp+14h] [bp+14h]

  memset(version_12335, 0, sizeof(version_12335));
  v3 = strlen(Local_Config_Information->Hash_Board.Board_Name);
  strncpy(version_12335, Local_Config_Information->Hash_Board.Board_Name, v3);
  *(_WORD *)&version_12335[strlen(version_12335)] = 45;
  len = 16 - strlen(version_12335);
  if ( len > 6 )
  {
    len = 6;
  }

  v4 = strlen(version_12335);
  substr(
    "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16",
    9u,
    len,
    &version_12335[v4]);
  lcd_clear_result();
  lcd_show(0, version_12335);
  if ( line1 )
  {
    lcd_show(1, line1);
  }

  if ( line2 )
  {
    lcd_show(2, line2);
  }

  if ( line3 )
  {
    lcd_show(3, line3);
  }
}
