void CheckChainTempTooLowFlag()
{
  int v0; // r3
  int v1; // r0
  all_parameters *v2; // r1
  int i; // r3

  v0 = 0;
  v1 = 0;
  v2 = dev;
  do
  {
    while ( dev->chain_exist[v0] != 1 )
    {
      if ( ++v0 == 16 )
      {
        goto LABEL_xD2;
      }
    }

    if ( !chain_temp_toolow[v0++] )
    {
      v1 = 1;
    }
  }
  while ( v0 != 16 );

LABEL_xD2:
  if ( !v1 )
  {
    for ( i = 0; i != 16; ++i )
    {
      if ( v2->chain_exist[i] == 1 )
      {
        chain_temp_toolow[i] = 0;
      }
    }
  }
}
