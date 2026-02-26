int __fastcall BHB07601_set_voltage(unsigned __int8 which_chain, unsigned __int8 which_i2c)
{
  int v2; // r4

  v2 = Calibration_voltage(which_chain, which_i2c);
  if ( !v2 )
  {
    return v2;
  }

  pthread_cancel(cgpu.show_id);
  pthread_mutex_lock(&i2c_mutex);
  pthread_cancel(cgpu.pic_heart_beat_id);
  pthread_mutex_unlock(&i2c_mutex);
  switch ( v2 )
  {
    case -1:
      write_lcd(1u, "  Can not find  ", 16u);
      write_lcd_no_memset(2u, "  match voltage ", 16u);
      printf("\n!!! %s: Can't find match voltage!\n", "BHB07601_set_voltage");
      return -1;

    case -2:
      write_lcd(0, " Maximum N value", 16u);
      write_lcd_no_memset(1u, " can not match  ", 16u);
      write_lcd_no_memset(2u, "    voltage     ", 16u);
      printf("\n!!! %s: Maximum N value can't match voltage!\n", "BHB07601_set_voltage");
      return -2;

    case -3:
      write_lcd(0, " Minimum N value", 16u);
      write_lcd_no_memset(1u, " can not match  ", 16u);
      write_lcd_no_memset(2u, "    voltage     ", 16u);
      printf("\n!!! %s: Minimum N value can't match voltage!\n", "BHB07601_set_voltage");
      return -3;

    default:
      return v2;
  }
}
