int __fastcall get_next_level_vol_and_frq(int a1, _DWORD *a2, unsigned int *a3)
{
  FILE *v8; // [sp+18h] [bp+10h]
  FILE *v9; // [sp+1Ch] [bp+14h]
  FILE *v10; // [sp+20h] [bp+18h]
  FILE *v11; // [sp+24h] [bp+1Ch]
  int v12; // [sp+28h] [bp+20h]
  FILE *v13; // [sp+2Ch] [bp+24h]
  FILE *stream; // [sp+30h] [bp+28h]
  unsigned int v15; // [sp+34h] [bp+2Ch]

  if ( (unsigned int)log_level > 1 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: get_next_level_vol_and_frq enter. *freq_index = %d\n", "board_frq_tuning.c", 403, *a3);
    }

    fclose(stream);
  }

  if ( a2 && a3 )
  {
    v15 = *a3 + 1;
    if ( (unsigned int)log_level > 5 )
    {
      v13 = fopen(log_file, "a+");
      if ( v13 )
      {
        fprintf(v13, "%s:%d: freq_pll_1385_num = %d\n", "board_frq_tuning.c", 412, 106);
      }

      fclose(v13);
    }

    while ( 1 )
    {
      if ( v15 >= 106 )
      {
        if ( (unsigned int)log_level > 1 )
        {
          v9 = fopen(log_file, "a+");
          if ( v9 )
          {
            fprintf(v9, "%s:%d: fail to get avalible feq.\n", "board_frq_tuning.c", 426);
          }

          fclose(v9);
        }

        return 0;
      }

      v12 = 9576 * atoi((&freq_pll_1385)[4 * v15]) / 1000;
      if ( v12 >= a1 )
      {
        break;
      }

      if ( (unsigned int)log_level > 5 )
      {
        v11 = fopen(log_file, "a+");
        if ( v11 )
        {
          fprintf(v11, "%s:%d: rate = %d\n", "board_frq_tuning.c", 423, v12);
        }

        fclose(v11);
      }

      ++v15;
    }

    *a3 = v15;
    if ( (unsigned int)log_level > 3 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fprintf(v10, "%s:%d: next board vol, feq : %d, %s\n", "board_frq_tuning.c", 420, *a2, (&freq_pll_1385)[4 * *a3]);
      }

      fclose(v10);
    }

    return 1;
  }
  else
  {
    if ( (unsigned int)log_level > 1 )
    {
      v8 = fopen(log_file, "a+");
      if ( v8 )
      {
        fprintf(v8, "%s:%d: invalid parameter.", "board_frq_tuning.c", 407);
      }

      fclose(v8);
    }

    return 0;
  }
}
