unsigned int __fastcall calculate_how_many_nonce_per_domain_get(
        unsigned __int8 which_chain,
        unsigned __int8 which_domain)
{
  unsigned int v2; // r4
  unsigned int v3; // r1
  unsigned int v4; // r3
  int v5; // r6
  unsigned int result; // r0
  int *v7; // r5
  int *v8; // r3
  int v9; // t1

  v2 = 4 * (which_domain / (BHB07601_ASIC_NUMBER / 12));
  v3 = 168 * (which_domain % (BHB07601_ASIC_NUMBER / 12));
  if ( v2 >= v2 + 4 )
  {
    return 0;
  }

  v4 = v2 + (which_chain << 7);
  v5 = 4;
  result = 0;
  v7 = &reg_mutex.__data.__spins + 1024 * v4 + v3;
  do
  {
    if ( v3 < v3 + 168 )
    {
      v8 = v7;
      do
      {
        v9 = v8[1];
        ++v8;
        result += v9;
      }
      while ( v8 != v7 + 168 );
    }

    --v5;
    v7 += 1024;
  }
  while ( v5 );

  return result;
}
