void __noreturn show_temp_protect_and_power_down()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  gStart_show_on_lcd = 0;
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Max temp");
  lcd_show(2, "out of range");
  pwm_set(gFan, 100u);
  chain_reset_low(gChain);
  sleep(1u);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : drive mos low\n", "show_temp_protect_and_power_down");
    strcpy(tmp1, "drive mos low");
    log_to_file(tmp1, time_stamp);
    disable_dc_dc(gChain);
    sleep(1u);
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : Please check zhiju and reset POWER.\n", "show_temp_protect_and_power_down");
  strcpy(tmp1, "Please check zhiju and reset POWER.");
  log_to_file(tmp1, time_stamp);
  bitmain_power_off();
  exit(1);
}
