void __noreturn check_system_work()
{
  double v0; // d0
  int reopen_pwm; // r0
  int v2; // r0
  int min_temperature; // r4
  int max_temperature; // r5
  int min_chip_temperature; // r6
  int max_chip_temperature; // r0
  double v7; // r2
  bool v8; // [sp+0h] [bp-20h]
  bool high_chip_temp_flag; // [sp+27h] [bp+7h] BYREF
  timeval tv_diff; // [sp+28h] [bp+8h]
  timeval tv_end; // [sp+30h] [bp+10h] BYREF
  timeval tv_start; // [sp+38h] [bp+18h] BYREF
  FILE *pFile_3; // [sp+40h] [bp+20h]
  FILE *pFile_2; // [sp+44h] [bp+24h]
  FILE *pFile_1; // [sp+48h] [bp+28h]
  FILE *pFile_0; // [sp+4Ch] [bp+2Ch]
  FILE *pFile; // [sp+50h] [bp+30h]
  float env_temp; // [sp+54h] [bp+34h]
  double latest_avg_rate; // [sp+58h] [bp+38h]
  char *hash_log; // [sp+64h] [bp+44h]
  uint32_t counter_base; // [sp+68h] [bp+48h]
  uint32_t counter; // [sp+6Ch] [bp+4Ch]

  hash_log = "/var/log/hash_rate";
  counter = 0;
  counter_base = 540;
  latest_avg_rate = 0.0;
  env_temp = 0.0;
  high_chip_temp_flag = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: check system thread start...\n", "driver-btm-soc.c", 3585, "check_system_work");
    }

    fclose(pFile);
  }

  while ( 1 )
  {
    ++counter;
    cgtime(&tv_start);
    set_led();
    if ( doTestPatten )
    {
      cgsleep_ms(100);
    }

    else if ( get_error_type() == STATUS_OK )
    {
      if ( counter == 10 && (unsigned __int8)is_T11() != 1 )
      {
        disable_crab_circuit();
      }

      if ( counter == 300 )
      {
        if ( need_mode2_startup() )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "%s:%d:%s: mode0 startup failed, reopen for mode 2 startup\n",
                "driver-btm-soc.c",
                3625,
                "check_system_work");
            }

            fclose(pFile_0);
          }

          g_pulse_mode = 1;
          g_is_mode2_startup = 1;
          reopen_pwm = get_reopen_pwm();
          re_open_core(reopen_pwm);
          reCalculateAVG();
        }
        else
        {
          g_is_mode2_startup = 0;
          counter_base = counter;
        }
      }

      if ( counter == 420 && g_is_mode2_startup )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(
              pFile_1,
              "%s:%d:%s: reopen for mode 2 startup again\n",
              "driver-btm-soc.c",
              3642,
              "check_system_work");
          }

          fclose(pFile_1);
        }

        v2 = get_reopen_pwm();
        re_open_core(v2);
        reCalculateAVG();
      }

      if ( counter == 540 && g_is_mode2_startup )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(
              pFile_2,
              "%s:%d:%s: mode 2 startup finished, switch to mode 0\n",
              "driver-btm-soc.c",
              3651,
              "check_system_work");
          }

          fclose(pFile_2);
        }

        switch_to_mode0();
        g_is_mode2_startup = 0;
        reCalculateAVG();
        counter_base = counter;
      }

      if ( counter > counter_base && !((counter - counter_base) % 120) )
      {
        decrease_voltage_at_high_temp(&high_chip_temp_flag);
      }

      if ( !(counter % 5) )
      {
        process_test();
      }

      if ( !(counter % 120) )
      {
        if ( !(counter % 3600) )
        {
          copy_log_to_latest(hash_log);
          clear_log(hash_log);
        }

        dump_nonce_info_all_domain();
        dump_nonce_info_all_asic();
      }

      if ( counter - counter_base == 180 )
      {
        save_base_domain_nonce_data();
      }

      if ( !(counter % 1800) )
      {
        get_30minutes_hashrate();
        latest_avg_rate = v0;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            min_temperature = get_min_temperature();
            max_temperature = get_max_temperature();
            min_chip_temperature = get_min_chip_temperature();
            max_chip_temperature = get_max_chip_temperature();
            fprintf(
              pFile_3,
              "%s:%d:%s: 30 mins avg rate [%05.0f], PCB temp [%d - %d], CHIP temp [%d - %d]\n",
              "driver-btm-soc.c",
              3695,
              "check_system_work",
              latest_avg_rate,
              min_temperature,
              max_temperature,
              min_chip_temperature,
              max_chip_temperature);
          }

          fclose(pFile_3);
        }
      }

      if ( aging_is_ongoing() )
      {
        if ( (int)aging_get_time() < 7200 )
        {
          if ( !(counter % 60) )
          {
            aging_update_time(60);
          }
        }
        else
        {
          aging_stop();
        }
      }

      if ( !(counter % 60) )
      {
        check_asic_status();
      }

      if ( counter > counter_base && !((counter - counter_base) % 1800) )
      {
        get_30minutes_hashrate();
        latest_avg_rate = v0;
        get_env_temperature();
        env_temp = *(float *)&v0;
        HIDWORD(v7) = high_chip_temp_flag;
        hash_rate_guard(1, COERCE_FLOAT(high_chip_temp_flag), v7, v8);
      }

      cgtime(&tv_end);
      tv_diff.tv_sec = tv_end.tv_sec - tv_start.tv_sec;
      tv_diff.tv_usec = tv_end.tv_usec - tv_start.tv_usec;
      if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
      {
        --tv_diff.tv_sec;
        tv_diff.tv_usec += 1000000;
      }

      if ( tv_diff.tv_sec <= 0 )
      {
        cgsleep_us(1000000 - tv_diff.tv_usec);
      }
    }
    else
    {
      counter = 0;
      cgsleep_ms(1000);
      reCalculateAVG();
    }
  }
}
