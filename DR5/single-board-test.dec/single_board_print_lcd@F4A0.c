int __fastcall single_board_print_lcd(char a1)
{
  display_level_result_on_lcd();
  if ( (a1 & 1) != 0 )
  {
    write_lcd_no_memset(1, "   Pattern OK   ", 16);
    pattern_test_time = 0;
  }
  else
  {
    write_lcd_no_memset(1, "   Pattern NG   ", 16);
    ++pattern_test_time;
  }

  if ( g_test_epprom )
  {
    puts("eeprom OK");
    write_lcd_no_memset(2, "   epprom OK\t", 16);
  }
  else
  {
    puts("eeprom NG");
    write_lcd_no_memset(2, "   epprom NG\t", 16);
  }

  if ( (a1 & 4) != 0 )
  {
    return write_lcd_no_memset(3, " Temperature OK ", 16);
  }
  else
  {
    return write_lcd_no_memset(3, " Temperature NG ", 16);
  }
}
