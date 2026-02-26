void __fastcall single_BM1385_set_baud(unsigned __int8 which_chain, unsigned __int8 baud)
{
  printf("\n--- %s: Chain : %d, baud = %d\n", "single_BM1385_set_baud", which_chain, baud);
  BM1385_set_baud(which_chain, 0, baud, 1);
  usleep(50000u);
  set_fpga_baud(baud);
}
