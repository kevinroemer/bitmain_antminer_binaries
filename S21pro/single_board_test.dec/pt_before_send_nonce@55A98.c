int __cdecl pt_before_send_nonce(float *matrix)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  char err_str2_1[16]; // [sp+140h] [bp+138h] BYREF
  char err_str1_1[16]; // [sp+150h] [bp+148h] BYREF
  char err_str2_0[16]; // [sp+160h] [bp+158h] BYREF
  char err_str1_0[16]; // [sp+170h] [bp+168h] BYREF
  char err_str2[16]; // [sp+180h] [bp+178h] BYREF
  char err_str1[16]; // [sp+190h] [bp+188h] BYREF
  int sensor_id; // [sp+1A0h] [bp+198h] BYREF
  int max_temp; // [sp+1A8h] [bp+1A0h]
  int32_t vol_diff; // [sp+1B0h] [bp+1A8h]
  int ret; // [sp+1B4h] [bp+1ACh]
  int env_temp; // [sp+1B8h] [bp+1B0h]
  int test_time; // [sp+1BCh] [bp+1B4h]

  ret = 0;
  vol_diff = 0;
  reset_runtime_info(g_rt.sweep.mode);
  fan_turn_on(BOTH_SIZE);
  if ( pwm_set(g_fan, g_rt.config->fan.fan_speed) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fan %d pwm_set speed %d failed\n", "pt_before_send_nonce", g_fan, g_rt.config->fan.fan_speed);
    snprintf(tmp1, 256u, "fan %d pwm_set speed %d failed", g_fan, g_rt.config->fan.fan_speed);
    log_to_file(tmp1, time_stamp);
  }

  if ( !pf_init(g_rt.config->chain) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s :  init platform failed\n", "pt_before_send_nonce");
    strcpy(tmp1, " init platform failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : interval:%d\n", "pt_before_send_nonce", g_rt.config->interval);
    snprintf(tmp1, 256u, "interval:%d", g_rt.config->interval);
    log_to_file(tmp1, time_stamp);
    power_down(g_rt.config->chain);
    reset_register_cache_value_to_default(g_rt.config->chain);
    reset_registoer_buf();
    set_bt8d_chain(g_rt.config->chain, 26u);
    if ( start_temp_thread() )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : create read temp thread failed\n", "pt_before_send_nonce");
      strcpy(tmp1, "create read temp thread failed");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
    else
    {
      lcd_common_show("Cool down", "Hashboard", nullptr);
      waiting_cool_down(
        g_rt.config->temp.wait_cool_time,
        g_rt.tempval,
        g_rt.config->board.sensor.sensor_num,
        g_rt.config->temp.temp_gap);
      print_fan_speed();
      test_time = 15;
      while ( test_time-- )
      {
        sleep(1u);
      }

      env_temp = get_env_temp();
      if ( env_temp == 65535 )
      {
        env_temp = pf_get_min_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
        set_env_temp(env_temp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : env temp: %d\n", "pt_before_send_nonce", env_temp);
        snprintf(tmp1, 256u, "env temp: %d", env_temp);
        log_to_file(tmp1, time_stamp);
        if ( env_temp <= 19 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : env temp %d is too low, pattern text exit\n", "pt_before_send_nonce", env_temp);
          snprintf(tmp1, 256u, "env temp %d is too low, pattern text exit", env_temp);
          log_to_file(tmp1, time_stamp);
          return -1;
        }

        if ( env_temp > 40 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : env temp %d is too high, pattern text exit\n", "pt_before_send_nonce", env_temp);
          snprintf(tmp1, 256u, "env temp %d is too high, pattern text exit", env_temp);
          log_to_file(tmp1, time_stamp);
          return -1;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : env temp have exist:%d\n", "pt_before_send_nonce", env_temp);
        snprintf(tmp1, 256u, "env temp have exist:%d", env_temp);
        log_to_file(tmp1, time_stamp);
      }

      g_bringup_temp = env_temp;
      vol_diff = get_vol_comp(env_temp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : vol diff:%d\n", "pt_before_send_nonce", vol_diff);
      snprintf(tmp1, 256u, "vol diff:%d", vol_diff);
      log_to_file(tmp1, time_stamp);
      g_diff = vol_diff;
      pwm_set(g_fan, 100u);
      chain_reset_low(g_rt.config->chain);
      lcd_common_show("Power on", "Hashboard", nullptr);
      if ( !pf_power_on(g_rt.config->tests[0].pre_open_core_voltage) )
      {
        set_sweep_err_state(11, 1);
        power_down(g_rt.config->chain);
        lcd_common_show("Power on", "err", nullptr);
        return -1;
      }
      else
      {
        reset_hash_board(g_rt.config->chain);
        set_chain_reg_connect_left_diode_to_temp(g_rt.config->chain);
        print_fan_speed();
        sensor_id = 0;
        if ( !read_temperature_from_CtrlBoard_N_times(3u, &sensor_id) )
        {
          memset(tmp1, 0, 64u);
          sprintf(tmp1, "sensor[%d] err", sensor_id);
          err_exit(tmp1);
        }

        start_recv_thread();
        create_power_heart_beat_thread();
        ret = get_register_info(0, 0, 1, "BM1370");
        if ( g_rt.config->asics == ret )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : first find asic num %d\n", "pt_before_send_nonce", ret);
          snprintf(tmp1, 256u, "first find asic num %d", ret);
          log_to_file(tmp1, time_stamp);
          set_register_stage_1();
          set_chain_ticketmask(g_rt.config->chain, 65535u);
          uart_flush_rx(g_rt.config->chain);
          set_register_stage_2();
          usleep(1000000u);
          do_core_reset_0(nullptr);
          usleep(1000000u);
          pwm_set(g_fan, 30u);
          g_pwm_enable = 1;
          sleep(5u);
          set_register_stage_3(matrix);
          usleep(1000000u);
          set_chain_reg_connect_left_diode_to_temp(g_rt.config->chain);
          g_rt.read_sensor_power_by_hashboard = 1;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : read temp and domain voltage before heating...\n", "pt_before_send_nonce");
          strcpy(tmp1, "read temp and domain voltage before heating...");
          log_to_file(tmp1, time_stamp);
          lcd_common_show("Heating", "Hashboard", nullptr);
          if ( !wait_board_temp(g_rt.tempval, g_rt.config->board.sensor.sensor_num, 56) )
          {
            goto LABEL_x64B0;
          }

          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : err temp low...\n", "pt_before_send_nonce");
          strcpy(tmp1, "err temp low...");
          log_to_file(tmp1, time_stamp);
          max_temp = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
          if ( max_temp <= 51 )
          {
            set_sweep_err_state(15, 1);
            snprintf(err_str1_0, 16u, "Max %d", max_temp);
            snprintf(err_str2_0, 16u, "Need %d ~ %d", 52, 56);
            lcd_common_show("Heating Board", err_str1_0, err_str2_0);
            return -1;
          }
          else
          {
LABEL_x64B0:
            if ( !set_voltage_by_step(
                    g_rt.config->tests[0].pre_open_core_voltage,
                    vol_diff + g_rt.config->tests[0].voltage,
                    10u) )
            {
              return -1;
            }
            else
            {
              ret = get_register_info(0, 0, 1, "BM1370");
              if ( g_rt.config->asics == ret )
              {
                print_time_stamp(time_stamp, 48);
                printf("%s ", time_stamp);
                printf("%s : second find asic num %d\n", "pt_before_send_nonce", ret);
                snprintf(tmp1, 256u, "second find asic num %d", ret);
                log_to_file(tmp1, time_stamp);
                set_chain_reg_connect_left_diode_to_temp(g_rt.config->chain);
                set_chain_core_nonce_overflow_control(g_rt.config->chain, 0);
                set_chain_baud(g_rt.config->chain, g_rt.config->speed.baudrate);
                usleep(200000u);
                g_pwm_enable = 1;
                return 0;
              }
              else
              {
                set_sweep_err_state(13, 1);
                power_down(g_rt.config->chain);
                snprintf(err_str1_1, 16u, "Only %d", ret);
                snprintf(err_str2_1, 16u, "Need %d", g_rt.config->asics);
                lcd_common_show("Find asics 2", err_str1_1, err_str2_1);
                return -1;
              }
            }
          }
        }
        else
        {
          set_sweep_err_state(12, 0);
          power_down(g_rt.config->chain);
          snprintf(err_str1, 16u, "Only %d", ret);
          snprintf(err_str2, 16u, "Need %d", g_rt.config->asics);
          lcd_common_show("Find asics 1", err_str1, err_str2);
          return -1;
        }
      }
    }
  }
}
