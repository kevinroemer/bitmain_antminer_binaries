int __fastcall set_pre_open_core_voltage(unsigned __int8 which_chain, unsigned __int8 which_iic)
{
  unsigned int v2; // r7
  int v4; // r6

  v2 = which_chain;
  v4 = power_calculate_voltage(Conf.pre_open_core_voltage);
  power_set_voltage(v4);
  printf(
    "\n--- %s: Conf.pre_open_core_voltage = %d, N = %d\n",
    "set_pre_open_core_voltage",
    Conf.pre_open_core_voltage,
    v4);
  write(power_control_fd, "0", 1u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
  printf("%s line %d: Enter hash board power on flow:\n", "set_pre_open_core_voltage", 507);
  write_axi_fpga(13u, 65535u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  printf("%s line %d: Reset hash board done\n", "set_pre_open_core_voltage", 511);
  enable_dsPIC33EP16GS202_dc_dc(v2, which_iic, 1u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
  printf("%s line %d: dc dc enable done\n", "set_pre_open_core_voltage", 515);
  write_axi_fpga(13u, 0);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  printf("%s line %d: release hash board reset done.\n", "set_pre_open_core_voltage", 519);
  return 0;
}
