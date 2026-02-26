void __fastcall single_BM1385_set_address(unsigned __int8 which_chain)
{
  unsigned int v2; // r4
  int v3; // r5

  printf("\n--- %s: Chain : %d\n", "single_BM1385_set_address", which_chain);
  BM1385_chain_inactive(which_chain);
  if ( 256 / gChain_Asic_Interval )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      ++v2;
      BM1385_set_address(which_chain, v3);
      v3 += gChain_Asic_Interval;
      usleep(5000u);
    }
    while ( 256 / gChain_Asic_Interval > v2 );
  }
}
