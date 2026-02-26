bool __cdecl show_sweep_setup_err(int err_code)
{
  switch ( err_code )
  {
    case 0:
      return 1;

    case 1:
      lcd_common_show("Init fail", "No PT2 data", nullptr);
      return 0;

    case 2:
      lcd_common_show("Init fail", "Eeprom err", nullptr);
      return 0;

    case 5:
    case 6:
      lcd_common_show("Init fail", "Hal err", nullptr);
      return 0;

    default:
      lcd_common_show("Init fail", "Stop test", nullptr);
      return 0;
  }
}
