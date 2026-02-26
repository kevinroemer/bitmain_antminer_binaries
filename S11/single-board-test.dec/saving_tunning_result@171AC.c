int __fastcall saving_tunning_result(int a1)
{
  void *board_index_S9_Hydro; // r0
  FILE *v4; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]
  int j; // [sp+1Ch] [bp+14h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: saving_tunning_result enter\n", "board_frq_tuning.c", 1563);
    }

    fclose(stream);
  }

  board_index_S9_Hydro = memcpy(last_success_freq, (const void *)(a1 + 8), sizeof(last_success_freq));
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !is_S9_Hydro(board_index_S9_Hydro)
        || (board_index_S9_Hydro = (void *)get_board_index_S9_Hydro(i, nullptr), board_index_S9_Hydro == (void *)i) )
      {
        board_index_S9_Hydro = (void *)save_freq_toPIC(i, (i << 10) + 20717428);
        if ( (unsigned int)log_level > 3 )
        {
          v4 = fopen(log_file, "a+");
          if ( v4 )
          {
            fprintf(v4, "%s:%d: save_freq_toPIC on chain[%d]\n", "board_frq_tuning.c", 1579, i);
          }

          board_index_S9_Hydro = (void *)fclose(v4);
        }

        search_over[i] = 1;
        searchFreqMode[i] = 25;
        *(_BYTE *)(i + 27523756) = 1;
      }
    }
  }

  saving_ideal_hash_rate(a1);
  saving_voltage(a1);
  set_reset_allhashboard(1);
  for ( j = 0; j <= 15; ++j )
  {
    if ( *((_DWORD *)&cgpu + j + 640568) )
    {
      disable_pic_dac((unsigned __int8)j);
      sleep(1u);
      enable_pic_dac((unsigned __int8)j);
      sleep(1u);
    }
  }

  return set_reset_allhashboard(0);
}
