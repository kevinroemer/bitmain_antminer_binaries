int check_avg_rate()
{
  double v0; // d0
  unsigned int v1; // r6
  double v2; // d7
  int v4; // r1
  int v5; // r8
  int *v6; // r5
  int i; // r4
  int *v8; // r1
  int v9; // r0
  double v10; // d8
  FILE *v11; // r0
  FILE *v12; // r4
  FILE *v13; // r0
  FILE *v14; // r6
  FILE *v15; // r0
  FILE *v16; // r4
  FILE *v17; // r0
  FILE *v18; // r4
  FILE *v19; // r0

  getAVGhashrate();
  v1 = log_level;
  if ( (unsigned int)log_level > 3 )
  {
    v13 = fopen(log_file, "a+");
    v14 = v13;
    if ( v13 )
    {
      fprintf(
        v13,
        "%s:%d:%s: avg_rate = %d, ideal_total_hash_rate = %d\n",
        "driver-btm-c5.c",
        10218,
        "check_avg_rate",
        (int)v0,
        ideal_total_hash_rate);
    }

    fclose(v14);
    v1 = log_level;
  }

  v2 = (double)ideal_total_hash_rate;
  if ( v0 < (double)ideal_total_hash_rate + 450.0 && v0 > v2 )
  {
    if ( v1 <= 3 )
    {
      return 1;
    }

    v17 = fopen(log_file, "a+");
    v18 = v17;
    if ( v17 )
    {
      fprintf(v17, "%s:%d:%s: avg hash rate is OK\n", "driver-btm-c5.c", 10223, "check_avg_rate");
    }

LABEL_xC16:
    fclose(v18);
    return 1;
  }

  v4 = 57456 * total_exist_chain_num / 1000;
  if ( !adjust_num_14198 )
  {
    v10 = v0 - v2 - 450.0;
    if ( v10 < 0.0 )
    {
      if ( v1 <= 5 )
      {
        return 1;
      }

      v19 = fopen(log_file, "a+");
      v18 = v19;
      if ( v19 )
      {
        fprintf(v19, "%s:%d:%s: avg hash is not high\n", "driver-btm-c5.c", 10240, "check_avg_rate");
      }

      goto LABEL_xC16;
    }

    v5 = (int)(v10 / (double)v4);
    if ( v1 <= 3 )
    {
      goto LABEL_xA76;
    }

    goto LABEL_xAF4;
  }

  if ( v0 >= v2 )
  {
    v5 = 1;
  }
  else
  {
    v5 = -1;
  }

  offset_14197 += v5;
  if ( (offset_14197 > 500 / v4) | ((unsigned int)offset_14197 >> 31) )
  {
    if ( v1 <= 3 )
    {
      return 0;
    }

    v15 = fopen(log_file, "a+");
    v16 = v15;
    if ( v15 )
    {
      fprintf(v15, "%s:%d:%s: offset overflow, offset = %d\n", "driver-btm-c5.c", 10260, "check_avg_rate", offset_14197);
    }

    fclose(v16);
    return 0;
  }

  if ( v1 > 3 )
  {
LABEL_xAF4:
    v11 = fopen(log_file, "a+");
    v12 = v11;
    if ( v11 )
    {
      fprintf(v11, "%s:%d:%s: adjust steps = %d\n", "driver-btm-c5.c", 10265, "check_avg_rate", v5);
    }

    fclose(v12);
  }

LABEL_xA76:
  v6 = (int *)&freq_table;
  for ( i = 0; i != 16; ++i )
  {
    while ( *(_DWORD *)(dev + 4 * (i + 2)) != 1 )
    {
      ++i;
      v6 += 256;
      if ( i == 16 )
      {
        goto LABEL_xAAE;
      }
    }

    v8 = v6;
    v9 = (unsigned __int8)i;
    v6 += 256;
    down_freq_n_steps(v9, v8, v5);
  }

LABEL_xAAE:
  ++adjust_num_14198;
  return 0;
}
