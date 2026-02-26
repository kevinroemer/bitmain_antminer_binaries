void sweep_freq_send_work_and_check_result()
{
  FILE *pFile_9; // [sp+20h] [bp+0h]
  FILE *pFile_8; // [sp+24h] [bp+4h]
  int chip; // [sp+28h] [bp+8h]
  int column_freq; // [sp+2Ch] [bp+Ch]
  FILE *pFile_7; // [sp+30h] [bp+10h]
  FILE *pFile_6; // [sp+34h] [bp+14h]
  FILE *pFile_5; // [sp+38h] [bp+18h]
  FILE *pFile_4; // [sp+3Ch] [bp+1Ch]
  FILE *pFile_3; // [sp+40h] [bp+20h]
  FILE *pFile_2; // [sp+44h] [bp+24h]
  FILE *pFile_1; // [sp+48h] [bp+28h]
  FILE *pFile_0; // [sp+4Ch] [bp+2Ch]
  int column; // [sp+50h] [bp+30h]
  int domain_balance_num; // [sp+58h] [bp+38h]
  int pass_nonce_num; // [sp+60h] [bp+40h]
  FILE *pFile; // [sp+64h] [bp+44h]
  int row; // [sp+68h] [bp+48h]
  int i; // [sp+6Ch] [bp+4Ch]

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
        2943,
        "sweep_freq_send_work_and_check_result");
    }

    fclose(pFile);
  }

  pass_nonce_num = (int)(float)((float)scanfreq_info.AsicWorkCount * 0.99);
  domain_balance_num = (int)(float)((float)scanfreq_info.AsicWorkCount * 0.75);
  scan_freq_reset_result();
  scan_freq_send_work();
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      if ( !scanfreq_info.test_done[i] )
      {
        column = scanfreq_info.current_column[i];
        if ( !scanfreq_info.current_column_finish[i][column] )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(pFile_0, "%s:%d:%s: \n", "freq_scan.c", 2967, "sweep_freq_send_work_and_check_result");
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
                2968,
                "sweep_freq_send_work_and_check_result",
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
                2969,
                "sweep_freq_send_work_and_check_result",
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
                2970,
                "sweep_freq_send_work_and_check_result",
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
                "%s:%d:%s: chain[%d] hw nonce number:       %d\n",
                "freq_scan.c",
                2971,
                "sweep_freq_send_work_and_check_result",
                i,
                scanfreq_info.HW_nonce_num[i]);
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
                2972,
                "sweep_freq_send_work_and_check_result",
                i,
                scanfreq_info.repeated_nonce_num[i]);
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
                2973,
                "sweep_freq_send_work_and_check_result",
                i,
                scanfreq_info.other_nonce_num[i]);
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
                2974,
                "sweep_freq_send_work_and_check_result",
                i,
                pass_nonce_num);
            }

            fclose(pFile_7);
          }

          column_freq = scanfreq_info.freq_step * scanfreq_info.domain_freq_level[i][column]
                      + scanfreq_info.base_freq[i];
          for ( row = 0; row <= 5; ++row )
          {
            chip = get_physical_chip_no(row, column);
            scanfreq_info.chip_sweep_failed[i][chip] = 0;
            if ( pass_nonce_num > scanfreq_info.asic_nonce_num[i][chip] )
            {
              scanfreq_info.chip_sweep_failed[i][chip] = 1;
              if ( !scanfreq_info.chip_max_freq[i][chip] )
              {
                scanfreq_info.chip_max_freq[i][chip] = scanfreq_info.base_freq[i];
              }
            }

            asic_sweep_stat(
              i,
              chip,
              scanfreq_info.domain_freq_level[i][column],
              scanfreq_info.chip_sweep_failed[i][chip]);
            if ( domain_balance_num >= scanfreq_info.asic_nonce_num[i][chip] )
            {
              if ( log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile_8 = fopen(log_file, "a+");
                if ( pFile_8 )
                {
                  fprintf(
                    pFile_8,
                    "%s:%d:%s: chain %d chip %d nonce num:%d is too low,need to reinit.\n",
                    "freq_scan.c",
                    2998,
                    "sweep_freq_send_work_and_check_result",
                    i,
                    chip,
                    scanfreq_info.asic_nonce_num[i][chip]);
                }

                fclose(pFile_8);
              }

              scanfreq_info.need_init = 1;
            }

            if ( !scanfreq_info.chip_sweep_failed[i][chip] )
            {
              scanfreq_info.chip_max_freq[i][chip] = column_freq;
            }

            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile_9 = fopen(log_file, "a+");
              if ( pFile_9 )
              {
                fprintf(
                  pFile_9,
                  "%s:%d:%s: chain %d chip[%03d] nonce %04d, nonce_rate %.2f, max freq %03d, is failed %d\n",
                  "freq_scan.c",
                  3009,
                  "sweep_freq_send_work_and_check_result",
                  i,
                  chip,
                  scanfreq_info.asic_nonce_num[i][chip],
                  (float)((float)scanfreq_info.asic_nonce_num[i][chip] / (float)scanfreq_info.AsicWorkCount),
                  scanfreq_info.chip_max_freq[i][chip],
                  scanfreq_info.chip_sweep_failed[i][chip]);
              }

              fclose(pFile_9);
            }
          }
        }
      }
    }
  }
}
