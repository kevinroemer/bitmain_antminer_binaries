int __fastcall print_chip_rate_table(int result)
{
  int v1; // r0
  _DWORD *v2; // [sp+4h] [bp+4h]
  FILE *v3; // [sp+8h] [bp+8h]
  FILE *v4; // [sp+Ch] [bp+Ch]
  FILE *v5; // [sp+10h] [bp+10h]
  FILE *v6; // [sp+14h] [bp+14h]
  FILE *v7; // [sp+18h] [bp+18h]
  FILE *v8; // [sp+1Ch] [bp+1Ch]
  FILE *s; // [sp+20h] [bp+20h]
  FILE *v10; // [sp+24h] [bp+24h]
  FILE *stream; // [sp+28h] [bp+28h]
  int j; // [sp+2Ch] [bp+2Ch]
  int m; // [sp+2Ch] [bp+2Ch]
  int k; // [sp+30h] [bp+30h]
  int i; // [sp+34h] [bp+34h]

  v2 = (_DWORD *)result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: print_chip_rate_table...\n", "board_frq_tuning.c", 1175);
    }

    result = fclose(stream);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      result = is_S9_Hydro(result);
      if ( !result || (result = get_board_index_S9_Hydro(i, nullptr), result == i) )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v10 = fopen(log_file, "a+");
          if ( v10 )
          {
            fprintf(v10, "chain[%d]:\n", i);
          }

          result = fclose(v10);
        }

        if ( (unsigned int)log_level > 3 )
        {
          s = fopen(log_file, "a+");
          if ( s )
          {
            fwrite("Frq Vol", 1u, 7u, s);
          }

          result = fclose(s);
        }

        for ( j = 0; *v2 > j; ++j )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v8 = fopen(log_file, "a+");
            if ( v8 )
            {
              fprintf(v8, "  Asic%02d", j + 1);
            }

            result = fclose(v8);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v7 = fopen(log_file, "a+");
          if ( v7 )
          {
            fputc(10, v7);
          }

          result = fclose(v7);
        }

        for ( k = 0; v2[20 * i + 86050 + k]; ++k )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v6 = fopen(log_file, "a+");
            if ( v6 )
            {
              v1 = atoi((&freq_pll_1385)[4 * v2[20 * i + 86050 + k]]);
              fprintf(v6, "%03d %03d", v1, v2[i + 86018]);
            }

            result = fclose(v6);
          }

          for ( m = 0; *v2 > m; ++m )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v5 = fopen(log_file, "a+");
              if ( v5 )
              {
                fprintf(v5, " %7d", v2[256 * (20 * i + k) + 4098 + m]);
              }

              result = fclose(v5);
            }
          }

          if ( (unsigned int)log_level > 3 )
          {
            v4 = fopen(log_file, "a+");
            if ( v4 )
            {
              fputc(10, v4);
            }

            result = fclose(v4);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v3 = fopen(log_file, "a+");
          if ( v3 )
          {
            fputc(10, v3);
          }

          result = fclose(v3);
        }
      }
    }
  }

  return result;
}
