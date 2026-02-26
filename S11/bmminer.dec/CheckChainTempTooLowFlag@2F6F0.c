int CheckChainTempTooLowFlag()
{
  _DWORD *v0; // r2
  int v1; // r6
  int *v2; // r3
  int v3; // r5
  int v4; // r1
  int result; // r0
  int v6; // t1
  int v7; // t1

  v0 = chain_temp_toolow;
  v1 = 0;
  v2 = chain_temp_toolow;
  v3 = dev + 4;
  v4 = dev + 4;
  do
  {
    while ( 1 )
    {
      v6 = *(_DWORD *)(v4 + 4);
      v4 += 4;
      result = v6;
      if ( v6 == 1 )
      {
        break;
      }

      if ( ++v2 == lowest_testOK_temp )
      {
        goto LABEL_x728;
      }
    }

    result = *v2++;
    if ( !result )
    {
      v1 = 1;
    }
  }
  while ( v2 != lowest_testOK_temp );

LABEL_x728:
  if ( !v1 )
  {
    do
    {
      v7 = *(_DWORD *)(v3 + 4);
      v3 += 4;
      ++v0;
      if ( v7 == 1 )
      {
        *(v0 - 1) = v1;
      }
    }
    while ( v0 != lowest_testOK_temp );
  }

  return result;
}
