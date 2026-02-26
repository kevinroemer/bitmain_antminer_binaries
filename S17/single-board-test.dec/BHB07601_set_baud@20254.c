void __fastcall BHB07601_set_baud(unsigned __int8 which_chain, unsigned __int8 baud)
{
  unsigned int v3; // r5

  v3 = baud;
  printf("\n--- %s: Chain : %d, baud = %d\n", "BHB07601_set_baud", which_chain, baud);
  BM1397_set_baud(which_chain, v3);
}
