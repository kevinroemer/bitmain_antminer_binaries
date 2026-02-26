int32_t __fastcall reset_register_cache_value_to_default(uint8_t which_chain)
{
  asic_register_value_t *v1; // r8
  asic_register_value_t *v2; // r4
  int v3; // r9
  int i; // r7
  asic_register_value_t *v5; // r5
  asic_register_value_t *v7; // r0

  if ( which_chain > 3u )
  {
    return -1;
  }

  v1 = hashboard_register_value[0];
  v2 = hashboard_asic_register_value[0][0];
  v3 = which_chain;
  for ( i = 0; i != 4; ++i )
  {
    v5 = v2 + 32768;
    if ( v3 == i )
    {
      do
      {
        v7 = v2;
        v2 += 128;
        sub_4B2D8(v7, default_register_value, 1024u);
      }
      while ( v2 != v5 );

      sub_4B2D8(v1, default_register_value, 1024u);
    }

    v1 += 128;
    v2 = v5;
  }

  return 0;
}
