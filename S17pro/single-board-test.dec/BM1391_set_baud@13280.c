void __fastcall BM1391_set_baud(unsigned __int8 which_chain, unsigned __int8 baud)
{
  int v3; // r6

  v3 = baud;
  printf("\n--- %s: Chain : %d, baud = %d\n", "BM1391_set_baud", which_chain, baud);
  gBM1391_MISC_CONTROL_reg = gBM1391_MISC_CONTROL_reg & 0xFFFFE0FF | (v3 << 8);
  BM1391_set_config(which_chain, 0, 24u, gBM1391_MISC_CONTROL_reg, 1);
  usleep(50000u);
  set_fpga_baud(v3);
  j_usleep(50000u);
}
