int __fastcall init_chip_rate_table(_DWORD *a1, int a2, int a3)
{
  int scan_level_index_from_freq; // r0
  int board_index_S9_Hydro; // r0
  int result; // r0
  int v9; // [sp+1Ch] [bp+14h] BYREF
  FILE *v10; // [sp+20h] [bp+18h]
  FILE *v11; // [sp+24h] [bp+1Ch]
  FILE *v12; // [sp+28h] [bp+20h]
  FILE *v13; // [sp+2Ch] [bp+24h]
  FILE *v14; // [sp+30h] [bp+28h]
  int v15; // [sp+34h] [bp+2Ch]
  FILE *stream; // [sp+38h] [bp+30h]
  int v17; // [sp+3Ch] [bp+34h]
  int v18; // [sp+40h] [bp+38h]
  int j; // [sp+44h] [bp+3Ch]
  int v20; // [sp+48h] [bp+40h]
  int i; // [sp+4Ch] [bp+44h]

  v18 = 0;
  v17 = 0;
  v17 = atoi((&freq_pll_1385)[4 * a1[a3 + 86034]]);
  scan_level_index_from_freq = get_scan_level_index_from_freq((int)a1, a1[a3 + 86034], a3);
  v18 = scan_level_index_from_freq;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      board_index_S9_Hydro = get_board_index_S9_Hydro(a3, nullptr);
      fprintf(
        stream,
        "%s:%d: chip rate table of chain[%d], scan_freq[%dMhz]:\n",
        "board_frq_tuning.c",
        1283,
        board_index_S9_Hydro,
        v17);
    }

    scan_level_index_from_freq = fclose(stream);
  }

  result = is_S9_Hydro(scan_level_index_from_freq);
  if ( result )
  {
    i = 0;
    v20 = 0;
    result = get_board_index_S9_Hydro(a3, &v9);
    v15 = result;
    for ( i = 84 * v9; 84 * (v9 + 1) > i; ++i )
    {
      if ( (unsigned int)i >= 84 )
      {
        if ( i <= 83 || i > 167 )
        {
          if ( i > 167 && i <= 251 )
          {
            v20 = 3 * (i - 168) + 2;
          }
        }
        else
        {
          v20 = 3 * (i - 84) + 1;
        }
      }
      else
      {
        v20 = 3 * i;
      }

      result = v17 * *(_DWORD *)(4 * (i - 84 * v9) + a2);
      a1[256 * (20 * v15 + v18) + 4098 + v20] = result;
      if ( (unsigned int)log_level > 5 )
      {
        v14 = fopen(log_file, "a+");
        if ( v14 )
        {
          fprintf(v14, "%7d ", a1[256 * (20 * a3 + v18) + 4098 + v20]);
        }

        result = fclose(v14);
      }
    }

    if ( (unsigned int)log_level > 5 )
    {
      v13 = fopen(log_file, "a+");
      if ( v13 )
      {
        fputc(10, v13);
      }

      return fclose(v13);
    }
  }
  else
  {
    for ( j = 0; *a1 > j; ++j )
    {
      result = v17 * *(_DWORD *)(4 * j + a2);
      a1[256 * (20 * a3 + v18) + 4098 + j] = result;
      if ( (unsigned int)log_level > 5 )
      {
        v12 = fopen(log_file, "a+");
        if ( v12 )
        {
          fprintf(v12, "%7d ", a1[256 * (20 * a3 + v18) + 4098 + j]);
        }

        result = fclose(v12);
      }

      if ( !((j + 1) % 12) && (unsigned int)log_level > 5 )
      {
        v11 = fopen(log_file, "a+");
        if ( v11 )
        {
          fputc(10, v11);
        }

        result = fclose(v11);
      }
    }

    if ( (unsigned int)log_level > 5 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fputc(10, v10);
      }

      return fclose(v10);
    }
  }

  return result;
}
