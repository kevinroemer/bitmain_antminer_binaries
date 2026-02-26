int __cdecl pt_before_send_nonce(float *matrix)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  char err_str2_1[16]; // [sp+144h] [bp+13Ch] BYREF
  char err_str1_1[16]; // [sp+154h] [bp+14Ch] BYREF
  char err_str2_0[16]; // [sp+164h] [bp+15Ch] BYREF
  char err_str1_0[16]; // [sp+174h] [bp+16Ch] BYREF
  char err_str2[16]; // [sp+184h] [bp+17Ch] BYREF
  char err_str1[19]; // [sp+194h] [bp+18Ch] BYREF
  int max_temp; // [sp+1A8h] [bp+1A0h]
  bool res; // [sp+1AFh] [bp+1A7h]
  int ret; // [sp+1B0h] [bp+1A8h]
  int env_temp; // [sp+1B4h] [bp+1ACh]
  int test_time; // [sp+1B8h] [bp+1B0h]
  int32_t vol_diff; // [sp+1BCh] [bp+1B4h]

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
        if ( env_temp <= 23 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : env temp %d is too low, pattern text exit\n", "pt_before_send_nonce", env_temp);
          snprintf(tmp1, 256u, "env temp %d is too low, pattern text exit", env_temp);
          log_to_file(tmp1, time_stamp);
          return -1;
        }

        if ( env_temp > 30 )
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

      if ( check_is_multiple_ft_version(qr_code.chip_ftversion) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : current ft_version : \n", "pt_before_send_nonce");
        strcpy(tmp1, "current ft_version : ");
        log_to_file(tmp1, time_stamp);
        log_out_multiple_ft_bin_info(&qr_code.ft_bin_list);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : current ft_version : %s, bin : %s\n",
          "pt_before_send_nonce",
          qr_code.chip_ftversion,
          qr_code.chip_bin);
        snprintf(tmp1, 256u, "current ft_version : %s, bin : %s", qr_code.chip_ftversion, qr_code.chip_bin);
        log_to_file(tmp1, time_stamp);
      }

      if ( is_ft("F1V02B5C1-3") )
      {
        g_rt.config->standard.nonce_rate = 9700;
        g_rt.config->standard.asic_nonce_rate = 9680;
      }
      else
      {
        is_ft("F1V02B5C1-4");
        if ( is_ft("F1V02B3C1-4") )
        {
          g_rt.config->standard.nonce_rate = 9730;
          g_rt.config->standard.asic_nonce_rate = 9710;
        }

        else if ( is_ft("F1V02B4C1-2-3_F1V02B5C1-3-4") )
        {
          g_rt.config->standard.nonce_rate = 9730;
          g_rt.config->standard.asic_nonce_rate = 9710;
        }

        else if ( is_ft("F1V03B2C1-4") )
        {
          g_rt.config->standard.nonce_rate = 9620;
          g_rt.config->standard.asic_nonce_rate = 9550;
        }

        else if ( is_ft("F1V03B2C2-1") )
        {
          g_rt.config->standard.nonce_rate = 9620;
          g_rt.config->standard.asic_nonce_rate = 9550;
        }

        else if ( is_ft("F1V03B3C2-2") || is_ft("F1V03B1C1-3") )
        {
          g_rt.config->standard.nonce_rate = 9600;
          g_rt.config->standard.asic_nonce_rate = 9550;
        }

        else if ( is_ft("F1V03B3C2-1") || is_ft("F1V03B3C2-3") )
        {
          g_rt.config->standard.nonce_rate = 9650;
          g_rt.config->standard.asic_nonce_rate = 9600;
        }
        else
        {
          g_rt.config->standard.nonce_rate = 9750;
          g_rt.config->standard.asic_nonce_rate = 9730;
        }
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : fix standard nonce rate to %d, fix standard asic nonce rate to %d\n",
        "pt_before_send_nonce",
        g_rt.config->standard.nonce_rate,
        g_rt.config->standard.asic_nonce_rate);
      snprintf(
        tmp1,
        256u,
        "fix standard nonce rate to %d, fix standard asic nonce rate to %d",
        g_rt.config->standard.nonce_rate,
        g_rt.config->standard.asic_nonce_rate);
      log_to_file(tmp1, time_stamp);
      g_bringup_temp = env_temp;
      vol_diff = get_vol_comp(env_temp);
      if ( is_ft("F1V02B5C1-3") )
      {
        vol_diff -= 10;
      }
      else
      {
        is_ft("F1V02B5C1-4");
      }

      if ( strstr(g_rt.config->board.board_name, "A3HB70502") )
      {
        if ( is_ft("F1V02B2C1-1") || is_ft("F1V02B3C1-3") )
        {
          vol_diff = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : A3HB70502 F1V02B2C1-1 F1V02B3C1-3 will sub vol 0\n", "pt_before_send_nonce");
          strcpy(tmp1, "A3HB70502 F1V02B2C1-1 F1V02B3C1-3 will sub vol 0");
          log_to_file(tmp1, time_stamp);
        }
      }

      if ( strstr(g_rt.config->board.board_name, "A3HB70501") )
      {
        if ( is_ft("F1V02B1C1-1")
          || is_ft("F1V02B1C1-2")
          || is_ft("F1V02B3C1-4")
          || is_ft("F1V02B5C1-2")
          || is_ft("F1V02B4C1-4") )
        {
          vol_diff = 0;
          g_rt.config->standard.nonce_rate = 9710;
          g_rt.config->standard.asic_nonce_rate = 9680;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : A3HB70501 F1V02B1C1-1 will sub vol 0\n", "pt_before_send_nonce");
          strcpy(tmp1, "A3HB70501 F1V02B1C1-1 will sub vol 0");
          log_to_file(tmp1, time_stamp);
        }
      }

      if ( strstr(g_rt.config->board.board_name, "A3HB70503") )
      {
        if ( is_ft("E1V07B5C1-3") || is_ft("E1V07B4C2-1") || is_ft("E1V07B3C2-1") || is_ft("E1V07B3C1-4") )
        {
          vol_diff = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : A3HB70501 1370 pf chip test will sub vol 0\n", "pt_before_send_nonce");
          strcpy(tmp1, "A3HB70501 1370 pf chip test will sub vol 0");
          log_to_file(tmp1, time_stamp);
        }
      }

      if ( strstr(g_rt.config->board.board_name, "A3HB70503") )
      {
        if ( is_ft_x("F1V03") )
        {
          vol_diff = 5;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : A3HB70501 1370 pf chip test will sub vol 5\n", "pt_before_send_nonce");
          strcpy(tmp1, "A3HB70501 1370 pf chip test will sub vol 5");
          log_to_file(tmp1, time_stamp);
        }
      }

      if ( strstr(g_rt.config->board.board_name, "A3HB70503") )
      {
        if ( is_ft("F1V03B3C2-1")
          || is_ft("F1V03B3C2-3-4_F1V03B3C1-2-3")
          || is_ft("F1V03B3C2-3-4_F1V03B3C1-1-3")
          || is_ft("F1V03B3C2-3") )
        {
          vol_diff -= 5;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : A3HB70503 1370 pf chip test will sub vol -5\n", "pt_before_send_nonce");
          strcpy(tmp1, "A3HB70503 1370 pf chip test will sub vol -5");
          log_to_file(tmp1, time_stamp);
        }
      }

      if ( strstr(g_rt.config->board.board_name, "A3HB70503") )
      {
        if ( is_ft("F1V03B2C1-4") || is_ft("F1V03B3C2-1") )
        {
          vol_diff = -5;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : A3HB70503 1370 pf chip test will sub vol -5\n", "pt_before_send_nonce");
          strcpy(tmp1, "A3HB70503 1370 pf chip test will sub vol -5");
          log_to_file(tmp1, time_stamp);
        }
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : vol diff:%d\n", "pt_before_send_nonce", vol_diff);
      snprintf(tmp1, 256u, "vol diff:%d", vol_diff);
      log_to_file(tmp1, time_stamp);
      g_diff = vol_diff;
      pwm_set(g_fan, 100u);
      chain_reset_low(g_rt.config->chain);
      lcd_common_show("Power on", "Hashboard", nullptr);
      res = pf_power_on(g_rt.config->tests[0].pre_open_core_voltage);
      if ( !res )
      {
        set_sweep_err_state(11, 1);
        power_down(g_rt.config->chain);
        lcd_common_show("Power on", "err", nullptr);
        return -1;
      }
      else
      {
        res = temp_sensor_check();
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : first sensor check res:%d\n", "pt_before_send_nonce", res);
        snprintf(tmp1, 256u, "first sensor check res:%d", res);
        log_to_file(tmp1, time_stamp);
        if ( !res )
        {
          lcd_common_show("Sensor Check", "Err", nullptr);
          bitmain_power_off();
          return -1;
        }
        else
        {
          reset_hash_board(g_rt.config->chain);
          set_chain_reg_connect_left_diode_to_temp(g_rt.config->chain);
          print_fan_speed();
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
            pwm_set(g_fan, 20u);
            set_register_stage_3(matrix);
            usleep(1000000u);
            g_pwm_enable = 1;
            set_chain_reg_connect_left_diode_to_temp(g_rt.config->chain);
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : read temp and domain voltage before heating...\n", "pt_before_send_nonce");
            strcpy(tmp1, "read temp and domain voltage before heating...");
            log_to_file(tmp1, time_stamp);
            lcd_common_show("Heating", "Hashboard", nullptr);
            if ( !wait_board_temp(g_rt.tempval, g_rt.config->board.sensor.sensor_num, 57) )
            {
              goto LABEL_x60E92;
            }

            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : err temp low...\n", "pt_before_send_nonce");
            strcpy(tmp1, "err temp low...");
            log_to_file(tmp1, time_stamp);
            max_temp = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
            if ( max_temp <= 52 )
            {
              set_sweep_err_state(15, 1);
              snprintf(err_str1_0, 16u, "Max %d", max_temp);
              snprintf(err_str2_0, 16u, "Need %d ~ %d", 53, 57);
              lcd_common_show("Heating Board", err_str1_0, err_str2_0);
              return -1;
            }
            else
            {
LABEL_x60E92:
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
}
