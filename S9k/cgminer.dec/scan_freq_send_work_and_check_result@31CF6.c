void scan_freq_send_work_and_check_result()
{
  FILE *pFile_8; // [sp+10h] [bp+0h]
  FILE *pFile_9; // [sp+14h] [bp+4h]
  FILE *pFile_7; // [sp+18h] [bp+8h]
  FILE *pFile_6; // [sp+1Ch] [bp+Ch]
  FILE *pFile_5; // [sp+20h] [bp+10h]
  FILE *pFile_4; // [sp+24h] [bp+14h]
  FILE *pFile_3; // [sp+28h] [bp+18h]
  FILE *pFile_2; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_1; // [sp+30h] [bp+20h]
  FILE *pFile_0; // [sp+34h] [bp+24h]
  FILE *pFile; // [sp+38h] [bp+28h]
  int pass_nonce_num; // [sp+3Ch] [bp+2Ch]
  bool is_pass; // [sp+43h] [bp+33h]
  int i; // [sp+44h] [bp+34h]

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
        1116,
        "scan_freq_send_work_and_check_result");
    }

    fclose(pFile);
  }

  if ( check_column_nonce )
  {
    scanfreq_info.RequiredChainNonce = scanfreq_info.AsicNum * scanfreq_info.AsicWorkCount / 10;
    pass_nonce_num = (int)(float)(scanfreq_info.PassNonceRate
                                * (float)(scanfreq_info.AsicNum * scanfreq_info.AsicWorkCount / 10));
  }
  else
  {
    scanfreq_info.RequiredChainNonce = scanfreq_info.AsicNum * scanfreq_info.AsicWorkCount;
    pass_nonce_num = (int)(float)(scanfreq_info.PassNonceRate
                                * (float)(scanfreq_info.AsicNum * scanfreq_info.AsicWorkCount));
  }

  scan_freq_reset_result();
  scan_freq_send_work();
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( !scanfreq_info.test_done[i] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "%s:%d:%s: \n", "freq_scan.c", 1143, "scan_freq_send_work_and_check_result");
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
              "%s:%d:%s: chain[%d] base freq is %d\n",
              "freq_scan.c",
              1144,
              "scan_freq_send_work_and_check_result",
              i,
              scanfreq_info.base_freq[i]);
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
              1145,
              "scan_freq_send_work_and_check_result",
              i,
              scanfreq_info.valid_nonce_num[i]);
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
              1146,
              "scan_freq_send_work_and_check_result",
              i,
              scanfreq_info.send_work_num[i]);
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
              "%s:%d:%s: chain[%d] require valid nonce number:  %d\n",
              "freq_scan.c",
              1147,
              "scan_freq_send_work_and_check_result",
              i,
              pass_nonce_num);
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
              1148,
              "scan_freq_send_work_and_check_result",
              i,
              scanfreq_info.HW_nonce_num[i]);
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
              1149,
              "scan_freq_send_work_and_check_result",
              i,
              scanfreq_info.repeated_nonce_num[i]);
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
              "%s:%d:%s: chain[%d] other nonce number:    %d\n",
              "freq_scan.c",
              1150,
              "scan_freq_send_work_and_check_result",
              i,
              scanfreq_info.other_nonce_num[i]);
          }

          fclose(pFile_7);
        }

        if ( check_nonce_rate )
        {
          is_pass = pass_nonce_num < scanfreq_info.valid_nonce_num[i];
        }
        else
        {
          is_pass = scan_freq_check_result(i);
        }

        if ( is_pass )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_8 = fopen(log_file, "a+");
            if ( pFile_8 )
            {
              fprintf(
                pFile_8,
                "%s:%d:%s: chain[%d] freq scan success!\n",
                "freq_scan.c",
                1160,
                "scan_freq_send_work_and_check_result",
                i);
            }

            fclose(pFile_8);
          }
        }

        else if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_9 = fopen(log_file, "a+");
          if ( pFile_9 )
          {
            fprintf(
              pFile_9,
              "%s:%d:%s: chain[%d] freq scan failed!\n",
              "freq_scan.c",
              1166,
              "scan_freq_send_work_and_check_result",
              i);
          }

          fclose(pFile_9);
        }
      }
    }
  }
}
