void bitmain_reinit_test()
{
  int v0; // r4
  int v1; // r0
  int v2; // r4
  unsigned __int8 pic_voltage; // r0
  int v4; // r3
  int v5; // r7
  all_parameters *v6; // r3
  int i; // r4
  int v8; // r9
  int v9; // r4
  unsigned __int8 v10; // r7
  int v11; // r4
  int v12; // r7
  int v13; // r10
  char *v14; // r10
  int fan_pwm_percent; // r1
  _BOOL4 v16; // r0
  int v17; // r2
  char *v18; // r3
  all_parameters *v19; // r4
  unsigned int timeout; // r3
  int v21; // r4
  all_parameters *v22; // r7
  int v23; // r9
  all_parameters *v24; // r2
  all_parameters *v25; // r1
  all_parameters *v26; // r0
  signed int v27; // r3
  int v28; // lr
  int v29; // r9
  all_parameters *v30; // r2
  int v31; // r4
  unsigned int v32; // r0
  int v33; // r4
  int v34; // r3
  int v35; // s11
  int v36; // r9
  int v37; // r2
  double v38; // d7
  uint16_t frequency; // r0
  unsigned int dhash_acc_control; // r0
  int v41; // r0
  _BOOL4 v42; // r2
  int v43; // [sp+0h] [bp-908h]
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
  *axi_fpga_addr = -2147483648;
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
        goto LABEL_x59F2;
      }
    }

    reset_iic_pic(v0);
    v1 = v0++;
    jump_to_app_CheckAndRestorePIC_T9_18(v1);
  }
  while ( v0 != 16 );

LABEL_x59F2:
  v2 = 0;
  sleep(1u);
  do
  {
    while ( 1 )
    {
      if ( dev->chain_exist[v2] != 1 )
      {
        goto LABEL_x5A0A;
      }

      pic_voltage = get_pic_voltage(v2);
      v4 = fpga_version;
      chain_voltage_pic[v2] = pic_voltage;
      if ( v4 <= 13 )
      {
        break;
      }

      if ( (unsigned int)(v2 - 1) <= 2 )
      {
        goto LABEL_x5A40;
      }

LABEL_x5A0A:
      if ( ++v2 == 16 )
      {
        goto LABEL_x5A4E;
      }
    }

    if ( v2 != 3 * (v2 / 3) )
    {
      goto LABEL_x5A0A;
    }

LABEL_x5A40:
    set_voltage_T9_18_into_PIC(v2++, 1u);
  }
  while ( v2 != 16 );

LABEL_x5A4E:
  cgsleep_ms(1000);
  v5 = 1;
  v6 = dev;
  for ( i = 0; i != 16; ++i )
  {
    while ( v6->chain_exist[i] != 1 )
    {
      ++i;
      ++v5;
      if ( i == 16 )
      {
        goto LABEL_x5AFA;
      }
    }

    v8 = 10 * ((int)((364.0704 / ((double)chain_voltage_pic[i] + 30.72) + 32.79) * 100.0 / 4.75) / 10);
    sprintf(logstr, "Chain[J%d] working voltage=%d value=%d\n", v5, chain_voltage_pic[i], v8);
    writeInitLogFile(logstr);
    if ( getChainPICMagicNumber(i) == 125 )
    {
      v34 = chain_voltage_value[i];
      if ( v34 > v8 )
      {
        v35 = chain_voltage_value[i];
        v36 = (unsigned __int8)(unsigned int)(364.0704 / ((double)v34 * 4.75 / 100.0 - 32.79) - 30.72);
        sprintf(logstr, "Chain[J%d] will use backup chain_voltage_pic=%d [%d]\n", v5, v34, v36);
        writeInitLogFile(logstr);
        chain_voltage_pic[i] = v36;
        sprintf(logstr, "Chain[J%d] get working voltage=%d\n", v5, v36);
        writeInitLogFile(logstr);
      }
    }

    v6 = dev;
    ++v5;
  }

LABEL_x5AFA:
  v9 = 0;
  while ( 2 )
  {
    if ( v6->chain_exist[v9] != 1 )
    {
      if ( ++v9 == 16 )
      {
        break;
      }

      goto LABEL_x5B04;
    }

    v10 = v9++;
    set_pic_voltage(v10, 0);
    enable_pic_dac(v10);
    if ( v9 != 16 )
    {
LABEL_x5B04:
      v6 = dev;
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
  v11 = 1;
  dev->corenum = 114;
  check_asic_reg(0);
  cgsleep_ms(10);
  do
  {
    while ( 1 )
    {
      v12 = v11 + 1;
      v13 = v11 - 1;
      if ( *(&dev->pwm_value + v11) == 1 )
      {
        break;
      }

      ++v11;
      if ( v12 == 17 )
      {
        goto LABEL_x5C26;
      }
    }

    sprintf(logstr, "Chain[J%d] has %d asic\n", v11, dev->chain_asic_num[v13]);
    writeInitLogFile(logstr);
    v14 = (char *)&dev->temp[5] + v13 + 2;
    if ( !v14[42] )
    {
      *((_DWORD *)&dev->current_job_start_address + v12) = (unsigned __int8)v14[42];
    }

    sprintf(logstr, "retry Chain[J%d] has %d asic\n", v11++);
    writeInitLogFile(logstr);
  }
  while ( v12 != 17 );

LABEL_x5C26:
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
  v16 = opt_debug;
  v17 = (*((unsigned __int8 *)&config_parameter + 4) >> 1) & 1;
  v18 = (char *)&dev->fan_speed_top1 + 1;
  dev->fan_eft = (*((_BYTE *)&config_parameter + 4) & 2) != 0;
  v18[45] = fan_pwm_percent;
  if ( v16 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: fan_eft : %d\tfan_pwm : %d\n",
      "bitmain_reinit_test",
      (unsigned __int8)v17,
      fan_pwm_percent);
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
      v19 = dev;
      timeout = config_parameter.timeout_data_fractions + 1000 * config_parameter.timeout_data_integer;
      dev->timeout = timeout;
    }
    else
    {
      v41 = calculate_core_number(dev->corenum);
      v19 = dev;
      v42 = opt_debug;
      timeout = 90 * (dev->addrInterval * (16777216 / v41) / dev->frequency) / 100;
      dev->timeout = timeout;
      if ( v42 && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "dev->timeout = %d\n", timeout);
        applog(7, tmp42, 0);
        v19 = dev;
        timeout = dev->timeout;
      }
    }

    if ( timeout > 131071 )
    {
      v19->timeout = 131071;
    }
  }

  init_uart_baud();
  v21 = 0;
  cgsleep_ms(10);
  v22 = dev;
  do
  {
    while ( v22->chain_exist[v21] != 1 || v22->chain_asic_num[v21] != 18 )
    {
      if ( ++v21 == 16 )
      {
        goto LABEL_x5D22;
      }
    }

    calibration_sensor_offset(152u, v21++);
    cgsleep_ms(10);
    v22 = dev;
  }
  while ( v21 != 16 );

