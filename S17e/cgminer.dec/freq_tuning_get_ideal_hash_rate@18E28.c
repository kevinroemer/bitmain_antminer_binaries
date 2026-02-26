void __cdecl freq_tuning_get_ideal_hash_rate(freq_tuning_info *freq_info, int sub_proj_index)
{
  int nonce_fifo_interrupt; // r0
  FILE *pFile; // [sp+18h] [bp-2Ch]
  FILE *pFile_0; // [sp+1Ch] [bp-28h]
  int total_hash_rate; // [sp+24h] [bp-20h]
  double hash_rate; // [sp+28h] [bp-1Ch]
  int min_freq; // [sp+34h] [bp-10h]
  int asic; // [sp+38h] [bp-Ch]
  int asica; // [sp+38h] [bp-Ch]
  int chain; // [sp+3Ch] [bp-8h]
  int chaina; // [sp+3Ch] [bp-8h]
  int chainb; // [sp+3Ch] [bp-8h]

  min_freq = 65535;
  total_hash_rate = 0;
  freq_tuning_reset_global_arg();
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      freq_info->test_done[chain] = 0;
      chain_ValidNonce[chain] = 32256;
    }
  }

  freq_tuning_pre_open_core(freq_info);
  freq_tuning_hash_board_init(freq_info);
  freq_tuning_set_vol_all_chain(sub_proj_index);
  freq_tuning_increase_final_freq_slowly(freq_info, (int)init_freq, (int)freq_step);
  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] )
    {
      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        if ( min_freq > freq_info->freq_table[chaina][asic] )
        {
          min_freq = freq_info->freq_table[chaina][asic];
        }
      }
    }
  }

  freq_tuning_set_time_control_by_freq(min_freq);
  if ( !gBegin_get_nonce )
  {
    nonce_fifo_interrupt = get_nonce_fifo_interrupt();
    set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  freq_tuning_send_work(freq_info);
  freq_tuning_wait_recv_nonce(freq_info);
  gBegin_get_nonce = 0;
  for ( chainb = 0; chainb <= 15; ++chainb )
  {
    if ( dev->chain_exist[chainb] )
    {
      hash_rate = 0.0;
      for ( asica = 0; asica < freq_info->asic_num_per_chain; ++asica )
      {
        hash_rate = hash_rate + (double)(asic_nonce_num[chainb][asica] * freq_info->freq_table[chainb][asica] / 1000);
      }

      freq_info->ideal_hash_rate[chainb] = (int)hash_rate;
      total_hash_rate += (int)hash_rate;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: CH[%d] ideal_hash_rate = %d\n",
            "freq_tuning.c",
            1964,
            "freq_tuning_get_ideal_hash_rate",
            chainb,
            freq_info->ideal_hash_rate[chainb]);
        }

        fclose(pFile);
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: Ideal total hash rate = %d\n",
        "freq_tuning.c",
        1967,
        "freq_tuning_get_ideal_hash_rate",
        total_hash_rate);
    }

    fclose(pFile_0);
  }
}
