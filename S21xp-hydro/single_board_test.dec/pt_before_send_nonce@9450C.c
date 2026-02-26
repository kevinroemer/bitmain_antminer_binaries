int __cdecl pt_before_send_nonce(float *matrix)
{
  float v1; // s0
  int v3; // r2
  int v4; // r2
  uint32_t v5; // r2
  uint32_t v6; // r2
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int32_t env_temp; // [sp+858h] [bp+850h]
  int comp; // [sp+85Ch] [bp+854h]

  comp = 0;
  reset_register_cache_value_to_default(g_rt.config->chain);
  reset_runtime_info(g_rt.sweep.mode);
  if ( pwm_set(g_fan, g_rt.config->fan.fan_speed) )
  {
    snprintf(tmp1, 256u, "fan %d pwm_set speed %d failed", g_fan, g_rt.config->fan.fan_speed);
    puts(tmp1);
  }

  strcpy(tmp1, " pf_init\n");
  puts(tmp1);
  if ( !pf_init(g_rt.config->chain) )
  {
    strcpy(tmp1, " init platform failed\n");
    puts(tmp1);
    return -1;
  }
  else
  {
    enable_power_calibration();
    set_bt8d_chain(g_rt.config->chain, 26u);
    reset_register_buf();
    chain_reset_high(g_rt.config->chain);
    strcpy(tmp1, "chain reset high");
    puts(tmp1);
    sleep(1u);
    if ( start_temp_thread() )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: create read temp thread failed\n", "pt_before_send_nonce");
      strcpy(tmp1, "create read temp thread failed");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
    else
    {
      waiting_cool_down(
        g_rt.config->temp.wait_cool_time,
        (int8_t *)g_rt.tempval,
        g_rt.config->board.sensor.sensor_num,
        g_rt.config->temp.temp_gap);
      env_temp = pf_get_min_value((int8_t *)g_rt.tempval, g_rt.config->board.sensor.sensor_num);
      if ( env_temp <= 35 )
      {
        if ( env_temp > 29 )
        {
          g_diff = get_vol_comp(env_temp);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: g_diff:%d\n", "pt_before_send_nonce", g_diff);
          snprintf(tmp1, 2048u, "g_diff:%d", g_diff);
          log_to_file(tmp1, time_stamp);
          if ( !APW_power_on(g_power_version, g_rt.config->tests[0].pre_open_core_voltage) )
          {
            return -1;
          }

          else if ( !pic_power_on_hashboard(g_rt.config->chain) )
          {
            return -1;
          }
          else
          {
            set_register_stage_1();
            if ( start_recv_thread() )
            {
              strcpy(tmp1, "start recv thread fail");
              puts(tmp1);
              return -1;
            }
            else
            {
              reset_hash_board(g_rt.config->chain);
              gAsic_num = get_register_info(0, 0, 1, "BM1370");
              if ( g_rt.config->asics == gAsic_num )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s: first find asic num %d\n\n", "pt_before_send_nonce", gAsic_num);
                snprintf(tmp1, 2048u, "first find asic num %d\n", gAsic_num);
                log_to_file(tmp1, time_stamp);
                adc_get_domain_voltage(g_rt.config->chain, 0, 0);
                adc_get_domain_voltage(g_rt.config->chain, 0, 1u);
                adc_get_domain_voltage(g_rt.config->chain, 0, 2u);
                adc_get_domain_voltage(g_rt.config->chain, 0, 3u);
                set_register_stage_2();
                set_register_stage_3(matrix);
                adc_get_domain_voltage(g_rt.config->chain, 0, 0);
                adc_get_domain_voltage(g_rt.config->chain, 0, 1u);
                adc_get_domain_voltage(g_rt.config->chain, 0, 2u);
                adc_get_domain_voltage(g_rt.config->chain, 0, 3u);
                usleep(1000000u);
                if ( g_rt.config->is_super )
                {
                  set_chain_chip_nonce_offset(g_rt.config->chain, 1, 0);
                }

                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s: wait board temp come to %d\n", "pt_before_send_nonce", g_rt.config->board.wait_temp);
                snprintf(tmp1, 2048u, "wait board temp come to %d", g_rt.config->board.wait_temp);
                log_to_file(tmp1, time_stamp);
                if ( wait_board_temp(
                       (int8_t *)g_rt.tempval,
                       g_rt.config->board.sensor.sensor_num,
                       g_rt.config->board.wait_temp) )
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: wait_board_temp timeout\n", "pt_before_send_nonce");
                  strcpy(tmp1, "wait_board_temp timeout");
                  log_to_file(tmp1, time_stamp);
                  return -1;
                }
                else
                {
                  print_time_stamp(time_stamp, 48);
                  printf("%s ", time_stamp);
                  printf("%s: set vol:%d\n", "pt_before_send_nonce", g_rt.config->tests[0].voltage);
                  snprintf(tmp1, 2048u, "set vol:%d", g_rt.config->tests[0].voltage);
                  log_to_file(tmp1, time_stamp);
                  if ( !set_pattern_test_voltage_by_step(
                          g_rt.config->tests[0].pre_open_core_voltage,
                          g_rt.config->tests[0].voltage,
                          5u) )
                  {
                    return -1;
                  }
                  else
                  {
                    usleep(4000000u);
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    get_miner_power();
                    printf("%s: power = %f \n", "pt_before_send_nonce", v1);
                    get_miner_power();
                    snprintf(tmp1, 2048u, "power = %f ", v1);
                    log_to_file(tmp1, time_stamp);
                    print_time_stamp(time_stamp, 48);
                    printf("%s ", time_stamp);
                    printf("%s: g_diff = %d mv\n", "pt_before_send_nonce", g_diff);
                    snprintf(tmp1, 2048u, "g_diff = %d mv", g_diff);
                    log_to_file(tmp1, time_stamp);
                    set_pattern_test_voltage_by_step(
                      g_rt.config->tests[0].voltage - comp,
                      g_diff + g_rt.config->tests[0].voltage,
                      1u);
                    adc_get_domain_voltage(g_rt.config->chain, 0, 3u);
                    gAsic_num = get_register_info(0, 0, 1, "BM1370");
                    if ( g_rt.config->asics == gAsic_num )
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf("%s: second find asic num %d\n\n", "pt_before_send_nonce", gAsic_num);
                      snprintf(tmp1, 2048u, "second find asic num %d\n", gAsic_num);
                      log_to_file(tmp1, time_stamp);
                      g_pwm_enable = 1;
                      return 0;
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      printf("%s ", time_stamp);
                      printf("%s: only find asic num %d\n\n", "pt_before_send_nonce", gAsic_num);
                      snprintf(tmp1, 2048u, "only find asic num %d\n", gAsic_num);
                      log_to_file(tmp1, time_stamp);
                      if ( g_sweep_err_code )
                      {
                        v6 = g_sweep_err_code;
                      }
                      else
                      {
                        v6 = (gAsic_num << 8) | 7;
                      }

                      g_sweep_err_code = v6;
                      return -1;
                    }
                  }
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s: only find asic num %d\n\n", "pt_before_send_nonce", gAsic_num);
                snprintf(tmp1, 2048u, "only find asic num %d\n", gAsic_num);
                log_to_file(tmp1, time_stamp);
                if ( g_sweep_err_code )
                {
                  v5 = g_sweep_err_code;
                }
                else
                {
                  v5 = (gAsic_num << 8) | 7;
                }

                g_sweep_err_code = v5;
                return -1;
              }
            }
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: ENV temperature too low\n", "pt_before_send_nonce");
          strcpy(tmp1, "ENV temperature too low");
          log_to_file(tmp1, time_stamp);
          if ( g_sweep_err_code )
          {
            v4 = g_sweep_err_code;
          }
          else
          {
            v4 = (env_temp << 8) | 2;
          }

          g_sweep_err_code = v4;
          return -1;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: env temp %d is too high, pattern text exit\n\n", "pt_before_send_nonce", env_temp);
        snprintf(tmp1, 2048u, "env temp %d is too high, pattern text exit\n", env_temp);
        log_to_file(tmp1, time_stamp);
        if ( g_sweep_err_code )
        {
          v3 = g_sweep_err_code;
        }
        else
        {
          v3 = (env_temp << 8) | 1;
        }

        g_sweep_err_code = v3;
        return -1;
      }
    }
  }
}
