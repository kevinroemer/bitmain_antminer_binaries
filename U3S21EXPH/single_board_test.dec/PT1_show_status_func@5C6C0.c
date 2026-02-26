void *__cdecl PT1_show_status_func(void *arg)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  char lcd_data[16]; // [sp+838h] [bp+838h] BYREF

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Start %s\n");
  sub_4B58C(tmp1, 2048u, "Start %s");
  log_to_file(tmp1, time_stamp);
  time_counter = 0;
  while ( gStart_show_on_lcd )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    memset(lcd_data, 0, sizeof(lcd_data));
    sub_4B690(lcd_data, "time: %ds");
    lcd_show(1, lcd_data);
    lcd_show(2, "Testing...");
    ++time_counter;
    if ( gStart_get_vol )
    {
      adc_get_domain_voltage(gChain, 0, 0);
      adc_get_domain_voltage(gChain, 0, 1u);
      adc_get_domain_voltage(gChain, 0, 2u);
      adc_get_domain_voltage(gChain, 0, 3u);
    }
    else
    {
      sub_4B4C8(1u);
    }
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s stop\n");
  sub_4B58C(tmp1, 2048u, "%s stop");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
