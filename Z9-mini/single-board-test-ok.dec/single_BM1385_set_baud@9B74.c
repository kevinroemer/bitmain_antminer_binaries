int __fastcall single_BM1385_set_baud(unsigned __int8 a1, unsigned __int8 a2)
{
  printf("\n--- %s: Chain : %d, baud = %d\n", "single_BM1385_set_baud", a1, a2);
  BM1385_set_baud(a1, 0, a2, 1);
  usleep(50000u);
  return set_fpga_baud(a2);
}
