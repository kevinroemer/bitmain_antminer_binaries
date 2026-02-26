void __noreturn check_system_work()
{
  double v0; // d0
  uint64_t *v1; // r1
  int v2; // t1
  uint64_t *v3; // r3
  int diff; // [sp+18h] [bp-9Ch]
  timeval tv_reboot_start; // [sp+20h] [bp-94h] BYREF
  timeval tv_reboot; // [sp+28h] [bp-8Ch] BYREF
  timeval tv_end; // [sp+30h] [bp-84h] BYREF
  timeval tv_start; // [sp+38h] [bp-7Ch] BYREF
  FILE *pFile_1; // [sp+40h] [bp-74h]
  FILE *pFile_2; // [sp+44h] [bp-70h]
  FILE *pFile_0; // [sp+48h] [bp-6Ch]
  FILE *pFile; // [sp+4Ch] [bp-68h]
  double latest_avg_rate; // [sp+50h] [bp-64h]
  int six_hour; // [sp+5Ch] [bp-58h]
  double total_secs; // [sp+60h] [bp-54h]
  double total_mhashes; // [sp+68h] [bp-4Ch]
  char *hash_log; // [sp+74h] [bp-40h]
  int offset; // [sp+78h] [bp-3Ch]
  bool get_stable_hashs_flag; // [sp+7Fh] [bp-35h]
  double last_total_secs; // [sp+80h] [bp-34h]
  double last_total_mhashes; // [sp+88h] [bp-2Ch]
  uint32_t counter; // [sp+90h] [bp-24h]
  int run_counter; // [sp+94h] [bp-20h]
  int avg_num; // [sp+98h] [bp-1Ch]
  int asic_num; // [sp+9Ch] [bp-18h]
  int j; // [sp+A0h] [bp-14h]
  int i; // [sp+A4h] [bp-10h]

  i = 0;
  j = 0;
  cgtime(&tv_end);
  cgtime(&tv_reboot);
  copy_time(&tv_start, &tv_end);
  copy_time(&tv_reboot_start, &tv_reboot);
  hash_log = "/var/log/hash_rate";
  asic_num = 0;
  avg_num = 0;
  run_counter = 0;
  counter = 0;
  get_total_hashs();
  last_total_mhashes = v0;
  get_total_secs();
  last_total_secs = v0;
  get_total_hashs();
  total_mhashes = v0;
  get_total_secs();
  total_secs = v0 + 1.0;
  get_stable_hashs_flag = 1;
  six_hour = 21600;
  while ( 1 )
  {
    if ( doTestPatten )
    {
      cgsleep_ms(100);
    }
    else
    {
      set_led();
      ++counter;
      cgtime(&tv_end);
      cgtime(&tv_reboot);
      diff = tv_end.tv_sec - tv_start.tv_sec;
      if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
      {
        --diff;
      }

      if ( counter == 30 )
      {
        disable_pic_circuit();
      }

      if ( !(counter % 60) )
      {
        if ( !(counter % 600) )
        {
          copy_log_to_latest(hash_log);
          clear_log(hash_log);
        }

        print_crt_time_to_file("/var/log/hash_rate", 3u);
        dump_nonce_info_all_domain();
        dump_nonce_info_all_asic();
      }

      if ( get_stable_hashs_flag && !(counter % 120) )
      {
        get_stable_hashs_flag = 0;
        get_total_hashs();
        last_total_mhashes = v0;
        get_total_secs();
        last_total_secs = v0;
      }

      if ( !(counter % 1800) )
      {
        get_total_hashs();
        total_mhashes = v0;
        get_total_secs();
        total_secs = v0;
        latest_avg_rate = (total_mhashes - last_total_mhashes) / 1000.0 / (v0 - last_total_secs);
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: The avg rate is  %0.0f in 30 mins, PCB temperature between %d ~ %d \n",
              "driver-btm-soc.c",
              3904,
              "check_system_work",
              latest_avg_rate,
              last_testpatten_lowest_pcb_temp,
              last_testpatten_highest_pcb_temp);
          }

          fclose(pFile);
        }

        last_total_mhashes = total_mhashes;
        last_total_secs = total_secs;
        if ( !status_error && !(counter % six_hour) && latest_avg_rate < (double)get_ideal_hash_rate_fixed() * 0.95 )
        {
          if ( is_domain_unbalance() )
          {
            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile_0 = fopen(log_file, "a+");
              if ( pFile_0 )
              {
                fprintf(
                  pFile_0,
                  "%s:%d:%s: Six hour hash rate check: unbalance domain happened.\n",
                  "driver-btm-soc.c",
                  3917,
                  "check_system_work");
              }

              fclose(pFile_0);
            }
          }
        }
      }

      if ( !(counter % 10) )
      {
        process_TEST();
      }

      if ( diff > 60 || is_in_error() && diff > 30 )
      {
        ++run_counter;
        asic_num = 0;
        avg_num = 0;
        for ( i = 0; i <= 15; ++i )
        {
          if ( dev->chain_exist[i] )
          {
            asic_num += dev->chain_asic_num[i];
            for ( j = 0; j < dev->chain_asic_num[i]; ++j )
            {
              nonce_num[i][j][nonce_times % 60] = dev->chain_asic_nonce[i][j];
              v1 = &dev->chain_asic_nonce[i][j];
              v2 = *((_DWORD *)v1 + 1);
              avg_num += *(_DWORD *)v1;
              if ( log_level > 4 )
              {
                print_crt_time_to_file(log_file, 4u);
                pFile_1 = fopen(log_file, "a+");
                if ( pFile_1 )
                {
                  fprintf(
                    pFile_1,
                    "%s:%d:%s: chain %d asic %d asic_nonce_num %lld\n",
                    "driver-btm-soc.c",
                    4024,
                    "check_system_work",
                    i,
                    j,
                    dev->chain_asic_nonce[i][j]);
                }

                fclose(pFile_1);
              }
            }
          }
        }

        ++nonce_times;
        memset(nonce_num10_string, 0, sizeof(nonce_num10_string));
        memset(nonce_num30_string, 0, sizeof(nonce_num30_string));
        memset(nonce_num60_string, 0, sizeof(nonce_num60_string));
        get_lastn_nonce_num(nonce_num10_string, 10);
        get_lastn_nonce_num(nonce_num30_string, 30);
        get_lastn_nonce_num(nonce_num60_string, 60);
        if ( asic_num )
        {
          if ( log_level > 4 )
          {
            print_crt_time_to_file(log_file, 4u);
            pFile_2 = fopen(log_file, "a+");
            if ( pFile_2 )
            {
              fprintf(
                pFile_2,
                "%s:%d:%s: avg_num %d asic_num %d\n",
                "driver-btm-soc.c",
                4038,
                "check_system_work",
                avg_num,
                asic_num);
            }

            fclose(pFile_2);
          }

          avg_num = 10;
        }
        else
        {
          avg_num = 1;
        }

        for ( i = 0; i <= 15; ++i )
        {
          if ( dev->chain_exist[i] )
          {
            offset = 0;
            for ( j = 0; j < dev->chain_asic_num[i]; ++j )
            {
              if ( (j & 7) == 0 )
              {
                dev->chain_asic_status_string[i][j + offset++] = 32;
              }

              if ( get_asic_nonce_num(i, j, 1) <= 1 )
              {
                dev->chain_asic_status_string[i][j + offset] = 111;
                if ( !status_error )
                {
                  ++x_time[i][j];
                }
              }
              else
              {
                dev->chain_asic_status_string[i][j + offset] = 111;
              }

              v3 = &dev->chain_asic_nonce[i][j];
              *(_DWORD *)v3 = 0;
              *((_DWORD *)v3 + 1) = 0;
            }

            dev->chain_asic_status_string[i][j + offset] = 0;
          }
        }

        if ( run_counter > 60 )
        {
          run_counter = 0;
        }

        copy_time(&tv_start, &tv_end);
      }

      cgsleep_ms(1000);
    }
  }
}
