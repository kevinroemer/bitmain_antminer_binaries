void __fastcall set_BM1397_freq_slowly(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned int freq,
        bool mode)
{
  unsigned int v7; // r4
  unsigned int v8; // r3

  v7 = 50;
  do
  {
    set_BM1397_freq(which_chain, chip_addr, v7, 1);
    v8 = v7 + 50;
    v7 += 25;
  }
  while ( freq > v8 );

  set_BM1397_freq(which_chain, chip_addr, freq, 1);
}
