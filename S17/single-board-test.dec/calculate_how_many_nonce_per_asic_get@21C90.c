unsigned int __fastcall calculate_how_many_nonce_per_asic_get(
        unsigned __int8 which_chain,
        unsigned __int8 which_asic,
        unsigned int core_number)
{
  int v3; // r3
  unsigned int result; // r0
  unsigned int *v5; // r1
  unsigned int *v6; // r3
  unsigned int v7; // t1

  if ( !core_number )
  {
    return 0;
  }

  v3 = which_asic + (which_chain << 7);
  result = 0;
  v5 = &gAsic_Core_Nonce_Num[0][v3][core_number - 1];
  v6 = &gAsic_Core_Nonce_Num[0][v3 - 1][1023];
  do
  {
    v7 = v6[1];
    ++v6;
    result += v7;
  }
  while ( v6 != v5 );

  return result;
}
