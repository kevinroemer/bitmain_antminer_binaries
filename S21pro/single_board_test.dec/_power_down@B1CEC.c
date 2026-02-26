void __cdecl power_down(uint32_t chain, bool cooling)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  int i; // [sp+13Ch] [bp+13Ch]

  i = 0;
  pwm_set(gFan, 100u);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf(
    "%s : Sleep %d seconds then power down\n",
    "_power_down",
    Local_Config_Information->Repair_Mode.Close_Power_Delay);
  snprintf(tmp1, 256u, "Sleep %d seconds then power down", Local_Config_Information->Repair_Mode.Close_Power_Delay);
  log_to_file(tmp1, time_stamp);
  sleep(Local_Config_Information->Repair_Mode.Close_Power_Delay);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : reset low\n", "_power_down");
  strcpy(tmp1, "reset low");
  log_to_file(tmp1, time_stamp);
  chain_reset_low(chain);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : APW off\n", "_power_down");
  strcpy(tmp1, "APW off");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i <= 2 && bitmain_power_off(); ++i )
  {
    ;
  }

  if ( i > 2 )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : warning three times poweroff failed! will reboot system\n", "_power_down");
    strcpy(tmp1, "warning three times poweroff failed! will reboot system");
    log_to_file(tmp1, time_stamp);
    system("reboot");
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf(
    "%s : Sleep %d seconds then slow down FAN\n",
    "_power_down",
    Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  snprintf(
    tmp1,
    256u,
    "Sleep %d seconds then slow down FAN",
    Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  log_to_file(tmp1, time_stamp);
  if ( cooling )
  {
    if ( Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard )
    {
      gCooling = 1;
      sleep(Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
    }
  }

  pwm_set(gFan, 100u);
  gStart_show_on_lcd = 0;
}
