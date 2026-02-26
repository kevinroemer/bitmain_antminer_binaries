void __cdecl freq_tuning_adjust_result_for_hash_rate_threshold_S15_H(freq_tuning_info *freq_info, int sub_proj_index)
{
  int freq_diff_extra_S15_H[16]; // [sp+18h] [bp-ACh] BYREF
  FILE *pFile_9; // [sp+58h] [bp-6Ch]
  int freq_diff; // [sp+5Ch] [bp-68h]
  FILE *pFile_8; // [sp+60h] [bp-64h]
  FILE *pFile_7; // [sp+64h] [bp-60h]
  FILE *pFile_6; // [sp+68h] [bp-5Ch]
  FILE *pFile_5; // [sp+6Ch] [bp-58h]
  FILE *pFile_4; // [sp+70h] [bp-54h]
  FILE *pFile_3; // [sp+74h] [bp-50h]
  FILE *pFile_2; // [sp+78h] [bp-4Ch]
  int freq_diff_steps_extra; // [sp+7Ch] [bp-48h]
  int freq_diff_steps; // [sp+80h] [bp-44h]
  int hash_rate_steps; // [sp+84h] [bp-40h]
  int hash_rate_step_MH; // [sp+88h] [bp-3Ch]
  int freq_store_step; // [sp+8Ch] [bp-38h]
  FILE *pFile_1; // [sp+90h] [bp-34h]
  FILE *pFile_0; // [sp+94h] [bp-30h]
  FILE *pFile; // [sp+98h] [bp-2Ch]
  int hash_rate_stable_MH; // [sp+9Ch] [bp-28h]
  int hash_rate_target_sale_MH; // [sp+A0h] [bp-24h]
  int hash_rate_curr_MH; // [sp+A4h] [bp-20h]
  int hash_rate_max_MH; // [sp+A8h] [bp-1Ch]
  int GH; // [sp+ACh] [bp-18h]
  int TH; // [sp+B0h] [bp-14h]
  int hash_rate_threshold_MH; // [sp+B4h] [bp-10h]
  int asic; // [sp+B8h] [bp-Ch]
  int chain; // [sp+BCh] [bp-8h]

  TH = 1000000;
  GH = 1000;
  hash_rate_max_MH = 1000 * g_BHB91602_proj.conf_list[sub_proj_index].max_hash_rate;
  hash_rate_curr_MH = freq_tuning_get_hash_rate_MH(freq_info);
  if ( hash_rate_curr_MH > hash_rate_max_MH )
  {
    hash_rate_threshold_MH = hash_rate_max_MH;
    goto LABEL_xA9E4;
  }

  hash_rate_target_sale_MH = hash_rate_max_MH / TH * TH;
  hash_rate_stable_MH = TH * (hash_rate_curr_MH / TH) + 450 * GH;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: hash_rate_stable_MH      = %d\n",
        "freq_tuning.c",
        2333,
        "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
        hash_rate_stable_MH);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: hash_rate_target_sale_MH = %d\n",
        "freq_tuning.c",
        2334,
        "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
        hash_rate_target_sale_MH);
    }

    fclose(pFile_0);
  }

  if ( hash_rate_curr_MH < hash_rate_target_sale_MH && hash_rate_curr_MH > hash_rate_stable_MH )
  {
    hash_rate_threshold_MH = hash_rate_stable_MH;

LABEL_xA9E4:
    freq_store_step = eeprom_get_freq_store_step();
    hash_rate_step_MH = freq_info->asic_num_per_chain * 672 * freq_store_step;
    hash_rate_steps = (hash_rate_curr_MH - hash_rate_threshold_MH + hash_rate_step_MH - 1) / hash_rate_step_MH;
    freq_diff_steps = hash_rate_steps / dev->chain_num;
    freq_diff_steps_extra = hash_rate_steps % dev->chain_num;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: hash_rate_curr_MH        = %d\n",
          "freq_tuning.c",
          2353,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
          hash_rate_curr_MH);
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: hash_rate_threshold_MH   = %d\n",
          "freq_tuning.c",
          2354,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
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
          "%s:%d:%s: freq_store_step          = %d\n",
          "freq_tuning.c",
          2355,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
          freq_store_step);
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
          "%s:%d:%s: hash_rate_step_MH        = %d\n",
          "freq_tuning.c",
          2356,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
          hash_rate_step_MH);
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
          "%s:%d:%s: hash_rate_steps          = %d\n",
          "freq_tuning.c",
          2357,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
          hash_rate_steps);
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
          "%s:%d:%s: freq_diff_steps          = %d\n",
          "freq_tuning.c",
          2358,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
          freq_diff_steps);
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
          "%s:%d:%s: freq_diff_steps_extra    = %d\n",
          "freq_tuning.c",
          2359,
          "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
          freq_diff_steps_extra);
      }

      fclose(pFile_8);
    }

    memset(freq_diff_extra_S15_H, 0, sizeof(freq_diff_extra_S15_H));
    if ( freq_diff_steps_extra != 2 )
    {
      if ( freq_diff_steps_extra != 3 )
      {
        if ( freq_diff_steps_extra != 1 )
        {
LABEL_xAECC:
          for ( chain = 0; chain <= 15; ++chain )
          {
            if ( dev->chain_exist[chain] )
            {
              freq_diff = (freq_diff_extra_S15_H[chain] + freq_diff_steps) * freq_store_step;
              if ( log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile_9 = fopen(log_file, "a+");
                if ( pFile_9 )
                {
                  fprintf(
                    pFile_9,
                    "%s:%d:%s: Adjust frequency %dM for chain %d due to hash rate excceed target too much.\n",
                    "freq_tuning.c",
                    2384,
                    "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
                    freq_diff,
                    chain);
                }

                fclose(pFile_9);
              }

              for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
              {
                freq_info->freq_table[chain][asic] -= freq_diff;
              }
            }
          }

          return;
        }

LABEL_xAEC0:
        freq_diff_extra_S15_H[2] = 1;
        goto LABEL_xAECC;
      }

      freq_diff_extra_S15_H[0] = 1;
    }

    freq_diff_extra_S15_H[1] = 1;
    goto LABEL_xAEC0;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: Hash rate = %dMH, no need adjust\n",
        "freq_tuning.c",
        2342,
        "freq_tuning_adjust_result_for_hash_rate_threshold_S15_H",
        hash_rate_curr_MH);
    }

    fclose(pFile_1);
  }
}