LABEL_x5D22:
  v23 = fpga_version;
  v24 = v22;
  v25 = v22;
  v26 = v22;
  v27 = 0;
  do
  {
    if ( v24->chain_exist[0] == 1 && v22->chain_asic_num[v27] == 18 )
    {
      if ( v23 <= 13 )
      {
        v33 = 3 * (v27 / 3);
        if ( v27 % 3 != 1 )
        {
          v26->chain_asic_temp_num[0] = v22->chain_asic_temp_num[v33 + 1];
          v25->TempChipAddr[0][0] = v22->TempChipAddr[v33 + 1][0];
          v25->TempChipAddr[0][1] = v22->TempChipAddr[v33 + 1][1];
        }
      }

      else if ( (unsigned int)v27 <= 13 )
      {
        v28 = 1 << v27;
        if ( ((1 << v27) & 0x2008) != 0 )
        {
          v26->chain_asic_temp_num[0] = v22->chain_asic_temp_num[12];
          v25->TempChipAddr[0][0] = v22->TempChipAddr[12][0];
          v25->TempChipAddr[0][1] = v22->TempChipAddr[12][1];
        }

        else if ( (v28 & 0x804) != 0 )
        {
          v26->chain_asic_temp_num[0] = v22->chain_asic_temp_num[10];
          v25->TempChipAddr[0][0] = v22->TempChipAddr[10][0];
          v25->TempChipAddr[0][1] = v22->TempChipAddr[10][1];
        }

        else if ( (v28 & 0x202) != 0 )
        {
          v26->chain_asic_temp_num[0] = v22->chain_asic_temp_num[8];
          v25->TempChipAddr[0][0] = v22->TempChipAddr[8][0];
          v25->TempChipAddr[0][1] = v22->TempChipAddr[8][1];
        }
      }
    }

    ++v27;
    v24 = (all_parameters *)((char *)v24 + 4);
    v26 = (all_parameters *)((char *)v26 + 1);
    v25 = (all_parameters *)((char *)v25 + 8);
  }
  while ( v27 != 16 );

  set_time_out_control(2147533648u);
  v29 = 1;
  v30 = dev;
  v31 = 0;
  while ( 2 )
  {
    if ( v30->chain_exist[v31] != 1 )
    {
LABEL_x5DF2:
      ++v31;
      ++v29;
      if ( v31 == 16 )
      {
        goto LABEL_x5E30;
      }

      continue;
    }

    break;
  }

  open_core_one_chain(v31, 1);
  sleep(1u);
  if ( fpga_version <= 13 )
  {
    if ( v31 % 3 == 2 )
    {
      pthread_mutex_lock(&iic_mutex);
      set_pic_voltage(v31, chain_voltage_pic[v31]);
      pthread_mutex_unlock(&iic_mutex);
    }

    v37 = v29;
    v43 = chain_voltage_pic[v31];
    v38 = (364.0704 / ((double)v43 + 30.72) + 32.79) * 100.0 / 4.75;
    goto LABEL_x5F80;
  }

  switch ( v31 )
  {
    case 1:
      open_core_one_chain(8, 1);
      sleep(1u);
      open_core_one_chain(9, 1);
      sleep(1u);
      goto LABEL_x60BE;

    case 2:
      open_core_one_chain(10, 1);
      sleep(1u);
      open_core_one_chain(11, 1);
      sleep(1u);

LABEL_x60BE:
      pthread_mutex_lock(&iic_mutex);
      set_pic_voltage(v31, chain_voltage_pic[v31]);
      pthread_mutex_unlock(&iic_mutex);
      v43 = chain_voltage_pic[v31];
      v37 = v29;
      v38 = (364.0704 / ((double)v43 + 30.72) + 32.79) * 100.0 / 4.75;

LABEL_x5F80:
      sprintf(logstr, "Chain[J%d] set working voltage=%d [%d]\n", v37, 10 * ((int)v38 / 10), v43);
      writeInitLogFile(logstr);
      v30 = dev;
      goto LABEL_x5DF2;

    case 3:
      open_core_one_chain(12, 1);
      sleep(1u);
      open_core_one_chain(13, 1);
      sleep(1u);
      goto LABEL_x60BE;
  }

  v30 = dev;

LABEL_x5E30:
  v32 = v30->timeout;
  if ( opt_multi_version )
  {
    set_time_out_control((v32 * opt_multi_version) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(v32 & 0x1FFFF | 0x80000000);
  }
}
