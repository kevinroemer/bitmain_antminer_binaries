bool __cdecl APW_power_on(uint32_t voltage)
{
  double v2; // r0
  double v3; // r0
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int32_t ret; // [sp+144h] [bp+13Ch]

  ret = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s\n", "APW_power_on", "APW_power_on");
  strcpy(tmp1, "APW_power_on");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : voltage:%d\n", "APW_power_on", voltage);
  snprintf(tmp1, 256u, "voltage:%d", voltage);
  log_to_file(tmp1, time_stamp);
  ret = g_apw_power_version;
  if ( !find_APW_power_version(g_apw_power_version) )
  {
    gHistory_Result[gPattern_test_counter].apw_power_ok = 0;
    gStart_show_on_lcd = 0;
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "APW version");
    lcd_show(2, "error");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Can't match APW version: %d\n", "APW_power_on", ret);
    snprintf(tmp1, 256u, "Can't match APW version: %d", ret);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Read out APW versions is 0x%02x\n", "APW_power_on", ret);
    snprintf(tmp1, 256u, "Read out APW versions is 0x%02x", ret);
    log_to_file(tmp1, time_stamp);
    LODWORD(v2) = bitmain_set_watchdog(0);
    LODWORD(v3) = bitmain_set_voltage(v2);
    ret = LODWORD(v3);
    if ( SLODWORD(v3) >= 0 || (ret = bitmain_set_voltage(v3), ret >= 0) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : APW set voltage ok, voltage is %02f\n", "APW_power_on", (double)voltage / 100.0);
      snprintf(tmp1, 256u, "APW set voltage ok, voltage is %02f", (double)voltage / 100.0);
      log_to_file(tmp1, time_stamp);
      if ( bitmain_power_on() && bitmain_power_on() )
      {
        gHistory_Result[gPattern_test_counter].apw_power_ok = 0;
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "APW Power on");
        lcd_show(2, "fail");
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : APW power on fail\n", "APW_power_on");
        strcpy(tmp1, "APW power on fail");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : APW power on ok\n", "APW_power_on");
        strcpy(tmp1, "APW power on ok");
        log_to_file(tmp1, time_stamp);
        is_power_on = 1;
        return 1;
      }
    }
    else
    {
      gHistory_Result[gPattern_test_counter].apw_power_ok = 0;
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "APW set voltage");
      lcd_show(2, "error");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : APW set voltage error ret=0x%x!!!\n", "APW_power_on", ret);
      snprintf(tmp1, 256u, "APW set voltage error ret=0x%x!!!", ret);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
