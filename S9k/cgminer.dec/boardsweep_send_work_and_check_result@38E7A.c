void boardsweep_send_work_and_check_result()
{
  FILE *pFile_7; // [sp+20h] [bp+0h]
  FILE *pFile_6; // [sp+24h] [bp+4h]
  FILE *pFile_5; // [sp+28h] [bp+8h]
  FILE *pFile_4; // [sp+2Ch] [bp+Ch]
  FILE *pFile_3; // [sp+30h] [bp+10h]
  FILE *pFile_2; // [sp+34h] [bp+14h]
  FILE *pFile_1; // [sp+38h] [bp+18h]
  FILE *pFile_0; // [sp+3Ch] [bp+1Ch]
  int index; // [sp+40h] [bp+20h]
  int chain_ideal_hash_rate; // [sp+44h] [bp+24h]
  float chain_nonce_rate; // [sp+4Ch] [bp+2Ch]
  int pass_nonce_num; // [sp+54h] [bp+34h]
  FILE *pFile; // [sp+58h] [bp+38h]
  int chain; // [sp+5Ch] [bp+3Ch]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: send work and check result\n",
        "freq_scan.c",
        3879,
        "boardsweep_send_work_and_check_result");
    }

    fclose(pFile);
  }

  pass_nonce_num = (int)(float)((float)scanfreq_info.AsicWorkCount * 0.98);
  scan_freq_reset_result();
  scan_freq_send_work();
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        chain_nonce_rate = (float)scanfreq_info.valid_nonce_num[chain] / (float)scanfreq_info.send_work_num[chain];
        chain_ideal_hash_rate = (int)(float)((float)(12480 * scanfreq_info.base_freq[chain] / 1000) * chain_nonce_rate);
        index = scanfreq_info.ideal_hash_rate_index[chain];
        scanfreq_info.ideal_hash_rate_freq[chain][index] = scanfreq_info.base_freq[chain];
        scanfreq_info.ideal_hash_rate[chain][index] = chain_ideal_hash_rate;
        ++scanfreq_info.ideal_hash_rate_index[chain];
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "%s:%d:%s: \n", "freq_scan.c", 3907, "boardsweep_send_work_and_check_result");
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
              "%s:%d:%s: chain[%d] freq is %d, nonce_rate is %.3f, ideal hash %d\n",
              "freq_scan.c",
              3909,
              "boardsweep_send_work_and_check_result",
              chain,
              scanfreq_info.base_freq[chain],
              chain_nonce_rate,
              chain_ideal_hash_rate);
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
              "%s:%d:%s: chain[%d] total valid nonce number:    %d\n",
              "freq_scan.c",
              3910,
              "boardsweep_send_work_and_check_result",
              chain,
              scanfreq_info.valid_nonce_num[chain]);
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
              "%s:%d:%s: chain[%d] total send work number:      %d\n",
              "freq_scan.c",
              3911,
              "boardsweep_send_work_and_check_result",
              chain,
              scanfreq_info.send_work_num[chain]);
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
              "%s:%d:%s: chain[%d] hw nonce number:       %d\n",
              "freq_scan.c",
              3912,
              "boardsweep_send_work_and_check_result",
              chain,
              scanfreq_info.HW_nonce_num[chain]);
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
              "%s:%d:%s: chain[%d] repeated nonce number: %d\n",
              "freq_scan.c",
              3913,
              "boardsweep_send_work_and_check_result",
              chain,
              scanfreq_info.repeated_nonce_num[chain]);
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
              "%s:%d:%s: chain[%d] other nonce number:    %d\n",
              "freq_scan.c",
              3914,
              "boardsweep_send_work_and_check_result",
              chain,
              scanfreq_info.other_nonce_num[chain]);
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
              "%s:%d:%s: chain[%d] required nonce number:       %d\n",
              "freq_scan.c",
              3915,
              "boardsweep_send_work_and_check_result",
              chain,
              pass_nonce_num);
          }

          fclose(pFile_7);
        }
      }
    }
  }
}
