void __fastcall single_BM1391_set_IO_strength(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned int data,
        bool mode)
{
  printf("\n--- %s: IO strength is 0x%08x\n", "single_BM1391_set_IO_strength", data);
  BM1391_set_config(which_chain, chip_addr, 88u, data, mode);
}
