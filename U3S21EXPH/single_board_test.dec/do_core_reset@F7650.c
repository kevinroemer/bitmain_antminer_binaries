void do_core_reset()
{
  uint32_t Asic_Num; // r3
  uint32_t CCdly_Sel; // r2
  uint32_t Pwth_Sel; // r3
  uint32_t v3; // r2
  uint8_t swpf_mode[4]; // [sp+0h] [bp-8h]
  uint8_t swpf_modea[4]; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  int asic; // [sp+83Ch] [bp+834h]

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
  sub_4B38C("%s: interval %d, total ASIC num %d\n");
  *(_DWORD *)swpf_mode = Local_Config_Information->Hash_Board.Asic_Num;
  sub_4B58C(tmp1, 2048u, "interval %d, total ASIC num %d");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  CCdly_Sel = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
  Pwth_Sel = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
  sub_4B38C("%s: ccdly pwth %d %d\n");
  v3 = Local_Config_Information->Test_Info.Asic_Register.CCdly_Sel;
  *(_DWORD *)swpf_modea = Local_Config_Information->Test_Info.Asic_Register.Pwth_Sel;
  sub_4B58C(tmp1, 2048u, "ccdly pwth %d %d");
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
