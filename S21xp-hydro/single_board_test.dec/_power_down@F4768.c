void __cdecl power_down(uint32_t chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2052]; // [sp+38h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: Sleep %d seconds then power down\n",
    "_power_down",
    Local_Config_Information->Repair_Mode.Close_Power_Delay);
  snprintf(tmp1, 2048u, "Sleep %d seconds then power down", Local_Config_Information->Repair_Mode.Close_Power_Delay);
  log_to_file(tmp1, time_stamp);
  sleep(Local_Config_Information->Repair_Mode.Close_Power_Delay);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: reset low\n", "_power_down");
  strcpy(tmp1, "reset low");
  log_to_file(tmp1, time_stamp);
  chain_reset_low(chain);
  sleep(1u);
  if ( !strstr(Local_Config_Information->Hash_Board.Miner_Type, "HHB56601")
    && !strstr(Local_Config_Information->Hash_Board.Miner_Type, "HHB56611")
    && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: drive mos low\n", "_power_down");
    strcpy(tmp1, "drive mos low");
    log_to_file(tmp1, time_stamp);
    disable_dc_dc(chain);
    sleep(1u);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: APW off\n", "_power_down");
  strcpy(tmp1, "APW off");
  log_to_file(tmp1, time_stamp);
  bitmain_power_off();
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: Sleep %d seconds then slow down FAN\n",
    "_power_down",
    Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  snprintf(
    tmp1,
    2048u,
    "Sleep %d seconds then slow down FAN",
    Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard )
  {
    gCooling = 1;
  }

  sleep(Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  pwm_set(gFan, 0);
  gStart_show_on_lcd = 0;
}
