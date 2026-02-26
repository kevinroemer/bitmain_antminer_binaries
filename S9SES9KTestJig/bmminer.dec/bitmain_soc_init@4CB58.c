int __cdecl bitmain_soc_init(init_config config)
{
  int dhash_acc_control; // r0
  all_parameters *v3; // r4
  all_parameters *v4; // r2
  int v5; // r1
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  sysinfo si; // [sp+C08h] [bp+C00h] BYREF
  int init_freq; // [sp+C48h] [bp+C40h]
  int freq_step; // [sp+C4Ch] [bp+C44h]
  int hardware_version; // [sp+C50h] [bp+C48h]
  unsigned __int8 voltage; // [sp+C57h] [bp+C4Fh]
  int testCounter; // [sp+C58h] [bp+C50h]
  unsigned int data; // [sp+C5Ch] [bp+C54h]
  uint16_t crc; // [sp+C60h] [bp+C58h]
  char ret; // [sp+C63h] [bp+C5Bh]
  int offset; // [sp+C64h] [bp+C5Ch]
  int retry_count; // [sp+C68h] [bp+C60h]
  int y; // [sp+C6Ch] [bp+C64h]
  int x; // [sp+C70h] [bp+C68h]
  int i; // [sp+C74h] [bp+C6Ch]

  ret = 0;
  crc = 0;
  i = 0;
  x = 0;
  y = 0;
  data = 0;
  testCounter = 0;
  voltage = 0;
  bitmain_scan_freq();
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "This is user mode for mining\n");
    applog(5, tmp42, 0);
  }

  bitmain_axi_init();
  sysinfo_0(&si);
  if ( si.totalram <= 1000000000 )
  {
    if ( si.totalram <= 500000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 251658240;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "Detect 256MB control board of XILINX\n");
        applog(5, tmp42, 0);
      }
    }
    else
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "Detect 512MB control board of XILINX\n");
        applog(5, tmp42, 0);
      }
    }
  }
  else
  {
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "Detect 1GB control board of XILINX\n");
      applog(5, tmp42, 0);
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "Miner Type = S11\n");
    applog(5, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "Miner compile time: %s type: %s", g_miner_compiletime, g_miner_type);
    applog(5, tmp42, 0);
  }

  config_parameter = config;
  if ( config.token_type == 81 )
  {
    crc = CRC16(&config_parameter.token_type, 30u);
    if ( crc == config_parameter.crc )
    {
      read_nonce_reg_id = (thr_info *)calloc(1u, 64u);
      if ( thr_info_create(read_nonce_reg_id, nullptr, (void *(*)(void *))get_nonce_and_register, read_nonce_reg_id) )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: create thread for get nonce and register from FPGA failed\n", "bitmain_soc_init");
          applog(7, tmp42, 0);
        }

        return -5;
      }
      else
      {
        pthread_detach(read_nonce_reg_id->pth);
        if ( (*((_BYTE *)&config_parameter + 4) & 1) != 0 )
        {
          set_QN_write_data_command(2155905039u);
          sleep(2u);
          set_PWM(100u);
        }

        set_Hardware_version(1073741824u);
        read_fpga_id(FPGA_ID_str);
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "miner ID : %s\n", FPGA_ID_str);
          applog(5, tmp42, 0);
        }

        hardware_version = get_hardware_version();
        pcb_version = (hardware_version >> 16) & 0x7FFF;
        fpga_version = (unsigned __int8)hardware_version;
        fpga_major_version = BYTE1(hardware_version);
        sprintf(
          g_miner_version,
          "%d.%d.%d.%d",
          ((BYTE1(hardware_version) - 197) << 8) + (unsigned __int8)hardware_version,
          (hardware_version >> 16) & 0x7FFF,
          1,
          3);
        dev->baud = 26;
        set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
        set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          strcpy(tmp42, "begin to check chain\n");
          applog(5, tmp42, 0);
        }

        check_chain();
        set_PWM(100u);
        puts("reset down");
        reset_down_hash_board();
        for ( i = 0; i <= 15; ++i )
        {
          if ( dev->chain_exist[i] == 1 )
          {
            pthread_mutex_lock(&iic_mutex);
            dsPIC33EP16GS202_reset_pic(i);
            pthread_mutex_unlock(&iic_mutex);
            cgsleep_ms(100);
            pthread_mutex_lock(&iic_mutex);
            dsPIC33EP16GS202_jump_to_app_from_loader(i);
            pthread_mutex_unlock(&iic_mutex);
            cgsleep_ms(100);
          }
        }

        pic_heart_beat = (thr_info *)calloc(1u, 64u);
        if ( thr_info_create(pic_heart_beat, nullptr, (void *(*)(void *))pic_heart_beat_func, pic_heart_beat) )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "%s: create thread for get nonce and register from FPGA failed\n",
              "bitmain_soc_init");
            applog(7, tmp42, 0);
          }

          return -5;
        }
        else
        {
          pthread_detach(pic_heart_beat->pth);
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "============%s=========%d==========================", "bitmain_soc_init", 10945);
            applog(5, tmp42, 0);
          }

          for ( i = 0; i <= 15; ++i )
          {
            if ( dev->chain_exist[i] == 1 )
            {
              pthread_mutex_lock(&iic_mutex);
              AT24C02_read_voltage(i);
              voltage = 33;
              pthread_mutex_unlock(&iic_mutex);
              printf("Chain[%d] read pic voltage=%d\n", i, voltage);
              pthread_mutex_lock(&iic_mutex);
              set_voltage_T9_18_into_PIC(i, voltage);
              pthread_mutex_unlock(&iic_mutex);
            }
          }

          reset_up_hash_board();
          usleep(200000u);
          reset_hash_board();
          puts("reset over, send data");
          if ( opt_multi_version )
          {
            dhash_acc_control = get_dhash_acc_control();
            set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
          }

          cgsleep_ms(10);
          dev->corenum = -48;
          check_asic_reg(0);
          cgsleep_ms(10);
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            strcpy(tmp42, "------------------------------------------------------------------------------------");
            applog(5, tmp42, 0);
          }

          for ( i = 0; i <= 15; ++i )
          {
            if ( dev->chain_exist[i] == 1 )
            {
              retry_count = 0;
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf(tmp42, 2048u, "Chain[J%d] has %d asic\n", i + 1, dev->chain_asic_num[i]);
                applog(5, tmp42, 0);
              }

              while ( dev->chain_asic_num[i] != 108 && retry_count <= 5 )
              {
                dev->chain_asic_num[i] = 0;
                set_reset_hashboard(i, 1);
                pthread_mutex_lock(&iic_mutex);
                dsPIC33EP16GS202_enable_pic_dc_dc(i, 0);
                pthread_mutex_unlock(&iic_mutex);
                sleep(1u);
                pthread_mutex_lock(&iic_mutex);
                dsPIC33EP16GS202_enable_pic_dc_dc(i, 1u);
                pthread_mutex_unlock(&iic_mutex);
                sleep(2u);
                set_reset_hashboard(i, 0);
                sleep(1u);
                check_asic_reg_oneChain(i, 0);
                if ( use_syslog || opt_log_output || opt_log_level > 4 )
                {
                  snprintf(tmp42, 2048u, "retry Chain[J%d] has %d asic\n", i + 1, dev->chain_asic_num[i]);
                  applog(5, tmp42, 0);
                }

                ++retry_count;
              }

              if ( !dev->chain_asic_num[i] )
              {
                dev->chain_exist[i] = 0;
              }
            }
          }

          for ( i = 0; i <= 15; ++i )
          {
            if ( dev->chain_exist[i] )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf(tmp42, 2048u, "Chain%d has %d ASICs", i, dev->chain_asic_num[i]);
                applog(5, tmp42, 0);
              }
            }
          }

          software_set_address(2);
          cgsleep_ms(10);
          freq_step = 50;
          init_freq = 175;
          if ( (*((_BYTE *)&config_parameter + 4) & 8) != 0 )
          {
            dev->frequency = config_parameter.frequency;
            sprintf(dev->frequency_t, "%u", dev->frequency);
          }

          cgsleep_ms(10);
          dev->fan_eft = (*((_BYTE *)&config_parameter + 4) & 2) != 0;
          dev->fan_pwm = config_parameter.fan_pwm_percent;
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "%s: fan_eft : %d  fan_pwm : %d\n", "bitmain_soc_init", dev->fan_eft, dev->fan_pwm);
            applog(7, tmp42, 0);
          }

          if ( (*((_BYTE *)&config_parameter + 4) & 2) != 0 && config_parameter.fan_pwm_percent <= 100u )
          {
            set_PWM(config_parameter.fan_pwm_percent);
          }
          else
          {
            set_PWM_according_to_temperature();
          }

          if ( (*((_BYTE *)&config_parameter + 4) & 4) != 0 )
          {
            if ( config_parameter.timeout_data_integer || config_parameter.timeout_data_fractions )
            {
              dev->timeout = 1000 * config_parameter.timeout_data_integer + config_parameter.timeout_data_fractions;
            }
            else
            {
              v3 = dev;
              v3->timeout = 90
                          * (dev->addrInterval
                           * (16777216
                            / calculate_core_number(dev->corenum))
                           / dev->frequency)
                          / 100;
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf(tmp42, 2048u, "dev->timeout = %d\n", dev->timeout);
                applog(5, tmp42, 0);
              }
            }

            if ( dev->timeout > 131071 )
            {
              dev->timeout = 131071;
            }
          }

          init_uart_baud();
          cgsleep_ms(10);
          set_clock_delay_control();
          puts("===pre open core===");
          open_core_BM1393_pre_open(5u, 1u);
          for ( i = 0; i <= 15; ++i )
          {
            if ( dev->chain_exist[i] == 1 && dev->chain_asic_num[i] == 108 )
            {
              calibration_sensor_offset(152u, i);
              cgsleep_ms(10);
            }
          }

          if ( opt_multi_version )
          {
            set_time_out_control(2147533648u);
          }
          else
          {
            set_time_out_control((dev->timeout / 10) & 0x1FFFF | 0x80000000);
          }

          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            strcpy(tmp42, "set TICKET_MASK");
            applog(5, tmp42, 0);
          }

          set_asic_ticket_mask(ticket_mask);
          cgsleep_ms(10);
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            strcpy(tmp42, "Start Open Core!!");
            applog(5, tmp42, 0);
          }

          open_core_bm1393(0);
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            strcpy(tmp42, "End Open Core!!");
            applog(5, tmp42, 0);
          }

          set_time_out_control((dev->timeout / 10) & 0x1FFFF | 0x80000000);
          for ( x = 0; x <= 15; ++x )
          {
            if ( dev->chain_exist[x] )
            {
              offset = 0;
              for ( y = 0; dev->chain_asic_num[x] > y; ++y )
              {
                if ( (y & 7) == 0 )
                {
                  dev->chain_asic_status_string[x][y + offset++] = 32;
                }

                dev->chain_asic_status_string[x][y + offset] = 111;
                v4 = dev;
                v5 = (x << 7) + y + 354;
                *(&dev->pwm_value + 2 * v5) = 0;
                v4->chain_exist[2 * v5] = 0;
              }

              dev->chain_asic_status_string[x][y + offset] = 0;
            }
          }

          read_temp_id = (thr_info *)calloc(1u, 64u);
          if ( thr_info_create(read_temp_id, nullptr, (void *(*)(void *))read_temp_func, read_temp_id) )
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "%s: create thread for read temp\n", "bitmain_soc_init");
              applog(7, tmp42, 0);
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
            if ( thr_info_create(read_hash_rate, nullptr, (void *(*)(void *))get_hash_rate, read_hash_rate) )
            {
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "%s: create thread for get hashrate from asic failed", "bitmain_soc_init");
                applog(7, tmp42, 0);
              }

              return -6;
            }
            else
            {
              pthread_detach(read_hash_rate->pth);
              cgsleep_ms(500);
              setStartTimePoint();
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                strcpy(tmp42, "Init OK!");
                applog(5, tmp42, 0);
              }

              return 0;
            }
          }
        }
      }
    }
    else
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: config_parameter.crc = 0x%x, but we calculate it as 0x%x\n",
          "bitmain_soc_init",
          config_parameter.crc,
          crc);
        applog(7, tmp42, 0);
      }

      return -2;
    }
  }
  else
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: config_parameter.token_type != 0x%x, it is 0x%x\n",
        "bitmain_soc_init",
        81,
        config_parameter.token_type);
      applog(7, tmp42, 0);
    }

    return -1;
  }
}
