void __cdecl power_down(uint32_t chain)
{
  uint32_t Close_Power_Delay; // r3
  uint32_t v2; // r3
  uint32_t Time_For_Cooling_Hashboard; // r3
  uint32_t v4; // r3
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2052]; // [sp+38h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Close_Power_Delay = Local_Config_Information->Repair_Mode.Close_Power_Delay;
  sub_4B38C("%s: Sleep %d seconds then power down\n");
  v2 = Local_Config_Information->Repair_Mode.Close_Power_Delay;
  sub_4B58C(tmp1, 2048u, "Sleep %d seconds then power down");
  log_to_file(tmp1, time_stamp);
  sub_4B4C8(Local_Config_Information->Repair_Mode.Close_Power_Delay);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: reset low\n");
  strcpy(tmp1, "reset low");
  log_to_file(tmp1, time_stamp);
  chain_reset_low(chain);
  sub_4B4C8(1u);
  if ( !sub_4B3D4(Local_Config_Information->Hash_Board.Miner_Type, "HHB56601")
    && !sub_4B3D4(Local_Config_Information->Hash_Board.Miner_Type, "HHB56611")
    && Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: drive mos low\n");
    strcpy(tmp1, "drive mos low");
    log_to_file(tmp1, time_stamp);
    disable_dc_dc(chain);
    sub_4B4C8(1u);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: APW off\n");
  strcpy(tmp1, "APW off");
  log_to_file(tmp1, time_stamp);
  bitmain_power_off();
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Time_For_Cooling_Hashboard = Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard;
  sub_4B38C("%s: Sleep %d seconds then slow down FAN\n");
  v4 = Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard;
  sub_4B58C(tmp1, 2048u, "Sleep %d seconds then slow down FAN");
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard )
  {
    gCooling = 1;
  }

  sub_4B4C8(Local_Config_Information->Test_Info.Temperature.Time_For_Cooling_Hashboard);
  pwm_set(gFan, 0);
  gStart_show_on_lcd = 0;
}
