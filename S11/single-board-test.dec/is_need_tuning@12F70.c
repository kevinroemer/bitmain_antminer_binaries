int __fastcall is_need_tuning(int a1, int a2, int *a3, _DWORD *a4)
{
  FILE *stream; // [sp+1Ch] [bp+14h]
  FILE *v11; // [sp+20h] [bp+18h]
  FILE *v12; // [sp+24h] [bp+1Ch]
  FILE *v13; // [sp+28h] [bp+20h]
  FILE *v14; // [sp+2Ch] [bp+24h]
  int BoardRate; // [sp+30h] [bp+28h]
  FILE *v16; // [sp+34h] [bp+2Ch]
  int TotalRate; // [sp+38h] [bp+30h]
  FILE *v18; // [sp+3Ch] [bp+34h]
  FILE *v19; // [sp+40h] [bp+38h]
  FILE *v20; // [sp+44h] [bp+3Ch]
  FILE *v21; // [sp+48h] [bp+40h]
  int v22; // [sp+4Ch] [bp+44h]
  int v23; // [sp+50h] [bp+48h]
  int i; // [sp+54h] [bp+4Ch]

  if ( a3 && a4 )
  {
    if ( dword_FB5E5C )
    {
      if ( a1 < a2 )
      {
        if ( (unsigned __int8)is_S9() != 1 )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v19 = fopen(log_file, "a+");
            if ( v19 )
            {
              fprintf(v19, "%s:%d: This tuning is only for S9\n", "board_frq_tuning.c", 267);
            }

            fclose(v19);
          }

          return 0;
        }

        else if ( (unsigned __int8)is_search_mode6() != 1 )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v18 = fopen(log_file, "a+");
            if ( v18 )
            {
              fprintf(v18, "%s:%d: It's not search mode 6, will leave.\n", "board_frq_tuning.c", 274);
            }

            fclose(v18);
          }

          return 0;
        }
        else
        {
          TotalRate = GetTotalRate();
          if ( (unsigned int)log_level > 3 )
          {
            v16 = fopen(log_file, "a+");
            if ( v16 )
            {
              fprintf(v16, "%s:%d: total_rate = %d\n", "board_frq_tuning.c", 280, TotalRate);
            }

            fclose(v16);
          }

          if ( TotalRate >= a1 && TotalRate <= a2 )
          {
            v23 = 0;
            v22 = 0;
            for ( i = 0; i <= 15; ++i )
            {
              if ( chain_vol_value[i] == 870 )
              {
                ++v23;
                BoardRate = GetBoardRate(i);
                if ( BoardRate > v22 )
                {
                  v22 = BoardRate;
                  *a3 = i;
                }

                if ( (unsigned int)log_level > 3 )
                {
                  v14 = fopen(log_file, "a+");
                  if ( v14 )
                  {
                    fprintf(v14, "%s:%d: i, rate = %d, %d\n", "board_frq_tuning.c", 305, i, BoardRate);
                  }

                  fclose(v14);
                }
              }
            }

            if ( (unsigned int)log_level > 3 )
            {
              v13 = fopen(log_file, "a+");
              if ( v13 )
              {
                fprintf(v13, "%s:%d: v870_num = %d\n", "board_frq_tuning.c", 309, v23);
              }

              fclose(v13);
            }

            if ( v23 > 1 )
            {
              *a4 = v22 + a2 - TotalRate;
              if ( (unsigned int)log_level > 3 )
              {
                v12 = fopen(log_file, "a+");
                if ( v12 )
                {
                  fprintf(
                    v12,
                    "%s:%d: chain_index, excepted_board_rate = %d, %d\n",
                    "board_frq_tuning.c",
                    316,
                    *a3,
                    *a4);
                }

                fclose(v12);
              }

              return 1;
            }
            else
            {
              return 0;
            }
          }
          else
          {
            if ( (unsigned int)log_level > 3 )
            {
              v11 = fopen(log_file, "a+");
              if ( v11 )
              {
                fprintf(v11, "%s:%d: Don't need freqency tuning.\n", "board_frq_tuning.c", 284);
              }

              fclose(v11);
            }

            return 0;
          }
        }
      }
      else
      {
        if ( (unsigned int)log_level > 1 )
        {
          v20 = fopen(log_file, "a+");
          if ( v20 )
          {
            fprintf(
              v20,
              "%s:%d: invalid parameter, min_total_rate must less than excepted_total_rate!\n",
              "board_frq_tuning.c",
              260);
          }

          fclose(v20);
        }

        return 0;
      }
    }
    else
    {
      if ( (unsigned int)log_level > 3 )
      {
        v21 = fopen(log_file, "a+");
        if ( v21 )
        {
          fprintf(v21, "%s:%d: force_freq not set, don't need tuning\n", "board_frq_tuning.c", 254);
        }

        fclose(v21);
      }

      return 0;
    }
  }
  else
  {
    if ( (unsigned int)log_level > 1 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: invalid parameter!\n", "board_frq_tuning.c", 248);
      }

      fclose(stream);
    }

    return 0;
  }
}
