void __fastcall BHB07601_set_address(unsigned __int8 which_chain)
{
  unsigned __int8 v2; // r4
  unsigned __int8 v3; // r5

  printf("\n--- %s: Chain : %d\n", "BHB07601_set_address", which_chain);
  BM1397_chain_inactive(which_chain);
  if ( BHB07601_ASIC_NUMBER )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      BM1397_set_address(which_chain, v3);
      ++v2;
      v3 += gChain_Asic_Interval;
      usleep(5000u);
    }
    while ( v2 < BHB07601_ASIC_NUMBER );
  }
}
