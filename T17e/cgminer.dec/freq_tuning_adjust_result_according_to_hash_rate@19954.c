int __cdecl freq_tuning_adjust_result_according_to_hash_rate(
        freq_tuning_info *freq_info,
        int hash_rate_target_MH,
        bool is_rounding_TH)
{
  FILE *pFile_11; // [sp+20h] [bp-74h]
  FILE *pFile_10; // [sp+24h] [bp-70h]
  FILE *pFile_9; // [sp+28h] [bp-6Ch]
  FILE *pFile_8; // [sp+2Ch] [bp-68h]
  FILE *pFile_7; // [sp+30h] [bp-64h]
  FILE *pFile_6; // [sp+34h] [bp-60h]
  FILE *pFile_5; // [sp+38h] [bp-5Ch]
  FILE *pFile_4; // [sp+3Ch] [bp-58h]
  FILE *pFile_3; // [sp+40h] [bp-54h]
  int freq_diff_steps; // [sp+44h] [bp-50h]
  int hash_rate_steps; // [sp+48h] [bp-4Ch]
  int hash_rate_step_MH; // [sp+4Ch] [bp-48h]
  int freq_store_step; // [sp+50h] [bp-44h]
  FILE *pFile; // [sp+58h] [bp-3Ch]
  FILE *pFile_2; // [sp+5Ch] [bp-38h]
  FILE *pFile_1; // [sp+60h] [bp-34h]
  FILE *pFile_0; // [sp+64h] [bp-30h]
  int hash_rate_stable_MH; // [sp+68h] [bp-2Ch]
  int hash_rate_target_sale_MH; // [sp+6Ch] [bp-28h]
  int hash_rate_curr_MH; // [sp+70h] [bp-24h]
  int freq_diff_steps_extra; // [sp+7Ch] [bp-18h]
  int freq_diff; // [sp+80h] [bp-14h]
  int hash_rate_threshold_MH; // [sp+84h] [bp-10h]
  int asic; // [sp+88h] [bp-Ch]
  int chain; // [sp+8Ch] [bp-8h]

  freq_diff = 0;
  hash_rate_curr_MH = freq_tuning_get_hash_rate_MH(freq_info);
  if ( hash_rate_curr_MH > hash_rate_target_MH )
  {
    hash_rate_threshold_MH = hash_rate_target_MH;

LABEL_x9C9C:
    freq_store_step = eeprom_get_freq_store_step();
    hash_rate_step_MH = freq_info->asic_num_per_chain * 672 * freq_store_step;
    hash_rate_steps = (hash_rate_curr_MH - hash_rate_threshold_MH + hash_rate_step_MH - 1) / hash_rate_step_MH;
    freq_diff_steps = hash_rate_steps / dev->chain_num;
    freq_diff_steps_extra = hash_rate_steps % dev->chain_num;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: hash_rate_threshold_MH   = %dMH\n",
          "freq_tuning.c",
          2177,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_threshold_MH);
      }

      fclose(pFile_3);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(
          pFile_4,
          "%s:%d:%s: hash_rate_curr           = %dMH\n",
          "freq_tuning.c",
          2178,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_curr_MH);
      }

      fclose(pFile_4);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_5 = fopen(log_file, "a+");
      if ( pFile_5 )
      {
        fprintf(
          pFile_5,
          "%s:%d:%s: hash_rate_diff           = %dMH\n",
          "freq_tuning.c",
          2179,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_curr_MH - hash_rate_threshold_MH);
      }

      fclose(pFile_5);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_6 = fopen(log_file, "a+");
      if ( pFile_6 )
      {
        fprintf(
          pFile_6,
          "%s:%d:%s: hash_rate_step_MH        = %dMH\n",
          "freq_tuning.c",
          2180,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_step_MH);
      }

      fclose(pFile_6);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(
          pFile_7,
          "%s:%d:%s: freq_store_step          = %dM\n",
          "freq_tuning.c",
          2181,
          "freq_tuning_adjust_result_according_to_hash_rate",
          freq_store_step);
      }

      fclose(pFile_7);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        fprintf(
          pFile_8,
          "%s:%d:%s: hash_rate_steps          = %d\n",
          "freq_tuning.c",
          2182,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_steps);
      }

      fclose(pFile_8);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_9 = fopen(log_file, "a+");
      if ( pFile_9 )
      {
        fprintf(
          pFile_9,
          "%s:%d:%s: freq_diff_steps          = %d\n",
          "freq_tuning.c",
          2183,
          "freq_tuning_adjust_result_according_to_hash_rate",
          freq_diff_steps);
      }

      fclose(pFile_9);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_10 = fopen(log_file, "a+");
      if ( pFile_10 )
      {
        fprintf(
          pFile_10,
          "%s:%d:%s: freq_diff_steps_extra    = %d\n",
          "freq_tuning.c",
          2184,
          "freq_tuning_adjust_result_according_to_hash_rate",
          freq_diff_steps_extra);
      }

      fclose(pFile_10);
    }

    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        freq_diff = freq_store_step * freq_diff_steps;
        if ( freq_diff_steps_extra )
        {
          freq_diff += freq_store_step;
          --freq_diff_steps_extra;
        }

        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_11 = fopen(log_file, "a+");
          if ( pFile_11 )
          {
            fprintf(
              pFile_11,
              "%s:%d:%s: Adjust frequency %dM for chain %d.\n",
              "freq_tuning.c",
              2200,
              "freq_tuning_adjust_result_according_to_hash_rate",
              freq_diff,
              chain);
          }

          fclose(pFile_11);
        }

        for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
        {
          freq_info->freq_table[chain][asic] -= freq_diff;
        }
      }
    }

    return freq_diff;
  }

  if ( !is_rounding_TH )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Hash rate(%dMH) <= target(%dMH), no need adjust\n",
          "freq_tuning.c",
          2147,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_curr_MH,
          hash_rate_target_MH);
      }

      fclose(pFile);
    }

    return 0;
  }
  else
  {
    hash_rate_target_sale_MH = 1000000 * (hash_rate_target_MH / 1000000);
    hash_rate_stable_MH = 1000000 * (hash_rate_curr_MH / 1000000) + 450000;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: hash_rate_stable_MH      = %d\n",
          "freq_tuning.c",
          2154,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_stable_MH);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: hash_rate_target_sale_MH = %d\n",
          "freq_tuning.c",
          2155,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_target_sale_MH);
      }

      fclose(pFile_1);
    }

    if ( hash_rate_curr_MH < hash_rate_target_sale_MH && hash_rate_curr_MH > hash_rate_stable_MH )
    {
      hash_rate_threshold_MH = 1000000 * (hash_rate_curr_MH / 1000000) + 450000;
      goto LABEL_x9C9C;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: Hash rate(%dMH), no need adjust\n",
          "freq_tuning.c",
          2163,
          "freq_tuning_adjust_result_according_to_hash_rate",
          hash_rate_curr_MH);
      }

      fclose(pFile_2);
    }

    return 0;
  }
}
