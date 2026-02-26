void __fastcall BHB91601_set_baud(unsigned __int8 which_chain, unsigned __int8 baud)
{
  printf("\n--- %s: Chain : %d, baud = %d\n", "BHB91601_set_baud", which_chain, baud);
  BM1391_set_baud(which_chain, baud);
  usleep(50000u);
  set_fpga_baud(baud);
}
