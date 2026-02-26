void __fastcall set_baud_ext(unsigned __int8 which_chain, unsigned __int8 chip_addr, bool mode)
{
  printf("\n--- %s: set baud ext\n", "set_baud_ext");
  BM1397_set_config(which_chain, chip_addr, 104u, 3228565777u, mode);
  BM1397_set_config(which_chain, chip_addr, 40u, 100663311u, mode);
}
