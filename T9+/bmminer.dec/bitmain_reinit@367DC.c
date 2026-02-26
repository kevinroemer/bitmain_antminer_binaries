void bitmain_reinit()
{
  int v0; // r5
  char *v1; // r3
  int v2; // r0
  int v3; // r5
  unsigned __int8 pic_voltage; // r0
  int v5; // r3
  unsigned __int8 v6; // r0
  int v7; // r7
  all_parameters *v8; // r3
  int i; // r5
  int v10; // r9
  int v11; // r5
  unsigned __int8 v12; // r0
  int v13; // r2
  int v14; // r5
  int v15; // r9
  char *v16; // r9
  int fan_pwm_percent; // r1
  _BOOL4 v18; // r0
  int v19; // r2
  char *v20; // r3
  all_parameters *v21; // r5
  unsigned int timeout; // r3
  int v23; // r5
  all_parameters *v24; // lr
  int v25; // r9
  all_parameters *v26; // r2
  all_parameters *v27; // r1
  all_parameters *v28; // r0
  signed int v29; // r3
  int v30; // r12
  unsigned int v31; // r0
  int v32; // r8
  int v33; // r5
  int v34; // r5
  int v35; // r3
  int v36; // s11
  int v37; // r9
  int v38; // r2
  double v39; // d7
  uint16_t frequency; // r0
  unsigned int dhash_acc_control; // r0
  int v42; // r0
  _BOOL4 v43; // r2
  int v44; // [sp+0h] [bp-908h]
  char logstr[256]; // [sp+8h] [bp-900h] BYREF
  char tmp42[2048]; // [sp+108h] [bp-800h] BYREF

  v0 = 0;
  pthread_mutex_lock(&iic_mutex);
  memset(dev, 0, sizeof(all_parameters));
  dev->current_job_start_address = job_start_address_1;
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  set_reset_allhashboard(1);
  set_QN_write_data_command(2155905039u);
  sleep(2u);
  set_PWM(100u);
  v1 = (char *)&dev->fan_speed_top1 + 1;
  *axi_fpga_addr = -2147483648;
  v1[42] = 26;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  check_chain();
  set_reset_allhashboard(1);
  do
  {
    while ( dev->chain_exist[v0] != 1 )
    {
      if ( ++v0 == 16 )
      {
        goto LABEL_x689E;
      }
    }

    reset_iic_pic(v0);
    v2 = v0++;
    jump_to_app_CheckAndRestorePIC_T9_18(v2);
  }
  while ( v0 != 16 );

LABEL_x689E:
  v3 = 0;
  sleep(1u);
  do
  {
    while ( dev->chain_exist[v3] != 1 )
    {
      if ( ++v3 == 16 )
      {
        goto LABEL_x68FA;
      }
    }

    pic_voltage = get_pic_voltage(v3);
    v5 = fpga_version;
    chain_voltage_pic[v3] = pic_voltage;
    if ( v5 <= 13 )
    {
      if ( v3 != 3 * (v3 / 3) )
      {
        goto LABEL_x68EE;
      }
    }

    else if ( (unsigned int)(v3 - 1) > 2 )
    {
      goto LABEL_x68EE;
    }

    set_voltage_T9_18_into_PIC(v3, 1u);

LABEL_x68EE:
    v6 = v3++;
    disable_pic_dac(v6);
  }
  while ( v3 != 16 );

LABEL_x68FA:
  cgsleep_ms(1000);
  v7 = 1;
  v8 = dev;
  for ( i = 0; i != 16; ++i )
  {
    while ( v8->chain_exist[i] != 1 )
    {
      ++i;
      ++v7;
      if ( i == 16 )
      {
        goto LABEL_x69A6;
      }
    }

    v10 = 10 * ((int)((364.0704 / ((double)chain_voltage_pic[i] + 30.72) + 32.79) * 100.0 / 4.75) / 10);
    sprintf(logstr, "Chain[J%d] working voltage=%d value=%d\n", v7, chain_voltage_pic[i], v10);
    writeInitLogFile(logstr);
    if ( getChainPICMagicNumber(i) == 125 )
    {
      v35 = chain_voltage_value[i];
      if ( v35 > v10 )
      {
        v36 = chain_voltage_value[i];
        v37 = (unsigned __int8)(unsigned int)(364.0704 / ((double)v35 * 4.75 / 100.0 - 32.79) - 30.72);
        sprintf(logstr, "Chain[J%d] will use backup chain_voltage_pic=%d [%d]\n", v7, v35, v37);
        writeInitLogFile(logstr);
        chain_voltage_pic[i] = v37;
        sprintf(logstr, "Chain[J%d] get working voltage=%d\n", v7, v37);
        writeInitLogFile(logstr);
      }
    }

    v8 = dev;
    ++v7;
  }

LABEL_x69A6:
  v11 = 0;
  while ( 2 )
  {
    if ( v8->chain_exist[v11] != 1 )
    {
      if ( ++v11 == 16 )
      {
        break;
      }

      goto LABEL_x69B0;
    }

    v12 = v11++;
    enable_pic_dac(v12);
    if ( v11 != 16 )
    {
LABEL_x69B0:
      v8 = dev;
      continue;
    }

    break;
  }

  sleep(5u);
  pthread_mutex_unlock(&iic_mutex);
  cgsleep_ms(2000);
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | 0x8000 | dhash_acc_control & 0xFFFF7FDF);
  }

  cgsleep_ms(10);
  dev->corenum = 114;
  check_asic_reg(0);
  cgsleep_ms(10);
  v13 = 1;
  do
  {
    while ( 1 )
    {
      v14 = v13 + 1;
      v15 = v13 - 1;
      if ( *(&dev->pwm_value + v13) == 1 )
      {
        sprintf(logstr, "Chain[J%d] has %d asic\n", v13, dev->chain_asic_num[v15]);
        writeInitLogFile(logstr);
        v16 = (char *)&dev->temp[5] + v15 + 2;
        if ( !v16[42] )
        {
          break;
        }
      }

      v13 = v14;
      if ( v14 == 17 )
      {
        goto LABEL_x6AB6;
      }
    }

    *((_DWORD *)&dev->current_job_start_address + v14) = (unsigned __int8)v16[42];
    v13 = v14;
  }
  while ( v14 != 17 );

