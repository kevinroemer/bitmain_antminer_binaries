int __fastcall print_freq_table(int result)
{
  int v1; // r0
  int v2; // r1
  int v3; // r1
  int *v4; // [sp+4h] [bp+4h]
  FILE *v5; // [sp+Ch] [bp+Ch]
  FILE *s; // [sp+10h] [bp+10h]
  FILE *v7; // [sp+14h] [bp+14h]
  FILE *v8; // [sp+18h] [bp+18h]
  FILE *v9; // [sp+1Ch] [bp+1Ch]
  FILE *stream; // [sp+20h] [bp+20h]
  int v11; // [sp+24h] [bp+24h]
  int j; // [sp+28h] [bp+28h]
  int i; // [sp+2Ch] [bp+2Ch]

  v4 = (int *)result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: print_freq_table...\n", "board_frq_tuning.c", 1210);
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
          v9 = fopen(log_file, "a+");
          if ( v9 )
          {
            fprintf(v9, "chain[%d]:\n", i);
          }

          result = fclose(v9);
        }

        for ( j = 0; *v4 > j; ++j )
        {
          if ( is_S9_Hydro(result) )
          {
            if ( i % 3 )
            {
              if ( i % 3 == 1 )
              {
                v11 = (i - 1) / 3 + 84;
              }

              else if ( i % 3 == 2 )
              {
                v11 = (i - 2) / 3 + 168;
              }
            }
            else
            {
              v11 = i / 3;
            }
          }
          else
          {
            v11 = j;
          }

          if ( (unsigned int)log_level > 3 )
          {
            v8 = fopen(log_file, "a+");
            if ( v8 )
            {
              v1 = atoi((&freq_pll_1385)[4 * v4[256 * i + 2 + v11]]);
              fprintf(v8, "Freq%02d=%03d  ", j, v1);
            }

            fclose(v8);
          }

          v2 = 3 * v4[1];
          result = (j + 1) / v2;
          if ( (j + 1) % v2 )
          {
            v3 = v4[1];
            result = (j + 1) / v3;
            if ( !((j + 1) % v3) && (unsigned int)log_level > 3 )
            {
              s = fopen(log_file, "a+");
              if ( s )
              {
                fwrite("|  ", 1u, 3u, s);
              }

              result = fclose(s);
            }
          }

          else if ( (unsigned int)log_level > 3 )
          {
            v7 = fopen(log_file, "a+");
            if ( v7 )
            {
              fputc(10, v7);
            }

            result = fclose(v7);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v5 = fopen(log_file, "a+");
          if ( v5 )
          {
            fputc(10, v5);
          }

          result = fclose(v5);
        }
      }
    }
  }

  return result;
}
