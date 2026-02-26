void __noreturn scanfreq_read_temp_func()
{
  all_parameters *v0; // r4
  all_parameters *v1; // r4
  unsigned int crc_count; // r0
  char tmp42[2048]; // [sp+10h] [bp+0h] BYREF
  int mintemp[4]; // [sp+810h] [bp+800h]
  int maxtemp[4]; // [sp+820h] [bp+810h] BYREF
  int16_t temp_low[4]; // [sp+830h] [bp+820h] BYREF
  int16_t temp_top[4]; // [sp+838h] [bp+828h] BYREF
  int chain_asic_temp_error[16][8]; // [sp+840h] [bp+830h] BYREF
  bool readTempHasSomeOneFailed; // [sp+F4Bh] [bp+F3Bh]
  int fatal_error_counter; // [sp+F4Ch] [bp+F3Ch]
  int cur_fan_num; // [sp+F50h] [bp+F40h]
  Temp_Type_E temp_Type; // [sp+F54h] [bp+F44h]
  bool already_offside; // [sp+F5Bh] [bp+F4Bh]
  unsigned int ret3; // [sp+F5Ch] [bp+F4Ch]
  unsigned int ret2; // [sp+F60h] [bp+F50h]
  unsigned int ret1; // [sp+F64h] [bp+F54h]
  unsigned int ret0; // [sp+F68h] [bp+F58h]
  unsigned int ret; // [sp+F6Ch] [bp+F5Ch]
  int j; // [sp+F70h] [bp+F60h]
  int i; // [sp+F74h] [bp+F64h]

  ret = 0;
  ret0 = 0;
  ret1 = 0;
  ret2 = 0;
  ret3 = 0;
  memset(chain_asic_temp_error, 0, sizeof(chain_asic_temp_error));
  already_offside = 0;
  temp_Type = TEMP_MIDDLE;
  cur_fan_num = 0;
  fatal_error_counter = 0;
  while ( 1 )
  {
    pthread_mutex_lock(&opencore_readtemp_mutex);
    memset(temp_top, 0, sizeof(temp_top));
    memset(temp_low, 0, sizeof(temp_low));
    readTempHasSomeOneFailed = 0;
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] == 1 )
      {
        memset(maxtemp, 0, 12);
        mintemp[0] = 1000;
        mintemp[1] = 1000;
        mintemp[2] = 1000;
        for ( j = 0; dev->chain_asic_temp_num[i] > j; ++j )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "Chain[%d] Chip[%d] TempTypeID=%02x middle offset=%d\n",
              i,
              (dev->TempChipAddr[i][j] >> 1) + 1,
              dev->TempChipType[i][j],
              middle_Offset[8 * i + j]);
            applog(7, tmp42, 0);
          }

          ret = check_reg_temp(DEVICEADDR[i], 0, 0, 0, dev->TempChipAddr[i][j], i);
          if ( ret )
          {
            v0 = dev;
            v0->chain_asic_temp[i][j][0] = get_local((unsigned __int8)ret);
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(
                tmp42,
                2048u,
                "Chain[%d] Chip[%d] local Temp=%d\n",
                i,
                (dev->TempChipAddr[i][j] >> 1) + 1,
                dev->chain_asic_temp[i][j][0]);
              applog(5, tmp42, 0);
            }
          }
          else
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(
                tmp42,
                2048u,
                "read failed, old value: Chain[%d] Chip[%d] local Temp=%d\n",
                i,
                (dev->TempChipAddr[i][j] >> 1) + 1,
                dev->chain_asic_temp[i][j][0]);
              applog(7, tmp42, 0);
            }

            readTempHasSomeOneFailed = 1;
          }

          ret = check_reg_temp(DEVICEADDR[i], 1u, 0, 0, dev->TempChipAddr[i][j], i);
          if ( ret )
          {
            v1 = dev;
            v1->chain_asic_temp[i][j][1] = get_remote((unsigned __int8)ret);
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(
                tmp42,
                2048u,
                "Chain[%d] Chip[%d] Chip Temp=%d\n",
                i,
                (dev->TempChipAddr[i][j] >> 1) + 1,
                dev->chain_asic_temp[i][j][1]);
              applog(5, tmp42, 0);
            }
          }

          else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "read failed on Chain[%d] Chip[%d] middle Temp old value:%d\n",
              i,
              (dev->TempChipAddr[i][j] >> 1) + 1,
              dev->chain_asic_temp[i][j][1]);
            applog(7, tmp42, 0);
          }

          if ( dev->chain_asic_temp[i][j][0] > maxtemp[0] )
          {
            maxtemp[0] = dev->chain_asic_temp[i][j][0];
          }

          if ( dev->chain_asic_temp[i][j][1] > maxtemp[1] )
          {
            maxtemp[1] = dev->chain_asic_temp[i][j][1];
          }

          if ( dev->chain_asic_temp[i][j][2] > maxtemp[2] )
          {
            maxtemp[2] = dev->chain_asic_temp[i][j][2];
          }

          if ( dev->chain_asic_temp[i][j][0] < mintemp[0] )
          {
            mintemp[0] = dev->chain_asic_temp[i][j][0];
          }

          if ( dev->chain_asic_temp[i][j][1] < mintemp[1] )
          {
            mintemp[1] = dev->chain_asic_temp[i][j][1];
          }

          if ( dev->chain_asic_temp[i][j][2] < mintemp[2] )
          {
            mintemp[2] = dev->chain_asic_temp[i][j][2];
          }
        }

        dev->chain_asic_maxtemp[i][0] = maxtemp[0];
        dev->chain_asic_maxtemp[i][1] = maxtemp[1];
        dev->chain_asic_maxtemp[i][2] = maxtemp[2];
        dev->chain_asic_mintemp[i][0] = mintemp[0];
        dev->chain_asic_mintemp[i][1] = mintemp[1];
        dev->chain_asic_mintemp[i][2] = mintemp[2];
        if ( dev->chain_asic_maxtemp[i][0] > temp_top[0] )
        {
          temp_top[0] = dev->chain_asic_maxtemp[i][0];
        }

        if ( dev->chain_asic_maxtemp[i][1] > temp_top[1] )
        {
          temp_top[1] = dev->chain_asic_maxtemp[i][1];
        }

        if ( dev->chain_asic_maxtemp[i][2] > temp_top[2] )
        {
          temp_top[2] = dev->chain_asic_maxtemp[i][2];
        }

        if ( dev->chain_asic_mintemp[i][0] < temp_low[0] && dev->chain_asic_mintemp[i][0] > 0 && !chain_temp_toolow[i]
          || !temp_low[0] )
        {
          temp_low[0] = dev->chain_asic_mintemp[i][0];
        }

        if ( dev->chain_asic_mintemp[i][1] < temp_low[1] && dev->chain_asic_mintemp[i][1] > 0 && !chain_temp_toolow[i]
          || !temp_low[1] )
        {
          temp_low[1] = dev->chain_asic_mintemp[i][1];
        }

        if ( dev->chain_asic_mintemp[i][2] < temp_low[2] && dev->chain_asic_mintemp[i][2] > 0 && !chain_temp_toolow[i]
          || !temp_low[2] )
        {
          temp_low[2] = dev->chain_asic_mintemp[i][2];
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "Done read temp on Chain[%d]\n", i);
          applog(7, tmp42, 0);
        }
      }
    }

    dev->temp_top1[0] = temp_top[0];
    dev->temp_top1[1] = temp_top[1];
    dev->temp_top1[2] = temp_top[2];
    dev->temp_low1[0] = temp_low[0];
    dev->temp_low1[1] = temp_low[1];
    dev->temp_low1[2] = temp_low[2];
    last_testpatten_highest_pcb_temp = dev->temp_top1[0];
    set_PWM_according_to_temperature();
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "FAN PWM: %d\n", dev->fan_pwm);
      applog(7, tmp42, 0);
    }

    pthread_mutex_unlock(&opencore_readtemp_mutex);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "read_temp_func Done!\n");
      applog(7, tmp42, 0);
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      crc_count = get_crc_count();
      snprintf(tmp42, 2048u, "CRC error counter=%d\n", crc_count);
      applog(7, tmp42, 0);
    }

    if ( doTestPatten )
    {
      sleep(3u);
    }
    else
    {
      sleep(5u);
    }
  }
}
