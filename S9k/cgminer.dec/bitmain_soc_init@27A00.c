int __cdecl bitmain_soc_init(init_config config)
{
  double v1; // d0
  const char *v2; // r3
  int dhash_acc_control; // r0
  int v5; // r0
  float v6; // r1
  float v7; // r2
  uint32_t *v8; // r3
  sysinfo si; // [sp+10h] [bp+0h] BYREF
  FILE *pFile_8; // [sp+50h] [bp+40h]
  FILE *pFile_9; // [sp+54h] [bp+44h]
  FILE *pFile_10; // [sp+58h] [bp+48h]
  FILE *pFile_17; // [sp+5Ch] [bp+4Ch]
  FILE *pFile_18; // [sp+60h] [bp+50h]
  FILE *pFile_19; // [sp+64h] [bp+54h]
  FILE *pFile_20; // [sp+68h] [bp+58h]
  FILE *pFile_21; // [sp+6Ch] [bp+5Ch]
  FILE *pFile_16; // [sp+70h] [bp+60h]
  FILE *pFile_15; // [sp+74h] [bp+64h]
  FILE *pFile_14; // [sp+78h] [bp+68h]
  FILE *pFile_13; // [sp+7Ch] [bp+6Ch]
  FILE *pFile_12; // [sp+80h] [bp+70h]
  FILE *pFile_11; // [sp+84h] [bp+74h]
  FILE *pFile_7; // [sp+88h] [bp+78h]
  FILE *pFile_4; // [sp+8Ch] [bp+7Ch]
  FILE *pFile_5; // [sp+90h] [bp+80h]
  FILE *pFile_6; // [sp+94h] [bp+84h]
  FILE *pFile_3; // [sp+98h] [bp+88h]
  FILE *pFile_1; // [sp+9Ch] [bp+8Ch]
  FILE *pFile_2; // [sp+A0h] [bp+90h]
  FILE *pFile_0; // [sp+A4h] [bp+94h]
  FILE *pFile; // [sp+A8h] [bp+98h]
  char *initlogfile; // [sp+ACh] [bp+9Ch]
  int ret; // [sp+B0h] [bp+A0h]
  uint16_t crc; // [sp+B6h] [bp+A6h]
  int offset; // [sp+B8h] [bp+A8h]
  float max_freq; // [sp+BCh] [bp+ACh]
  int y; // [sp+C0h] [bp+B0h]
  int x; // [sp+C4h] [bp+B4h]

  crc = 0;
  x = 0;
  y = 0;
  ret = 0;
  initlogfile = "/tmp/initlog";
  opt_multi_version = 1;
  set_privite_log_file("/tmp/initlog", &init_log_bak);
  log_init();
  aging_get_info();
  freq_mode = 2;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: This is %s fix freq version\n",
        "driver-btm-soc.c",
        6404,
        "bitmain_soc_init",
        g_miner_type);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      if ( is_special_mode() )
      {
        v2 = "enabled";
      }
      else
      {
        v2 = "disabled";
      }

      fprintf(pFile_0, "%s:%d:%s: special mode: %s\n", "driver-btm-soc.c", 6407, "bitmain_soc_init", v2);
    }

    fclose(pFile_0);
  }

  if ( is_economic_mode() )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: This is economic mode\n", "driver-btm-soc.c", 6410, "bitmain_soc_init");
      }

      fclose(pFile_1);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(pFile_2, "%s:%d:%s: This is high performance mode\n", "driver-btm-soc.c", 6414, "bitmain_soc_init");
    }

    fclose(pFile_2);
  }

  show_mode();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(
        pFile_3,
        "%s:%d:%s: last commit version: 2f40e5d commit time: 2019-06-25 15:53:07 build: 2019-06-25 16:07:18\n",
        "driver-btm-soc.c",
        6419,
        "bitmain_soc_init");
    }

    fclose(pFile_3);
  }

  sysinfo_0(&si);
  if ( si.totalram <= 1000000000 )
  {
    if ( si.totalram <= 500000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 251658240;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(
            pFile_6,
            "%s:%d:%s: Detect 256MB control board of XILINX\n",
            "driver-btm-soc.c",
            6440,
            "bitmain_soc_init");
        }

        fclose(pFile_6);
      }
    }
    else
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_5 = fopen(log_file, "a+");
        if ( pFile_5 )
        {
          fprintf(
            pFile_5,
            "%s:%d:%s: Detect 512MB control board of XILINX\n",
            "driver-btm-soc.c",
            6434,
            "bitmain_soc_init");
        }

        fclose(pFile_5);
      }
    }
  }
  else
  {
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, "%s:%d:%s: Detect 1GB control board of XILINX\n", "driver-btm-soc.c", 6428, "bitmain_soc_init");
      }

      fclose(pFile_4);
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_7 = fopen(log_file, "a+");
    if ( pFile_7 )
    {
      fprintf(
        pFile_7,
        "%s:%d:%s: Miner compile time: %s type: %s\n",
        "driver-btm-soc.c",
        6443,
        "bitmain_soc_init",
        g_miner_compiletime,
        g_miner_type);
    }

    fclose(pFile_7);
  }

  config_parameter = config;
  if ( config.token_type == 81 )
  {
    crc = CRC16(&config_parameter.token_type, 30u);
    if ( crc == config_parameter.crc )
    {
      ret = bitmain_axi_init();
      if ( ret )
      {
        return ret;
      }
      else
      {
        ret = check_pool_worker();
        if ( ret )
        {
          return ret;
        }
        else
        {
          ret = check_pool_for_validation();
          if ( ret )
          {
            return ret;
          }
          else
          {
            StartHttpThread();
            ret = check_fan_num();
            if ( ret )
            {
              return ret;
            }
            else
            {
              ret = check_chain();
              if ( !ret || dev->chain_num && freq_mode && freq_mode != 2 )
              {
                ret = eeprom_date_check();
                if ( !ret || dev->chain_num && freq_mode && freq_mode != 2 )
                {
                  ret = check_hashboard_hardware_info();
                  if ( ret )
                  {
                    return ret;
                  }
                  else
                  {
                    init_sweep_config();
                    init_pulse_mode();
                    if ( is_force_mode() )
                    {
                      if ( is_column_sweep() )
                      {
                        ret = sweep_freq_by_column();
                        if ( ret )
                        {
                          return ret;
                        }
                      }

                      else if ( is_board_sweep() )
                      {
                        boardsweep_task();
                      }
                      else
                      {
                        scan_freq_scan_by_column();
                      }

                      if ( is_scan_freq_trigged_and_succeeded() )
                      {
                        clear_probability_file();
                        remove("/nvdata/high_temp_assert_history");
                      }
                    }
                    else
                    {
                      scan_freq_mark_success();
                    }

                    if ( !is_fixed_mode() )
                    {
                      if ( enable_get_freq_from_eeprom )
                      {
                        get_freq_result_from_eeprom();
                      }
                      else
                      {
                        get_freq_result(config_parameter.frequency);
                      }
                    }

                    read_nonce_reg_id = (thr_info *)calloc(1u, 64u);
                    if ( thr_info_create(
                           read_nonce_reg_id,
                           nullptr,
                           (void *(*)(void *))get_nonce_and_register,
                           read_nonce_reg_id) )
                    {
                      if ( log_level > 4 )
                      {
                        print_crt_time_to_file(log_file, 4u);
                        pFile_10 = fopen(log_file, "a+");
                        if ( pFile_10 )
                        {
                          fprintf(
                            pFile_10,
                            "%s:%d:%s: create thread for get nonce and register from FPGA failed\n",
                            "driver-btm-soc.c",
                            6526,
                            "bitmain_soc_init");
                        }

                        fclose(pFile_10);
                      }

                      return -5;
                    }
                    else
                    {
                      pthread_detach(read_nonce_reg_id->pth);
                      if ( (*((_BYTE *)&config_parameter + 4) & 1) != 0 )
                      {
                        if ( log_level > 3 )
                        {
                          print_crt_time_to_file(log_file, 3u);
                          pFile_11 = fopen(log_file, "a+");
                          if ( pFile_11 )
                          {
                            fprintf(pFile_11, "%s:%d:%s: reset all...\n", "driver-btm-soc.c", 6534, "bitmain_soc_init");
                          }

                          fclose(pFile_11);
                        }

                        set_QN_write_data_command(2155905039u);
                        sleep(2u);
                        set_PWM(100u);
                      }

                      set_Hardware_version(1073741824u);
                      read_fpga_id(FPGA_ID_str);
                      if ( log_level > 3 )
                      {
                        print_crt_time_to_file(log_file, 3u);
                        pFile_12 = fopen(log_file, "a+");
                        if ( pFile_12 )
                        {
                          fprintf(
                            pFile_12,
                            "%s:%d:%s: miner ID : %s\n",
                            "driver-btm-soc.c",
                            6542,
                            "bitmain_soc_init",
                            FPGA_ID_str);
                        }

                        fclose(pFile_12);
                      }

                      init_miner_version();
                      dev->baud = 26;
                      set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
                      set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
                      set_PWM(100u);
                      sleep(1u);
                      ret = init_pic();
                      if ( !ret || dev->chain_num && freq_mode && freq_mode != 2 )
                      {
                        get_pic_software_version_all_chain();
                        power_init();
                        init_working_voltage();
                        update_highest_voltage();
                        ret = set_iic_power_to_highest_voltage();
                        if ( ret )
                        {
                          return ret;
                        }
                        else
                        {
                          get_ideal_hash_rate();
                          if ( !is_fixed_mode() )
                          {
                            eeprom_dump();
                          }

                          if ( (unsigned __int8)is_T11() != 1 && log_level > 3 )
                          {
                            print_crt_time_to_file(log_file, 3u);
                            pFile_13 = fopen(log_file, "a+");
                            if ( pFile_13 )
                            {
                              get_average_voltage();
                              fprintf(
                                pFile_13,
                                "%s:%d:%s: the current avg vol is %5.2f\n",
                                "driver-btm-soc.c",
                                6574,
                                "bitmain_soc_init",
                                v1);
                            }

                            fclose(pFile_13);
                          }

                          if ( (*((_BYTE *)&config_parameter + 4) & 8) != 0 )
                          {
                            dev->frequency = config_parameter.frequency;
                            sprintf(dev->frequency_t, "%u", dev->frequency);
                          }

                          dev->fan_eft = (*((_BYTE *)&config_parameter + 4) & 2) != 0;
                          dev->fan_pwm = config_parameter.fan_pwm_percent;
                          if ( log_level > 3 )
                          {
                            print_crt_time_to_file(log_file, 3u);
                            pFile_14 = fopen(log_file, "a+");
                            if ( pFile_14 )
                            {
                              fprintf(
                                pFile_14,
                                "%s:%d:%s: fan_eft : %d  fan_pwm : %d\n",
                                "driver-btm-soc.c",
                                6585,
                                "bitmain_soc_init",
                                dev->fan_eft,
                                dev->fan_pwm);
                            }

                            fclose(pFile_14);
                          }

                          if ( opt_multi_version )
                          {
                            dhash_acc_control = get_dhash_acc_control();
                            set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
                          }

                          cgsleep_ms(10);
                          init_address_info();
                          set_default_uart_baud();
                          ret = bring_up_all_chain();
                          if ( !ret || dev->chain_num && freq_mode && freq_mode != 2 )
                          {
                            set_working_uart_baud();
                            set_iic_for_temperature();
                            if ( log_level > 3 )
                            {
                              print_crt_time_to_file(log_file, 3u);
                              pFile_15 = fopen(log_file, "a+");
                              if ( pFile_15 )
                              {
                                fprintf(
                                  pFile_15,
                                  "%s:%d:%s: set TICKET_MASK\n",
                                  "driver-btm-soc.c",
                                  6600,
                                  "bitmain_soc_init");
                              }

                              fclose(pFile_15);
                            }

                            set_asic_ticket_mask(ticket_mask);
                            cgsleep_ms(10);
                            detect_environment_temperature();
                            set_clock_delay_control(All_Chain, g_pulse_mode);
                            open_core_bm1393(1, All_Chain);
                            max_freq = 0.0;
                            v5 = is_fixed_mode();
                            if ( v5 )
                            {
                              if ( g_freq_test )
                              {
                                set_adjust_freq();
                              }
                              else
                              {
                                set_target_freq(v5, v6, v7);
                              }

                              max_freq = *(float *)&v1;
                            }
                            else
                            {
                              max_freq = (float)increase_freq_by_eeprom_slowly((int)init_freq, (int)freq_step);
                            }

                            if ( log_level > 3 )
                            {
                              print_crt_time_to_file(log_file, 3u);
                              pFile_16 = fopen(log_file, "a+");
                              if ( pFile_16 )
                              {
                                fprintf(
                                  pFile_16,
                                  "%s:%d:%s: set to working voltage...\n",
                                  "driver-btm-soc.c",
                                  6625,
                                  "bitmain_soc_init");
                              }

                              fclose(pFile_16);
                            }

                            slowly_set_iic_power_to_working_voltage();
                            set_timeout((int)max_freq, 50);
                            for ( x = 0; x <= 15; ++x )
                            {
                              if ( dev->chain_exist[x] )
                              {
                                offset = 0;
                                for ( y = 0; y < dev->chain_asic_num[x]; ++y )
                                {
                                  if ( (y & 7) == 0 )
                                  {
                                    dev->chain_asic_status_string[x][y + offset++] = 32;
                                  }

                                  dev->chain_asic_status_string[x][y + offset] = 111;
                                  v8 = &dev->chain_hw[256 * x + 15 + 2 * y];
                                  v8[1] = 0;
                                  v8[2] = 0;
                                }

                                dev->chain_asic_status_string[x][y + offset] = 0;
                              }
                            }

                            low_temp_process_parm_init();
                            read_temp_id = (thr_info *)calloc(1u, 64u);
                            if ( thr_info_create(read_temp_id, nullptr, (void *(*)(void *))read_temp_func, read_temp_id) )
                            {
                              if ( log_level > 3 )
                              {
                                print_crt_time_to_file(log_file, 3u);
                                pFile_17 = fopen(log_file, "a+");
                                if ( pFile_17 )
                                {
                                  fprintf(
                                    pFile_17,
                                    "%s:%d:%s: create thread for read temp\n",
                                    "driver-btm-soc.c",
                                    6659,
                                    "bitmain_soc_init");
                                }

                                fclose(pFile_17);
                              }

                              return -7;
                            }
                            else
                            {
                              pthread_detach(read_temp_id->pth);
                              cgtime(&tv_send_job);
                              cgtime(&tv_send);
                              startCheckNetworkJob = 1;
                              read_hash_rate = (thr_info *)calloc(1u, 64u);
                              if ( thr_info_create(
                                     read_hash_rate,
                                     nullptr,
                                     (void *(*)(void *))get_hash_rate,
                                     read_hash_rate) )
                              {
                                if ( log_level > 3 )
                                {
                                  print_crt_time_to_file(log_file, 3u);
                                  pFile_18 = fopen(log_file, "a+");
                                  if ( pFile_18 )
                                  {
                                    fprintf(
                                      pFile_18,
                                      "%s:%d:%s: create thread for get hashrate from asic failed\n",
                                      "driver-btm-soc.c",
                                      6670,
                                      "bitmain_soc_init");
                                  }

                                  fclose(pFile_18);
                                }

                                return -6;
                              }
                              else
                              {
                                pthread_detach(read_hash_rate->pth);
                                check_system_work_id = (thr_info *)calloc(1u, 64u);
                                if ( thr_info_create(
                                       check_system_work_id,
                                       nullptr,
                                       (void *(*)(void *))check_system_work,
                                       check_system_work_id) )
                                {
                                  if ( log_level > 3 )
                                  {
                                    print_crt_time_to_file(log_file, 3u);
                                    pFile_19 = fopen(log_file, "a+");
                                    if ( pFile_19 )
                                    {
                                      fprintf(
                                        pFile_19,
                                        "%s:%d:%s: create thread for check system\n",
                                        "driver-btm-soc.c",
                                        6678,
                                        "bitmain_soc_init");
                                    }

                                    fclose(pFile_19);
                                  }

                                  return -6;
                                }
                                else
                                {
                                  pthread_detach(check_system_work_id->pth);
                                  store_hash_rate_id = (thr_info *)calloc(1u, 64u);
                                  if ( thr_info_create(
                                         store_hash_rate_id,
                                         nullptr,
                                         (void *(*)(void *))store_hash_rate,
                                         store_hash_rate_id) )
                                  {
                                    if ( log_level > 3 )
                                    {
                                      print_crt_time_to_file(log_file, 3u);
                                      pFile_20 = fopen(log_file, "a+");
                                      if ( pFile_20 )
                                      {
                                        fprintf(
                                          pFile_20,
                                          "%s:%d:%s: create thread for store hashrate history\n",
                                          "driver-btm-soc.c",
                                          6687,
                                          "bitmain_soc_init");
                                      }

                                      fclose(pFile_20);
                                    }

                                    return -6;
                                  }
                                  else
                                  {
                                    pthread_detach(store_hash_rate_id->pth);
                                    cgsleep_ms(500);
                                    setStartTimePoint();
                                    if ( log_level > 3 )
                                    {
                                      print_crt_time_to_file(log_file, 3u);
                                      pFile_21 = fopen(log_file, "a+");
                                      if ( pFile_21 )
                                      {
                                        fprintf(
                                          pFile_21,
                                          "%s:%d:%s: Init done!\n",
                                          "driver-btm-soc.c",
                                          6694,
                                          "bitmain_soc_init");
                                      }

                                      fclose(pFile_21);
                                    }

                                    restore_syslog_file(&init_log_bak);
                                    return 0;
                                  }
                                }
                              }
                            }
                          }
                          else
                          {
                            return ret;
                          }
                        }
                      }
                      else
                      {
                        return ret;
                      }
                    }
                  }
                }
                else
                {
                  return ret;
                }
              }
              else
              {
                return ret;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_9 = fopen(log_file, "a+");
        if ( pFile_9 )
        {
          fprintf(
            pFile_9,
            "%s:%d:%s: config_parameter.crc = 0x%x, but we calculate it as 0x%x\n",
            "driver-btm-soc.c",
            6454,
            "bitmain_soc_init",
            config_parameter.crc,
            crc);
        }

        fclose(pFile_9);
      }

      return -2;
    }
  }
  else
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        fprintf(
          pFile_8,
          "%s:%d:%s: config_parameter.token_type != 0x%x, it is 0x%x\n",
          "driver-btm-soc.c",
          6447,
          "bitmain_soc_init",
          81,
          config_parameter.token_type);
      }

      fclose(pFile_8);
    }

    return -1;
  }
}
