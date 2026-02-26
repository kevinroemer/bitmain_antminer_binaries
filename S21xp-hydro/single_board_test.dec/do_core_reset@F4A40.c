void do_core_reset()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  int asic; // [sp+83Ch] [bp+834h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: interval %d, total ASIC num %d\n",
    "do_core_reset",
    gAddress_interval,
    Local_Config_Information->Hash_Board.Asic_Num);
  snprintf(
    tmp1,
    2048u,
    "interval %d, total ASIC num %d",
    gAddress_interval,
    Local_Config_Information->Hash_Board.Asic_Num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: ccdly pwth %d %d\n",
    "do_core_reset",
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
  snprintf(
    tmp1,
    2048u,
    "ccdly pwth %d %d",
    Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
    Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel);
  log_to_file(tmp1, time_stamp);
  for ( asic = 0; Local_Config_Information->Hash_Board.Asic_Num > asic; ++asic )
  {
    set_asic_core_srst_fast(gChain, g_start_address + asic * gAddress_interval);
    usleep(10000u);
    set_asic_clock_select_control(
      gChain,
      asic * gAddress_interval + g_start_address,
      Local_Config_Information->Test_Info.Asic_Register.Pulse_Mode,
      0);
    usleep(10000u);
    set_asic_clock_delay_control(
      gChain,
      asic * gAddress_interval + g_start_address,
      Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel,
      Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel,
      0);
    set_asic_core_enable(gChain, g_start_address + asic * gAddress_interval);
    usleep(10000u);
  }
}
