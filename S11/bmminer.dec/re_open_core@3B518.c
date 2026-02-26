int __fastcall re_open_core(int a1)
{
  int v1; // r2
  int v2; // r4
  int v3; // r0
  int dhash_acc_control; // r0
  char *v5; // r5
  unsigned int v6; // r0
  int v7; // r0
  int v8; // r7
  int v9; // t1
  void *v10; // r0
  int v11; // r4
  int v12; // r3
  int v13; // r0
  unsigned int v14; // r0
  int v15; // r4
  int v16; // r3
  int v17; // r7
  int v18; // r2
  FILE *v19; // r0
  FILE *v20; // r9
  FILE *v21; // r0
  FILE *v22; // r10
  FILE *v23; // r0
  FILE *v24; // r8
  int v25; // r4
  char v26; // r3
  char v27; // r1
  unsigned int v28; // r3
  int v29; // r4
  int v30; // r2
  int v31; // r4
  int v32; // r3
  int v33; // r0
  int nonce_fifo_interrupt; // r0
  int i; // r7
  int v36; // r3
  int v37; // r4
  int v38; // r9
  unsigned __int8 v39; // r5
  int v40; // r1
  int v41; // r1
  int v42; // r1
  int v43; // r2
  int v44; // r0
  double v45; // r0
  FILE *v46; // r0
  FILE *v47; // r4
  FILE *v48; // r0
  FILE *v49; // r4
  int v50; // r3
  int v51; // r0
  int v52; // r0
  int v53; // r1
  int v55; // [sp+18h] [bp-82Ch]
  char s[2052]; // [sp+40h] [bp-804h] BYREF

  if ( (unsigned int)log_level > 3 )
  {
    v48 = fopen(log_file, "a+");
    v49 = v48;
    if ( v48 )
    {
      fprintf(v48, "%s:%d:%s: re_open_core enter\n", "driver-btm-c5.c", 15642, "re_open_core");
    }

    fclose(v49);
  }

  startCheckNetworkJob = 0;
  enable_read_temp = 0;
  doTestPatten = 1;
  pthread_mutex_lock(&reinit_mutex);
  v1 = dev;
  v2 = 7375572;
  *(_BYTE *)(dev + 21500) = 20;
  *(_DWORD *)(v1 + 4) = 655400;
  v3 = set_fan_control(655400);
  dhash_acc_control = get_dhash_acc_control(v3);
  v5 = (_BYTE *)&show_last_freq;
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  v6 = sleep(3u);
  v7 = get_dhash_acc_control(v6);
  set_dhash_acc_control(v7 & 0xFFFFFFBF);
  sleep(2u);
  v8 = dev + 4;
  do
  {
    while ( 1 )
    {
      v9 = *(_DWORD *)(v8 + 4);
      v8 += 4;
      if ( v9 == 1 )
      {
        break;
      }

      v2 += 128;
      v5 += 256;
      if ( v2 == 7377620 )
      {
        goto LABEL_xB5F0;
      }
    }

    v10 = (void *)v2;
    v2 += 128;
    memcpy(v10, v5, 128u);
    v5 += 256;
  }
  while ( v2 != 7377620 );

LABEL_xB5F0:
  v11 = 0;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  doTestPatten = 0;
  pthread_mutex_lock(&iic_mutex);
  memset((void *)dev, 0, 21616u);
  *(_DWORD *)dev = job_start_address_1;
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  set_reset_allhashboard(1);
  set_QN_write_data_command(-2139062257);
  sleep(2u);
  v12 = dev;
  *(_BYTE *)(dev + 21500) = 100;
  *(_DWORD *)(v12 + 4) = 3276800;
  set_fan_control(3276800);
  set_reset_allhashboard(1);
  *(_BYTE *)(dev + 21551) = 26;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  check_chain();
  do
  {
    while ( *(_DWORD *)(dev + 4 * (v11 + 2)) != 1 )
    {
      if ( ++v11 == 16 )
      {
        goto LABEL_xB6DA;
      }
    }

    chain_voltage_pic[v11] = write_EEPROM_iic(1, 1, 144, v11, 0);
    ++v11;
  }
  while ( v11 != 16 );

LABEL_xB6DA:
  v13 = pthread_mutex_unlock(&iic_mutex);
  quickly_set_to_highest_voltage(v13);
  sleep(1u);
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  v14 = sleep(1u);
  if ( opt_multi_version )
  {
    v51 = get_dhash_acc_control(v14);
    set_dhash_acc_control(v51 & 0xFFFF70DF | 0x8100);
  }

  cgsleep_ms(10);
  *(_BYTE *)(dev + 21548) = 114;
  v55 = 1;
  v15 = 0;
  check_asic_reg(0);
  cgsleep_ms(10);
  do
  {
    v16 = dev;
    if ( *(_DWORD *)(dev + 4 * (v15 + 2)) == 1 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v23 = fopen(log_file, "a+");
        v24 = v23;
        if ( v23 )
        {
          fprintf(
            v23,
            "%s:%d:%s: Chain[J%d] has %d asic\n",
            "driver-btm-c5.c",
            15803,
            "re_open_core",
            v55,
            *(unsigned __int8 *)(dev + v15 + 21484));
        }

        fclose(v24);
        v16 = dev;
      }

      v17 = 0;
      while ( 1 )
      {
        v18 = v16 + v15;
        if ( *(_BYTE *)(v16 + v15 + 21484) == 84 )
        {
          break;
        }

        if ( v17 == 20 )
        {
          *(_BYTE *)(v16 + v15 + 21484);
          if ( !*(_BYTE *)(v16 + v15 + 21484) )
          {
            *(_DWORD *)(v16 + 4 * (v15 + 2)) = 0;
          }

          break;
        }

        if ( (unsigned int)log_level > 3 )
        {
          v19 = fopen(log_file, "a+");
          v20 = v19;
          if ( v19 )
          {
            fprintf(
              v19,
              "%s:%d:%s: i = %d, retry_count = %d, dev->chain_asic_num[i] = %d\n",
              "driver-btm-c5.c",
              15807,
              "re_open_core",
              v15,
              v17,
              *(unsigned __int8 *)(dev + v15 + 21484));
          }

          fclose(v20);
          v18 = dev + v15;
        }

        *(_BYTE *)(v18 + 21484) = 0;
        ++v17;
        set_reset_hashboard(v15, 1);
        sleep(1u);
        pthread_mutex_lock(&iic_mutex);
        disable_pic_dac((unsigned __int8)v15);
        pthread_mutex_unlock(&iic_mutex);
        sleep(1u);
        pthread_mutex_lock(&iic_mutex);
        enable_pic_dac((unsigned __int8)v15);
        pthread_mutex_unlock(&iic_mutex);
        sleep(2u);
        set_reset_hashboard(v15, 0);
        sleep(2u);
        check_asic_reg_oneChain(v15, 0);
        if ( (unsigned int)log_level > 3 )
        {
          v21 = fopen(log_file, "a+");
          v22 = v21;
          if ( v21 )
          {
            fprintf(
              v21,
              "%s:%d:%s: retry Chain[J%d] has %d asic\n",
              "driver-btm-c5.c",
              15830,
              "re_open_core",
              v55,
              *(unsigned __int8 *)(dev + v15 + 21484));
          }

          fclose(v22);
        }

        v16 = dev;
      }
    }

    ++v15;
    ++v55;
  }
  while ( v15 != 16 );

  software_set_address();
  cgsleep_ms(10);
  if ( (byte_805F7C & 8) != 0 )
  {
    v50 = (unsigned __int16)word_805F84;
    *(_WORD *)(dev + 21571) = word_805F84;
    set_frequency(v50);
    sprintf((char *)(dev + 21573), "%u", *(unsigned __int16 *)(dev + 21571));
  }

  cgsleep_ms(10);
  v25 = dev;
  v26 = byte_805F7C;
  v27 = byte_805F82;
  *(_BYTE *)(dev + 21569) = (byte_805F7C & 2) != 0;
  *(_BYTE *)(v25 + 21570) = v27;
  if ( (v26 & 4) != 0 )
  {
    if ( word_805F8A )
    {
      v28 = HIBYTE(word_805F8A) + 1000 * (unsigned __int8)word_805F8A;
      *(_DWORD *)(v25 + 72) = v28;
    }
    else
    {
      v52 = calculate_core_number(*(unsigned __int8 *)(v25 + 21548));
      v25 = dev;
      v53 = (unsigned __int8)opt_debug;
      v28 = 90 * (*(unsigned __int8 *)(v25 + 21549) * (16777216 / v52) / *(unsigned __int16 *)(v25 + 21571)) / 100;
      *(_DWORD *)(dev + 72) = v28;
      if ( v53 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(s, 2048u, "dev->timeout = %d\n", v28);
          applog(7, s, 0);
          v25 = dev;
          v28 = *(_DWORD *)(dev + 72);
        }
      }
    }

    if ( v28 > 131071 )
    {
      *(_DWORD *)(v25 + 72) = 131071;
    }
  }

  init_uart_baud();
  v29 = 0;
  cgsleep_ms(10);
  v30 = dev;
  do
  {
    while ( *(_DWORD *)(v30 + 4 * (v29 + 2)) != 1 || *(_BYTE *)(v30 + v29 + 21484) != 84 )
    {
      if ( ++v29 == 16 )
      {
        goto LABEL_xB9BA;
      }
    }

    calibration_sensor_offset(152, v29++);
    cgsleep_ms(10);
    v30 = dev;
  }
  while ( v29 != 16 );

