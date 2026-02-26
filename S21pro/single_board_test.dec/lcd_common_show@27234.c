void __cdecl lcd_common_show(char *line1, char *line2, char *line3)
{
  size_t v3; // r0
  size_t v4; // r0
  signed int len; // [sp+14h] [bp+14h]

  memset(version_12377, 0, sizeof(version_12377));
  v3 = strlen(Local_Config_Information->Hash_Board.Board_Name);
  strncpy(version_12377, Local_Config_Information->Hash_Board.Board_Name, v3);
  *(_WORD *)&version_12377[strlen(version_12377)] = 45;
  len = 16 - strlen(version_12377);
  if ( len > 6 )
  {
    len = 6;
  }

  v4 = strlen(version_12377);
  substr(
    "version: 6eec27e318c6eb489e1c617136e1a6aadec82c7f commit: 2024-07-05 13:57:53 build: 2024-07-05 14:15:22",
    9u,
    len,
    &version_12377[v4]);
  lcd_clear_result();
  lcd_show(0, version_12377);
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
