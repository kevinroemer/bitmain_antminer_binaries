void __fastcall V9_set_address(unsigned __int8 which_chain)
{
  int v2; // r5
  unsigned __int8 v3; // r4

  printf("\n--- %s: Chain : %d\n", "V9_set_address", which_chain);
  LOBYTE(v2) = 45;
  v3 = 0;
  BM1385_chain_inactive(which_chain);
  do
  {
    BM1385_set_address(which_chain, v3);
    v3 += gChain_Asic_Interval;
    usleep(5000u);
    v2 = (unsigned __int8)(v2 - 1);
  }
  while ( v2 );
}