LABEL_xB9BA:
  v31 = 0;
  set_time_out_control((*(_DWORD *)(v30 + 72) / 10u) & 0x1FFFF | 0x80000000);
  v32 = dev;
  *(_BYTE *)(dev + 21500) = 100;
  *(_DWORD *)(v32 + 4) = 3276800;
  set_fan_control(3276800);
  do
  {
    while ( *(_DWORD *)(dev + 4 * (v31 + 2)) != 1 )
    {
      if ( ++v31 == 16 )
      {
        goto LABEL_xBA14;
      }
    }

    open_core_one_chain(v31++, 1);
    sleep(1u);
  }
  while ( v31 != 16 );

LABEL_xBA14:
  doTestPatten = 1;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_asic_ticket_mask(ticket_mask);
  v33 = cgsleep_ms(10);
  nonce_fifo_interrupt = get_nonce_fifo_interrupt(v33);
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  if ( opt_multi_version )
  {
    set_time_out_control((*(_DWORD *)(dev + 72) * opt_multi_version) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(*(_DWORD *)(dev + 72) & 0x1FFFF | 0x80000000);
  }

  for ( i = 0; i != 16; ++i )
  {
    while ( 1 )
    {
      v36 = dev;
      if ( *(_DWORD *)(dev + 4 * (i + 2)) == 1 && *(char *)(dev + i + 1112) > 0 )
      {
        break;
      }

      if ( ++i == 16 )
      {
        goto LABEL_xBAE8;
      }
    }

    v37 = 0;
    v38 = 8 * i;
    v39 = 0;
    do
    {
      ++v39;
      set_baud_with_addr(*(_BYTE *)(v36 + 21551), 0, *(_BYTE *)(v36 + v38 + v37 + 1256), i, 1, 0, 1);
      v40 = *(unsigned __int8 *)(v37 + dev + v38 + 1256);
      v37 = v39;
      check_asic_reg_with_addr(28, v40, i);
      v36 = dev;
    }
    while ( v39 < *(char *)(dev + i + 1112) );
  }

LABEL_xBAE8:
  doTestPatten = 0;
  pthread_mutex_unlock(&reinit_mutex);
  clear_nonce_fifo();
  if ( last_job_buffer[0] != 23 )
  {
    re_send_last_job_part_15();
  }

  cgtime(&tv_send_job, v41);
  cgtime(&tv_send, v42);
  v43 = dev;
  *(_BYTE *)(dev + 21500) = 20;
  *(_DWORD *)(v43 + 4) = 655400;
  startCheckNetworkJob = 1;
  enable_read_temp = 1;
  v44 = set_fan_control(655400);
  if ( a1 )
  {
    if ( !opt_fixed_freq )
    {
      set_iic_power_to_higher_voltage(v44);
    }
  }
  else
  {
    set_working_voltage();
  }

  v45 = reCalculateAVG();
  if ( (unsigned int)log_level > 3 )
  {
    v46 = fopen(log_file, "a+");
    v47 = v46;
    if ( v46 )
    {
      fprintf(v46, "%s:%d:%s: reopen core end\n", "driver-btm-c5.c", 16094, "re_open_core");
    }

    LODWORD(v45) = fclose(v47);
  }

  return LODWORD(v45);
}