LABEL_x6AB6:
  software_set_address();
  cgsleep_ms(10);
  if ( (*((_BYTE *)&config_parameter + 4) & 8) != 0 )
  {
    frequency = config_parameter.frequency;
    dev->frequency = config_parameter.frequency;
    set_frequency(frequency);
    sprintf(dev->frequency_t, "%u", dev->frequency);
  }

  cgsleep_ms(10);
  fan_pwm_percent = config_parameter.fan_pwm_percent;
  v18 = opt_debug;
  v19 = (*((unsigned __int8 *)&config_parameter + 4) >> 1) & 1;
  v20 = (char *)&dev->fan_speed_top1 + 1;
  dev->fan_eft = (*((_BYTE *)&config_parameter + 4) & 2) != 0;
  v20[45] = fan_pwm_percent;
  if ( v18 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: fan_eft : %d\tfan_pwm : %d\n", "bitmain_reinit", (unsigned __int8)v19, fan_pwm_percent);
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
    if ( *(_WORD *)&config_parameter.timeout_data_integer )
    {
      v21 = dev;
      timeout = config_parameter.timeout_data_fractions + 1000 * config_parameter.timeout_data_integer;
      dev->timeout = timeout;
    }
    else
    {
      v42 = calculate_core_number(dev->corenum);
      v21 = dev;
      v43 = opt_debug;
      timeout = 90 * (v21->addrInterval * (16777216 / v42) / v21->frequency) / 100;
      dev->timeout = timeout;
      if ( v43 && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "dev->timeout = %d\n", timeout);
        applog(7, tmp42, 0);
        v21 = dev;
        timeout = dev->timeout;
      }
    }

    if ( timeout > 131071 )
    {
      v21->timeout = 131071;
    }
  }

  init_uart_baud();
  v23 = 0;
  cgsleep_ms(10);
  v24 = dev;
  do
  {
    while ( v24->chain_exist[v23] != 1 || v24->chain_asic_num[v23] != 18 )
    {
      if ( ++v23 == 16 )
      {
        goto LABEL_x6BBC;
      }
    }

    calibration_sensor_offset(152u, v23++);
    cgsleep_ms(10);
    v24 = dev;
  }
  while ( v23 != 16 );

