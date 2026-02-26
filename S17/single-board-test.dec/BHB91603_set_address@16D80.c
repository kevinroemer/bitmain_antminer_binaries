void __fastcall BHB91603_set_address(unsigned __int8 which_chain)
{
  unsigned __int8 v2; // r4
  unsigned __int8 v3; // r5

  printf("\n--- %s: Chain : %d\n", "BHB91603_set_address", which_chain);
  BM1391_chain_inactive(which_chain);
  if ( BHB91603_ASIC_NUMBER )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      BM1391_set_address(which_chain, v3);
      ++v2;
      v3 += gChain_Asic_Interval;
      usleep(5000u);
    }
    while ( v2 < BHB91603_ASIC_NUMBER );
  }
}
