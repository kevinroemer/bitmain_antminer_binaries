int __cdecl scanfreq_init(int max_freq)
{
  int dhash_acc_control; // r0
  int v3; // r0
  all_parameters *v4; // r4
  int v5; // r0
  all_parameters *v6; // r4
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  float freq_step; // [sp+814h] [bp+80Ch] BYREF
  float final_freq; // [sp+818h] [bp+810h]
  float init_freq; // [sp+81Ch] [bp+814h] BYREF
  int hardware_version; // [sp+820h] [bp+818h]
  int open_core_temp; // [sp+824h] [bp+81Ch]
  int pre_heat_temp; // [sp+828h] [bp+820h]
  bool pre_heat_finished; // [sp+82Eh] [bp+826h]
  bool need_pre_heat; // [sp+82Fh] [bp+827h]
  int i; // [sp+830h] [bp+828h]
  int chain; // [sp+834h] [bp+82Ch]

  need_pre_heat = 0;
  pre_heat_finished = 0;
  pre_heat_temp = 80;
  open_core_temp = 50;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "scanfreq init\n");
    applog(5, tmp42, 0);
  }

  set_QN_write_data_command(2155905039u);
  sleep(2u);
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
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_PWM(100u);
  puts("rst harshboard down...");
  sleep(1u);
  reset_down_hash_board();
  puts("===Init PIC===");
  scanfreq_init_pic();
  pic_heart_beat = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(pic_heart_beat, nullptr, (void *(*)(void *))pic_heart_beat_func, pic_heart_beat) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "%s: create thread for get nonce and register from FPGA failed\n", "scanfreq_init");
      applog(5, tmp42, 0);
    }

    return -5;
  }
  else
  {
    pthread_detach(pic_heart_beat->pth);
    set_reset_allhashboard(1);
    sleep(3u);
    puts("===Power on===");
    scanfreq_set_voltage_75j(g_opencore_vol);
    sleep(1u);
    puts("rst harshboard up...");
    reset_up_hash_board();
    sleep(1u);
    puts("==reset 2nd==");
    sleep(1u);
    reset_hash_board();
    usleep((__useconds_t)"List %s failed to calloc %d new items - total was %d, limit was %d in %s %s():%d");
    if ( opt_multi_version )
    {
      dhash_acc_control = get_dhash_acc_control();
      set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
    }

    cgsleep_ms(10);
    dev->corenum = -48;
    scanfreq_check_asic_num();
    puts("===Scan Chip Done===!");
    sleep(2u);
    software_set_address(2);
    cgsleep_ms(10);
    set_baud(1u, 1);
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "set baud=%d\n", 1);
      applog(5, tmp42, 0);
    }

    cgsleep_ms(10);
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] == 1 && dev->chain_asic_num[i] == 108 )
      {
        calibration_sensor_offset(152u, i);
        cgsleep_ms(10);
      }
    }

    read_temp_id = (thr_info *)calloc(1u, 64u);
    if ( thr_info_create(read_temp_id, nullptr, (void *(*)(void *))scanfreq_read_temp_func, read_temp_id) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "%s: fail to create thread for read temp\n", "scanfreq_init");
        applog(5, tmp42, 0);
      }

      return -7;
    }
    else
    {
      v3 = pthread_detach(read_temp_id->pth);
      init_freq = 100.0;
      final_freq = 275.0;
      freq_step = 25.0;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "\n\nset initial frequency %.2fM\n", init_freq);
        applog(5, tmp42, 0);
      }

      set_freq_yf(*(float *)&v3);
      cgsleep_ms(10);
      sleep(1u);
      v4 = dev;
      v4->timeout = 95 * (dev->addrInterval * (16777216 / calculate_core_number(dev->corenum)) / max_freq) / 100;
      if ( dev->timeout > 131071 )
      {
        dev->timeout = 131071;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "dev->timeout = %d\n", dev->timeout);
        applog(5, tmp42, 0);
      }

      set_time_out_control(2147533648u);
      sleep(1u);
      set_clock_delay_control();
      sleep(1u);
      puts("===Pre Open Core===");
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          if ( !scanfreq_info.scan_finished[chain] )
          {
            open_core_BM1393_pre_open_yf(5u, chain);
            printf("Chain[%d] Pre open core,ready!\n", chain);
          }
        }
      }

      sleep(2u);
      puts("===Open Core There===");
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          if ( !scanfreq_info.scan_finished[chain] )
          {
            open_core_BM1393_S11_single_board(chain);
            printf("Chain[%d] Open core,ready!\n", chain);
          }
        }
      }

      sleep(2u);
      puts("===increase the freq slowly===");
      v5 = puts("All Chains are in Same Freq");
      increase_freq_slowly(*(float *)&v5, COERCE_FLOAT(&freq_step), COERCE_FLOAT(&init_freq));
      puts("===Open Core Again===");
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          if ( !scanfreq_info.scan_finished[chain] )
          {
            open_core_BM1393_S11_single_board(chain);
          }
        }
      }

      decrease_voltage_75j(0, g_opencore_vol, g_target_vol, 10);
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          if ( !scanfreq_info.scan_finished[chain] )
          {
            v6 = dev;
            v6->timeout = (unsigned int)(float)((float)((float)((float)(dev->addrInterval
                                                                      * (16777216
                                                                       / calculate_core_number(dev->corenum)))
                                                              / final_freq)
                                                      * 50.0)
                                              / 100.0);
          }
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "\n\nfinal timeout=%d\n", dev->timeout);
        applog(5, tmp42, 0);
      }

      if ( opt_multi_version )
      {
        set_time_out_control((opt_multi_version * dev->timeout) & 0x1FFFF | 0x80000000);
      }
      else
      {
        set_time_out_control(dev->timeout & 0x1FFFF | 0x80000000);
      }

      return 0;
    }
  }
}