LABEL_x6BBC:
  v25 = fpga_version;
  v26 = v24;
  v27 = v24;
  v28 = v24;
  v29 = 0;
  do
  {
    if ( v26->chain_exist[0] == 1 && v24->chain_asic_num[v29] == 18 )
    {
      if ( v25 <= 13 )
      {
        v34 = 3 * (v29 / 3);
        if ( v29 % 3 != 1 )
        {
          v28->chain_asic_temp_num[0] = v24->chain_asic_temp_num[v34 + 1];
          v27->TempChipAddr[0][0] = v24->TempChipAddr[v34 + 1][0];
          v27->TempChipAddr[0][1] = v24->TempChipAddr[v34 + 1][1];
        }
      }

      else if ( (unsigned int)v29 <= 13 )
      {
        v30 = 1 << v29;
        if ( ((1 << v29) & 0x2008) != 0 )
        {
          v28->chain_asic_temp_num[0] = v24->chain_asic_temp_num[12];
          v27->TempChipAddr[0][0] = v24->TempChipAddr[12][0];
          v27->TempChipAddr[0][1] = v24->TempChipAddr[12][1];
        }

        else if ( (v30 & 0x804) != 0 )
        {
          v28->chain_asic_temp_num[0] = v24->chain_asic_temp_num[10];
          v27->TempChipAddr[0][0] = v24->TempChipAddr[10][0];
          v27->TempChipAddr[0][1] = v24->TempChipAddr[10][1];
        }

        else if ( (v30 & 0x202) != 0 )
        {
          v28->chain_asic_temp_num[0] = v24->chain_asic_temp_num[8];
          v27->TempChipAddr[0][0] = v24->TempChipAddr[8][0];
          v27->TempChipAddr[0][1] = v24->TempChipAddr[8][1];
        }
      }
    }

    ++v29;
    v26 = (all_parameters *)((char *)v26 + 4);
    v28 = (all_parameters *)((char *)v28 + 1);
    v27 = (all_parameters *)((char *)v27 + 8);
  }
  while ( v29 != 16 );

  v31 = v24->timeout;
  if ( opt_multi_version )
  {
    set_time_out_control((v31 * opt_multi_version) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(v31 & 0x1FFFF | 0x80000000);
  }

  v32 = 1;
  v33 = 0;
  set_PWM(100u);
  while ( 2 )
  {
    if ( dev->chain_exist[v33] != 1 )
    {
LABEL_x6CA0:
      ++v33;
      ++v32;
      if ( v33 == 16 )
      {
        return;
      }

      continue;
    }

    break;
  }

  open_core_one_chain(v33, 1);
  sleep(1u);
  if ( fpga_version <= 13 )
  {
    if ( v33 % 3 == 2 )
    {
      pthread_mutex_lock(&iic_mutex);
      set_pic_voltage(v33, chain_voltage_pic[v33]);
      pthread_mutex_unlock(&iic_mutex);
    }

    v38 = v32;
    v44 = chain_voltage_pic[v33];
    v39 = (364.0704 / ((double)v44 + 30.72) + 32.79) * 100.0 / 4.75;
    goto LABEL_x6E20;
  }

  switch ( v33 )
  {
    case 1:
      open_core_one_chain(8, 1);
      sleep(1u);
      open_core_one_chain(9, 1);
      sleep(1u);
      goto LABEL_x6F58;

    case 2:
      open_core_one_chain(10, 1);
      sleep(1u);
      open_core_one_chain(11, 1);
      sleep(1u);

LABEL_x6F58:
      pthread_mutex_lock(&iic_mutex);
      set_pic_voltage(v33, chain_voltage_pic[v33]);
      pthread_mutex_unlock(&iic_mutex);
      v44 = chain_voltage_pic[v33];
      v38 = v32;
      v39 = (364.0704 / ((double)v44 + 30.72) + 32.79) * 100.0 / 4.75;

LABEL_x6E20:
      sprintf(logstr, "Chain[J%d] set working voltage=%d [%d]\n", v38, 10 * ((int)v39 / 10), v44);
      writeInitLogFile(logstr);
      goto LABEL_x6CA0;

    case 3:
      open_core_one_chain(12, 1);
      sleep(1u);
      open_core_one_chain(13, 1);
      sleep(1u);
      goto LABEL_x6F58;
  }
}
