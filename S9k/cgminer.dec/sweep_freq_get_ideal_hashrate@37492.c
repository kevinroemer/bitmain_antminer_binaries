int __cdecl sweep_freq_get_ideal_hashrate(working_mode_e working_mode)
{
  int ideal_hash_rate[16]; // [sp+1Ch] [bp+Ch] BYREF
  int max_hash_rate[16]; // [sp+5Ch] [bp+4Ch] BYREF
  int chip; // [sp+9Ch] [bp+8Ch]
  int chain; // [sp+A0h] [bp+90h]
  FILE *pFile_7; // [sp+A4h] [bp+94h]
  FILE *pFile_6; // [sp+A8h] [bp+98h]
  FILE *pFile_5; // [sp+ACh] [bp+9Ch]
  FILE *pFile_4; // [sp+B0h] [bp+A0h]
  FILE *pFile_3; // [sp+B4h] [bp+A4h]
  FILE *pFile_2; // [sp+B8h] [bp+A8h]
  FILE *pFile_1; // [sp+BCh] [bp+ACh]
  FILE *pFile_0; // [sp+C0h] [bp+B0h]
  FILE *pFile; // [sp+C4h] [bp+B4h]
  int ret; // [sp+C8h] [bp+B8h]
  bool check_column_nonce_bak; // [sp+CFh] [bp+BFh]
  _BYTE v19[4]; // [sp+D0h] [bp+C0h] BYREF

  check_column_nonce_bak = check_column_nonce;
  memset(max_hash_rate, 0, sizeof(max_hash_rate));
  memset(ideal_hash_rate, 0, sizeof(ideal_hash_rate));
  ret = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: \nget ideal hash rate\n", "freq_scan.c", 3305, "sweep_freq_get_ideal_hashrate");
    }

    fclose(pFile);
  }

  check_column_nonce = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      scanfreq_info.test_done[chain] = 0;
      for ( chip = 0; chip <= 255; ++chip )
      {
        scan_result[chain].freq_eeprom[chip] = scanfreq_info.final_chip_freq[chain][chip];
        *(_DWORD *)&v19[4 * chain - 116] += 208 * scanfreq_info.final_chip_freq[chain][chip];
      }
    }
  }

  need_set_final_freq = 1;
  ret = scan_freq_board_init(working_mode);
  if ( ret )
  {
    return ret;
  }

  need_set_final_freq = 0;
  scan_freq_reset_result();
  scan_freq_send_work();
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      *(int *)&v19[4 * chain - 116] /= 1000;
      scanfreq_info.chain_nonce_rate[chain] = (float)scanfreq_info.valid_nonce_num[chain]
                                            / (float)scanfreq_info.send_work_num[chain];
      *(_DWORD *)&v19[4 * chain - 180] = (int)(float)(scanfreq_info.chain_nonce_rate[chain]
                                                    * (float)*(int *)&v19[4 * chain - 116]);
      scanfreq_info.max_hashrate[chain] = *(_DWORD *)&v19[4 * chain - 116];
      scanfreq_info.ideal_hashrate[chain] = *(_DWORD *)&v19[4 * chain - 180];
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: chain[%d] nonce rate:            %.2f\n",
            "freq_scan.c",
            3344,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.chain_nonce_rate[chain]);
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
            "%s:%d:%s: chain[%d] max hashrate:          %d\n",
            "freq_scan.c",
            3345,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.max_hashrate[chain]);
        }

        fclose(pFile_1);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: chain[%d] ideal hashrate:        %d\n",
            "freq_scan.c",
            3346,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.ideal_hashrate[chain]);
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
            "%s:%d:%s: chain[%d] valid nonce number:    %d\n",
            "freq_scan.c",
            3347,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.valid_nonce_num[chain]);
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
            "%s:%d:%s: chain[%d] send work number:      %d\n",
            "freq_scan.c",
            3348,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.send_work_num[chain]);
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
            "%s:%d:%s: chain[%d] hw nonce number:       %d\n",
            "freq_scan.c",
            3349,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.HW_nonce_num[chain]);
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
            "%s:%d:%s: chain[%d] repeated nonce number: %d\n",
            "freq_scan.c",
            3350,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.repeated_nonce_num[chain]);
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
            "%s:%d:%s: chain[%d] other nonce number:    %d\n\n",
            "freq_scan.c",
            3351,
            "sweep_freq_get_ideal_hashrate",
            chain,
            scanfreq_info.other_nonce_num[chain]);
        }

        fclose(pFile_7);
      }
    }
  }

  check_column_nonce = check_column_nonce_bak;
  return 0;
}
