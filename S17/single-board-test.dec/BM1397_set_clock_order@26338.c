void __fastcall BM1397_set_clock_order(unsigned __int8 which_chain, unsigned __int8 chip_addr, bool mode)
{
  printf("chain[%d]: set order clock, stragegy 3\n", which_chain);
  BM1397_set_config(which_chain, chip_addr, 128u, 0, mode);
  BM1397_set_config(which_chain, chip_addr, 132u, 0, mode);
  usleep(100000u);
  BM1397_set_config(which_chain, chip_addr, 32u, 1u, mode);
}
