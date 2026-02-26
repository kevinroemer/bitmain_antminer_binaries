unsigned int __fastcall single_BM1385_set_address(unsigned __int8 a1)
{
  unsigned int result; // r0
  unsigned int i; // [sp+8h] [bp+8h]
  int v4; // [sp+Ch] [bp+Ch]

  v4 = 0;
  printf("\n--- %s: Chain : %d\n", "single_BM1385_set_address", a1);
  BM1385_chain_inactive(a1);
  for ( i = 0; ; ++i )
  {
    result = 256u / gChain_Asic_Interval;
    if ( 256u / gChain_Asic_Interval <= i )
    {
      break;
    }

    BM1385_set_address(a1, v4);
    v4 += gChain_Asic_Interval;
    usleep(5000u);
  }

  return result;
}
