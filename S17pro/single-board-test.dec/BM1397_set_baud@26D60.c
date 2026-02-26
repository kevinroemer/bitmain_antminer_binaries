void __fastcall BM1397_set_baud(unsigned __int8 which_chain, unsigned int baud)
{
  printf("\n--- %s: Chain : %d, baud = %d\n", "BM1397_set_baud", which_chain, baud);
  single_BM1397_set_baud(which_chain, 0, baud, 1);
  usleep(50000u);
  set_fpga_baud(baud);
  j_usleep(50000u);
}
