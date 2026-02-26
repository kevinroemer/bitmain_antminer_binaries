int isTempTooLow()
{
  int v0; // r3
  int v1; // r4
  int v2; // r1
  int v3; // t1
  int v4; // r0
  int v5; // r12
  FILE *v7; // r0
  FILE *v8; // r8
  FILE *v9; // r0
  FILE *v10; // r6

  v0 = dev;
  v1 = 0;
  v2 = dev + 4;
  while ( 1 )
  {
    v3 = *(_DWORD *)(v2 + 4);
    v2 += 4;
    if ( v3 != 1 )
    {
      goto LABEL_x5EA;
    }

    if ( chain_temp_toolow[v1] )
    {
      goto LABEL_x5EA;
    }

    v4 = *(__int16 *)(v0 + 1392);
    if ( v4 <= 0 )
    {
      goto LABEL_x5EA;
    }

    v5 = lowest_testOK_temp[v1];
    if ( v5 <= 0 )
    {
      break;
    }

    if ( v5 > v4 )
    {
      if ( (unsigned int)log_level <= 3 )
      {
        return 1;
      }

      v7 = fopen(log_file, "a+");
      v8 = v7;
      if ( v7 )
      {
        fprintf(
          v7,
          "%s:%d:%s: Detect temp too low: Chain[%d] lowest_testOK_temp=%d curtemp=%d\n",
          "driver-btm-c5.c",
          3082,
          "isTempTooLow",
          v1,
          lowest_testOK_temp[v1],
          *(__int16 *)(dev + (v1 << 6) + 1392));
      }

      fclose(v8);
      return 1;
    }

LABEL_x5EA:
    ++v1;
    v0 += 64;
    if ( v1 == 16 )
    {
      return 0;
    }
  }

  if ( v4 > 79 )
  {
    goto LABEL_x5EA;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v9 = fopen(log_file, "a+");
    v10 = v9;
    if ( v9 )
    {
      fprintf(
        v9,
        "%s:%d:%s: Detect temp too low: Chain[%d] curtemp=%d\n",
        "driver-btm-c5.c",
        3075,
        "isTempTooLow",
        v1,
        *(__int16 *)(dev + (v1 << 6) + 1392));
    }

    fclose(v10);
  }

  return 1;
}
