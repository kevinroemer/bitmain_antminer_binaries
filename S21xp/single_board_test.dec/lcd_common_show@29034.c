void __cdecl lcd_common_show(char *line1, char *line2, char *line3)
{
  size_t v3; // r0
  size_t v4; // r0
  signed int len; // [sp+14h] [bp+14h]

  memset(version_12472, 0, sizeof(version_12472));
  v3 = strlen(Local_Config_Information->Hash_Board.Board_Name);
  strncpy(version_12472, Local_Config_Information->Hash_Board.Board_Name, v3);
  *(_WORD *)&version_12472[strlen(version_12472)] = 45;
  len = 16 - strlen(version_12472);
  if ( len > 6 )
  {
    len = 6;
  }

  v4 = strlen(version_12472);
  substr(
    "version: b2cb0052105c62c2efac09b2b5bd71d43bfe9a6d commit: 2025-07-16 10:46:54 build: 2025-07-16 10:47:05",
    9u,
    len,
    &version_12472[v4]);
  lcd_clear_result();
  lcd_show(0, version_12472);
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
