void __noreturn check_system_work()
{
  int v0; // r4
  unsigned int v1; // t1
  int v2; // r4
  all_parameters *v3; // r2
  int v4; // r1
  unsigned int v5; // [sp+Ch] [bp-4h]
  char tmp42[2048]; // [sp+14h] [bp+4h] BYREF
  timeval diff; // [sp+814h] [bp+804h]
  timeval tv_reboot_start; // [sp+C1Ch] [bp+C0Ch] BYREF
  timeval tv_reboot; // [sp+C24h] [bp+C14h] BYREF
  timeval tv_end; // [sp+C2Ch] [bp+C1Ch] BYREF
  timeval tv_start; // [sp+C34h] [bp+C24h] BYREF
  int error_asic; // [sp+C3Ch] [bp+C2Ch]
  int offset; // [sp+C40h] [bp+C30h]
  int run_counter; // [sp+C44h] [bp+C34h]
  int avg_num; // [sp+C48h] [bp+C38h]
  int asic_num; // [sp+C4Ch] [bp+C3Ch]
  int j; // [sp+C50h] [bp+C40h]
  int i; // [sp+C54h] [bp+C44h]

  i = 0;
  j = 0;
  cgtime(&tv_end);
  cgtime(&tv_reboot);
  copy_time(&tv_start, &tv_end);
  copy_time(&tv_reboot_start, &tv_reboot);
  asic_num = 0;
  error_asic = 0;
  avg_num = 0;
  run_counter = 0;
  while ( 1 )
  {
    if ( doTestPatten )
    {
      cgsleep_ms(100);
    }
    else
    {
      cgtime(&tv_end);
      cgtime(&tv_reboot);
      diff.tv_sec = tv_end.tv_sec - tv_start.tv_sec;
      diff.tv_usec = tv_end.tv_usec - tv_start.tv_usec;
      if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
      {
        --diff.tv_sec;
        diff.tv_usec += 1000000;
      }

      if ( diff.tv_sec > 60 || global_stop && diff.tv_sec > 30 )
      {
        ++run_counter;
        asic_num = 0;
        error_asic = 0;
        avg_num = 0;
        for ( i = 0; i <= 15; ++i )
        {
          if ( dev->chain_exist[i] )
          {
            asic_num += dev->chain_asic_num[i];
            for ( j = 0; dev->chain_asic_num[i] > j; ++j )
            {
              nonce_num[i][j][nonce_times % 60] = dev->chain_asic_nonce[i][j];
              v0 = (i << 7) + j + 354;
              v1 = dev->chain_exist[2 * v0];
              avg_num += *(&dev->pwm_value + 2 * v0);
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                v2 = (i << 7) + j + 354;
                v5 = dev->chain_exist[2 * v2];
                snprintf(
                  tmp42,
                  2048u,
                  "%s: chain %d asic %d asic_nonce_num %d",
                  "check_system_work",
                  i,
                  j,
                  *(&dev->pwm_value + 2 * v2));
                applog(7, tmp42, 0);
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
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "%s: avg_num %d asic_num %d", "check_system_work", avg_num, asic_num);
            applog(7, tmp42, 0);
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
            for ( j = 0; dev->chain_asic_num[i] > j; ++j )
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

              v3 = dev;
              v4 = (i << 7) + j + 354;
              *(&dev->pwm_value + 2 * v4) = 0;
              v3->chain_exist[2 * v4] = 0;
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
