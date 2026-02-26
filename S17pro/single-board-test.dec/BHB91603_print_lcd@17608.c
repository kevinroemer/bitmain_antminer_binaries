void __fastcall BHB91603_print_lcd(unsigned int result)
{
  char v1; // r4
  char *v2; // r1
  char *v3; // r1

  v1 = result;
  display_level_result_on_lcd();
  if ( (v1 & 1) != 0 )
  {
    write_lcd_no_memset(1u, "   Pattern OK   ", 16u);
    pattern_test_time = 0;
  }
  else
  {
    write_lcd_no_memset(1u, "   Pattern NG   ", 16u);
    ++pattern_test_time;
  }

  if ( (v1 & 2) != 0 )
  {
    LOWORD(v2) = -17308;
  }
  else
  {
    LOWORD(v2) = -17288;
  }

  HIWORD(v2) = 2;
  write_lcd_no_memset(2u, v2, 16u);
  if ( gEEPROM_error )
  {
    v3 = "   EEPROM NG   ";
  }
  else
  {
    v3 = "   EEPROM OK   ";
  }

  write_lcd_no_memset(3u, v3, 16u);
}
