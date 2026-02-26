void __fastcall adjust_voltage(unsigned __int8 which_chain, unsigned __int8 which_iic)
{
  unsigned int target_voltage; // r0
  unsigned int v3; // r5
  int v4; // r0
  unsigned int v5; // r4
  unsigned __int8 v6; // r0

  target_voltage = get_target_voltage();
  v3 = power_calculate_voltage(target_voltage);
  v4 = power_calculate_voltage(Conf.pre_open_core_voltage);
  v5 = v4 + 20;
  printf("\n--- %s: target_N = %d, origin_N = %d\n", "adjust_voltage", v3, v4);
  while ( v5 < v3 )
  {
    v6 = v5;
    v5 = (unsigned __int8)v5 + 20;
    power_set_voltage(v6);
    usleep((__useconds_t)&gAsic_Core_Nonce_Num[1][67][255]);
  }

  power_set_voltage(v3);
  usleep(1000000u);
  j_printf("\n--- %s: done\n", "adjust_voltage");
}
