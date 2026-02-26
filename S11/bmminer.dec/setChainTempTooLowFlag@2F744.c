int setChainTempTooLowFlag()
{
  _DWORD *v0; // r5
  int *v1; // r6
  int v2; // r4
  int v3; // r2
  int v4; // r11
  int v5; // r3
  FILE *v7; // r0
  FILE *v8; // r0
  FILE *stream; // [sp+14h] [bp-8h]

  v0 = chain_temp_toolow;
  v1 = lowest_testOK_temp;
  v2 = 0;
  do
  {
    while ( 1 )
    {
      v3 = dev;
      *v0 = 0;
      if ( *(_DWORD *)(v3 + 4 * (v2 + 2)) != 1 )
      {
        goto LABEL_xF774;
      }

      v4 = v2 + 301;
      v5 = *(__int16 *)(v3 + 8 * (v2 + 301));
      if ( v5 <= 0 )
      {
        goto LABEL_xF774;
      }

      if ( *v1 <= 0 )
      {
        break;
      }

      if ( *v1 > v5 )
      {
        if ( (unsigned int)log_level <= 3 )
        {
          goto LABEL_xF7AE;
        }

        v8 = fopen(log_file, "a+");
        stream = v8;
        if ( v8 )
        {
          fprintf(
            v8,
            "%s:%d:%s: Detect Chain[%d] temp too low, will ignore: temp=%d < %d\n",
            "driver-btm-c5.c",
            3139,
            "setChainTempTooLowFlag",
            v2,
            *(__int16 *)(dev + 8 * v4),
            *v1);
        }

        goto LABEL_xF84C;
      }

LABEL_xF774:
      ++v2;
      ++v0;
      ++v1;
      if ( v2 == 16 )
      {
        return CheckChainTempTooLowFlag();
      }
    }

    if ( v5 > 79 )
    {
      goto LABEL_xF774;
    }

    if ( (unsigned int)log_level <= 3 )
    {
      goto LABEL_xF7AE;
    }

    v7 = fopen(log_file, "a+");
    stream = v7;
    if ( v7 )
    {
      fprintf(
        v7,
        "%s:%d:%s: Detect Chain[%d] temp too low, will ignore: temp=%d\n",
        "driver-btm-c5.c",
        3131,
        "setChainTempTooLowFlag",
        v2,
        *(__int16 *)(dev + 8 * v4));
    }

LABEL_xF84C:
    fclose(stream);

LABEL_xF7AE:
    ++v2;
    *v0 = 1;
    ++v1;
    ++v0;
  }
  while ( v2 != 16 );

  return CheckChainTempTooLowFlag();
}
