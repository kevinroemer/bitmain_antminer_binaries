void __cdecl lcd_common_show(char *line1, char *line2, char *line3)
{
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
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
