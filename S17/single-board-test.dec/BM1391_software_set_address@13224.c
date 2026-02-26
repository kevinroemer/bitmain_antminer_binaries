void __fastcall BM1391_software_set_address(unsigned __int8 which_chain)
{
  unsigned int v2; // r4
  unsigned __int8 v3; // r5

  printf("\n--- %s: Chain : %d\n", "BM1391_software_set_address", which_chain);
  BM1391_chain_inactive(which_chain);
  if ( BHB91601_ASIC_NUMBER )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      ++v2;
      BM1391_set_address(which_chain, v3);
      usleep(2000u);
      v3 += gChain_Asic_Interval;
    }
    while ( BHB91601_ASIC_NUMBER > v2 );
  }
}
