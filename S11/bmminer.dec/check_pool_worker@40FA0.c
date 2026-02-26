int check_pool_worker()
{
  int v0; // r7
  int v1; // r4
  int v2; // r3
  FILE *v3; // r0
  FILE *v4; // r11
  int result; // r0
  FILE *v6; // r0
  FILE *v7; // r4

  if ( total_pools <= 0 )
  {
LABEL_x1046:
    if ( (unsigned int)log_level > 3 )
    {
      v6 = fopen(log_file, "a+");
      v7 = v6;
      if ( v6 )
      {
        fprintf(v6, "%s:%d:%s: No valid pools, please configure them first!\n", "mp_test_fw.c", 64, "check_pool_worker");
      }

      fclose(v7);
    }

    return 255;
  }

  v0 = 0;
  v1 = 0;
  do
  {
    while ( 1 )
    {
      v2 = *(_DWORD *)(pools + 4 * v1);
      if ( !**(_BYTE **)(v2 + 164) )
      {
        goto LABEL_xFDC;
      }

      if ( !**(_BYTE **)(v2 + 172) )
      {
        break;
      }

      ++v0;

LABEL_xFDC:
      if ( total_pools <= ++v1 )
      {
        goto LABEL_x1042;
      }
    }

    if ( (unsigned int)log_level <= 3 )
    {
      goto LABEL_xFDC;
    }

    v3 = fopen(log_file, "a+");
    v4 = v3;
    if ( v3 )
    {
      fprintf(v3, "%s:%d:%s: Blank worker exists.\n", "mp_test_fw.c", 57, "check_pool_worker");
    }

    ++v1;
    fclose(v4);
  }
  while ( total_pools > v1 );

LABEL_x1042:
  result = 0;
  if ( !v0 )
  {
    goto LABEL_x1046;
  }

  return result;
}
