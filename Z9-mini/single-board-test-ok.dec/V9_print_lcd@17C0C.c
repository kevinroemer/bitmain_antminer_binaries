unsigned int __fastcall V9_print_lcd(char a1)
{
  display_level_result_on_lcd();
  if ( (a1 & 1) != 0 )
  {
    write_lcd_no_memset(1u, (int)"   Pattern OK   ", 16u);
    pattern_test_time = 0;
  }
  else
  {
    write_lcd_no_memset(1u, (int)"   Pattern NG   ", 16u);
    ++pattern_test_time;
  }

  if ( (a1 & 2) != 0 )
  {
    write_lcd_no_memset(2u, (int)"   Sensor OK    ", 16u);
  }
  else
  {
    write_lcd_no_memset(2u, (int)"   Sensor NG    ", 16u);
  }

  if ( (a1 & 4) != 0 )
  {
    return write_lcd_no_memset(3u, (int)" Temperature OK ", 16u);
  }
  else
  {
    return write_lcd_no_memset(3u, (int)" Temperature NG ", 16u);
  }
}
