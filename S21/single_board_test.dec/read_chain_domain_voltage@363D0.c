bool __cdecl read_chain_domain_voltage(bool logout)
{
  uint32_t Voltage; // r4
  int32_t env_temp; // r0
  double v3; // r2
  bool ext_data; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  double vol; // [sp+140h] [bp+138h]

  memset(&g_asic_vol, 0, sizeof(g_asic_vol));
  g_asic_vol.max_asic_val = -1000.0;
  g_asic_vol.min_asic_val = 1000.0;
  g_asic_vol.read_succ_size = 0;
  set_chain_register_to_get_domain_voltage(gChain, 0);
  usleep(30000u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : read domain %d voltage.\n", "read_chain_domain_voltage", 0);
  snprintf(tmp1, 256u, "read domain %d voltage.", 0);
  log_to_file(tmp1, time_stamp);
  get_register_value_with_ext_data(0, 189u, 1, Local_Config_Information->Hash_Board.Asic_Type, &g_asic_vol);
  Voltage = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Voltage;
  env_temp = get_env_temp();
  vol = (double)(get_vol_comp(env_temp) + Voltage);
  vol = vol / 100.0 / (double)Local_Config_Information->Hash_Board.Voltage_Domain / 4.0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ASIC VOL,set max:%.2f\n", "read_chain_domain_voltage", vol * 1.29999995);
  snprintf(tmp1, 256u, "ASIC VOL,set max:%.2f", vol * 1.29999995);
  log_to_file(tmp1, time_stamp);
  HIDWORD(v3) = logout;
  return check_asic_val(&g_asic_vol, v3, ext_data);
}
