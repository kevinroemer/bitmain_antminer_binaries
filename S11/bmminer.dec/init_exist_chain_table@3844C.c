int init_exist_chain_table()
{
  int v0; // r2
  int v1; // r5
  int result; // r0
  int v3; // r4
  int v4; // t1
  char *v5; // r2
  int v6; // r3
  int v7; // t1
  FILE *v8; // r0
  FILE *v9; // r4

  v0 = 0;
  v1 = total_exist_chain_num;
  result = 0;
  v3 = dev + 4;
  do
  {
    v4 = *(_DWORD *)(v3 + 4);
    v3 += 4;
    if ( v4 )
    {
      v5 = &ENABLE_LIMIT_ON_SINGLE_BOARD;
      v6 = 0;
      while ( 1 )
      {
        v7 = *((_DWORD *)v5 + 1);
        v5 += 4;
        if ( !v7 )
        {
          break;
        }

        if ( ++v6 == 16 )
        {
          goto LABEL_x482;
        }
      }

      *((_DWORD *)&unk_805520 + v6 + 690) = result;

LABEL_x482:
      ++v1;
      v0 = 1;
    }

    ++result;
  }
  while ( result != 16 );

  if ( v0 )
  {
    total_exist_chain_num = v1;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    v9 = v8;
    if ( v8 )
    {
      fprintf(
        v8,
        "%s:%d:%s: total_exist_chain_num = %d\n",
        "driver-btm-c5.c",
        12205,
        "init_exist_chain_table",
        total_exist_chain_num);
    }

    return j_fclose(v9);
  }

  return result;
}
