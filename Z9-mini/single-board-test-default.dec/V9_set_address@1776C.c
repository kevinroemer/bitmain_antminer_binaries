int __fastcall V9_set_address(unsigned __int8 a1)
{
  int result; // r0
  unsigned __int8 i; // [sp+Eh] [bp+Eh]
  char v4; // [sp+Fh] [bp+Fh]

  v4 = 0;
  printf("\n--- %s: Chain : %d\n", "V9_set_address", a1);
  result = BM1385_chain_inactive(a1);
  for ( i = 0; i <= 44u; ++i )
  {
    BM1385_set_address(a1, v4);
    v4 += gChain_Asic_Interval;
    result = usleep(5000u);
  }

  return result;
}
