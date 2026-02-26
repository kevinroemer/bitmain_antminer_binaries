int bitmain_reinit_test()
{
  int v0; // r5
  int v1; // r3
  int v2; // r0
  int *v3; // r7
  unsigned __int8 *v4; // r6
  int v5; // r8
  int v6; // r5
  int v7; // r9
  unsigned int v8; // s15
  FILE *v9; // r0
  unsigned int v10; // r3
  FILE *v11; // r0
  FILE *v12; // r9
  FILE *v13; // r0
  unsigned int v14; // r0
  int v15; // r5
  int v16; // r0
  int v17; // r11
  FILE *v18; // r0
  FILE *v19; // r6
  FILE *v20; // r0
  FILE *v21; // r6
  int v22; // r0
  int v23; // r2
  int v24; // r1
  int v25; // r3
  int v26; // r6
  unsigned int v27; // r3
  int v28; // r5
  int v29; // r2
  int v30; // r3
  int v31; // r5
  int v32; // r0
  _BYTE *v33; // r7
  int v34; // r3
  int v35; // r6
  int v36; // t1
  int v37; // r6
  int v38; // r6
  int v39; // r2
  char *v40; // r5
  int result; // r0
  FILE *v42; // r0
  FILE *v43; // r10
  FILE *v44; // r11
  int RealBoardRate; // r0
  int TotalRate_part_12; // lr
  FILE *v47; // r0
  FILE *v48; // r10
  int dhash_acc_control; // r0
  int v50; // r0
  FILE *v51; // r0
  FILE *v52; // r6
  FILE *v53; // r0
  FILE *v54; // r6
  int v55; // r0
  int v56; // r1
  FILE *stream; // [sp+14h] [bp-818h]
  FILE *streama; // [sp+14h] [bp-818h]
  int streamb; // [sp+14h] [bp-818h]
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  v0 = 0;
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
  v1 = dev;
  *(_BYTE *)(dev + 21500) = 100;
  *(_DWORD *)(v1 + 4) = 3276800;
  set_fan_control(3276800);
  set_reset_allhashboard(1);
  v2 = PHY_MEM_NONCE2_JOBID_ADDRESS;
  *(_BYTE *)(dev + 21551) = 26;
  set_nonce2_and_job_id_store_address(v2);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  check_chain();
  do
  {
    while ( *(_DWORD *)(dev + 4 * (v0 + 2)) != 1 )
    {
      if ( ++v0 == 16 )
      {
        goto LABEL_x6C7C;
      }
    }

    chain_voltage_pic[v0] = write_EEPROM_iic(1, 1, 144, v0, 0);
    ++v0;
  }
  while ( v0 != 16 );

LABEL_x6C7C:
  v3 = (int *)&chain_voltage_value;
  v4 = chain_voltage_pic;
  v5 = 1;
  v6 = 0;
  cgsleep_ms(1000);
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v6 + 2)) == 1 )
    {
      v7 = 10 * ((int)((364.0704 / ((double)*v4 + 30.72) + 32.79) * 100.0 / 4.75) / 10);
      if ( (unsigned int)log_level > 3 )
      {
        v13 = fopen(log_file, "a+");
        streama = v13;
        if ( v13 )
        {
          fprintf(
            v13,
            "%s:%d:%s: Chain[J%d] working voltage=%d value=%d\n",
            "driver-btm-c5.c",
            7200,
            "bitmain_reinit_test",
            v5,
            *v4,
            v7);
        }

        fclose(streama);
      }

      if ( chain_pic_buf[128 * v6] == 125 && *v3 > v7 )
      {
        v8 = (unsigned int)(364.0704 / ((double)*v3 * 4.75 / 100.0 - 32.79) - 30.72);
        if ( (unsigned int)log_level > 3 )
        {
          v9 = fopen(log_file, "a+");
          stream = v9;
          if ( v9 )
          {
            fprintf(
              v9,
              "%s:%d:%s: Chain[J%d] will use backup chain_voltage_pic=%d [%d]\n",
              "driver-btm-c5.c",
              7216,
              "bitmain_reinit_test",
              v5,
              *v3,
              (unsigned __int8)v8);
          }

          fclose(stream);
          v10 = log_level;
          *v4 = v8;
          if ( v10 > 3 )
          {
            v11 = fopen(log_file, "a+");
            v12 = v11;
            if ( v11 )
            {
              fprintf(
                v11,
                "%s:%d:%s: Chain[J%d] get working voltage=%d\n",
                "driver-btm-c5.c",
                7224,
                "bitmain_reinit_test",
                v5,
                *v4);
            }

            fclose(v12);
          }
        }
        else
        {
          *v4 = v8;
        }
      }
    }

    ++v6;
    ++v5;
    ++v3;
    ++v4;
  }
  while ( v6 != 16 );

  pthread_mutex_unlock(&iic_mutex);
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  v14 = sleep(1u);
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control(v14);
    set_dhash_acc_control(dhash_acc_control & 0xFFFF70DF | 0x8100);
  }

  cgsleep_ms(10);
  *(_BYTE *)(dev + 21548) = 114;
  v15 = 0;
  streamb = 1;
  check_asic_reg(0);
  cgsleep_ms(10);
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v15 + 2)) != 1 )
    {
      goto LABEL_x6F04;
    }

    if ( (unsigned int)log_level <= 3 )
    {
      v16 = dev + v15;
      if ( *(_BYTE *)(dev + v15 + 21484) == 84 )
      {
        goto LABEL_x6F04;
      }

LABEL_x6F36:
      v17 = 6;
      while ( 1 )
      {
        *(_BYTE *)(v16 + 21484) = 0;
        set_reset_hashboard(v15, 1);
        pthread_mutex_lock(&iic_mutex);
        disable_pic_dac((unsigned __int8)v15);
        pthread_mutex_unlock(&iic_mutex);
        sleep(1u);
        pthread_mutex_lock(&iic_mutex);
        enable_pic_dac((unsigned __int8)v15);
        pthread_mutex_unlock(&iic_mutex);
        sleep(2u);
        set_reset_hashboard(v15, 0);
        sleep(1u);
        check_asic_reg_oneChain(v15, 0);
        v16 = dev + v15;
        if ( *(_BYTE *)(dev + v15 + 21484) == 84 )
        {
          goto LABEL_x6FB0;
        }

        if ( !--v17 )
        {
          if ( !*(_BYTE *)(v16 + 21484) )
          {
            *(_DWORD *)(dev + 4 * (v15 + 2)) = 0;
          }

          goto LABEL_x6FB0;
        }
      }
    }

    v20 = fopen(log_file, "a+");
    v21 = v20;
    if ( v20 )
    {
      fprintf(
        v20,
        "%s:%d:%s: Chain[J%d] has %d asic\n",
        "driver-btm-c5.c",
        7291,
        "bitmain_reinit_test",
        streamb,
        *(unsigned __int8 *)(dev + v15 + 21484));
    }

    fclose(v21);
    v16 = dev + v15;
    if ( *(_BYTE *)(dev + v15 + 21484) != 84 )
    {
      goto LABEL_x6F36;
    }

LABEL_x6FB0:
    if ( (unsigned int)log_level > 3 )
    {
      v18 = fopen(log_file, "a+");
      v19 = v18;
      if ( v18 )
      {
        fprintf(
          v18,
          "%s:%d:%s: retry Chain[J%d] has %d asic\n",
          "driver-btm-c5.c",
          7324,
          "bitmain_reinit_test",
          streamb,
          *(unsigned __int8 *)(dev + v15 + 21484));
      }

      fclose(v19);
    }

LABEL_x6F04:
    ++v15;
    ++streamb;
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
  v22 = (unsigned __int8)opt_debug;
  v23 = dev;
  v24 = (unsigned __int8)byte_805F82;
  v25 = ((unsigned __int8)byte_805F7C >> 1) & 1;
  *(_BYTE *)(dev + 21569) = (byte_805F7C & 2) != 0;
  *(_BYTE *)(v23 + 21570) = v24;
  if ( v22 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "%s: fan_eft : %d  fan_pwm : %d\n", "bitmain_reinit_test", (unsigned __int8)v25, v24);
      v22 = applog(7, s, 0);
    }
  }

  if ( (byte_805F7C & 2) != 0 && (v22 = (unsigned __int8)byte_805F82, (unsigned __int8)byte_805F82 <= 100u) )
  {
    set_PWM((unsigned __int8)byte_805F82);
  }
  else
  {
    set_PWM_according_to_temperature(v22, v24);
  }

  if ( (byte_805F7C & 4) != 0 )
  {
    if ( word_805F8A )
    {
      v26 = dev;
      v27 = HIBYTE(word_805F8A) + 1000 * (unsigned __int8)word_805F8A;
      *(_DWORD *)(dev + 72) = v27;
    }
    else
    {
      v55 = calculate_core_number(*(unsigned __int8 *)(dev + 21548));
      v26 = dev;
      v56 = (unsigned __int8)opt_debug;
      v27 = 90 * (*(unsigned __int8 *)(dev + 21549) * (16777216 / v55) / *(unsigned __int16 *)(dev + 21571)) / 100;
      *(_DWORD *)(dev + 72) = v27;
      if ( v56 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(s, 2048u, "dev->timeout = %d\n", v27);
          applog(7, s, 0);
          v26 = dev;
          v27 = *(_DWORD *)(dev + 72);
        }
      }
    }

    if ( v27 > 131071 )
    {
      *(_DWORD *)(v26 + 72) = 131071;
    }
  }

  init_uart_baud();
  v28 = 0;
  cgsleep_ms(10);
  v29 = dev;
  do
  {
    while ( *(_DWORD *)(v29 + 4 * (v28 + 2)) != 1 || *(_BYTE *)(v29 + v28 + 21484) != 84 )
    {
      if ( ++v28 == 16 )
      {
        goto LABEL_x7172;
      }
    }

    calibration_sensor_offset(152, v28++);
    cgsleep_ms(10);
    v29 = dev;
  }
  while ( v28 != 16 );

LABEL_x7172:
  set_time_out_control((*(_DWORD *)(v29 + 72) / 10u) & 0x1FFFF | 0x80000000);
  v30 = dev;
  *(_BYTE *)(dev + 21500) = 100;
  *(_DWORD *)(v30 + 4) = 3276800;
  set_fan_control(3276800);
  v31 = (unsigned __int8)opt_fixed_freq;
  v32 = dev;
  if ( !opt_fixed_freq )
  {
    v33 = chain_voltage_pic;
    while ( 2 )
    {
      if ( !*(_DWORD *)(v32 + 4 * (v31 + 2)) )
      {
        goto LABEL_x7268;
      }

      v34 = v32 + 4;
      v35 = 0;
      do
      {
        v36 = *(_DWORD *)(v34 + 4);
        v34 += 4;
        if ( v36 == 1 )
        {
          ++v35;
        }
      }
      while ( v32 + 68 != v34 );

      if ( v35 <= 3 )
      {
        goto LABEL_x7268;
      }

      v37 = 10 * ((int)((364.0704 / ((double)(unsigned __int8)*v33 + 30.72) + 32.79) * 100.0 / 4.75) / 10);
      if ( ENABLE_LIMIT_ON_SINGLE_BOARD )
      {
        GetRealBoardRate(v31);
        if ( (unsigned int)log_level <= 3 )
        {
          goto LABEL_x725C;
        }

        v44 = fopen(log_file, "a+");
        if ( v44 )
        {
          RealBoardRate = GetRealBoardRate(v31);
          fprintf(
            v44,
            "%s:%d:%s: single board rate=%d voltage limit=%d on chain[%d]\n",
            "driver-btm-c5.c",
            7482,
            "bitmain_reinit_test",
            RealBoardRate,
            930,
            v31);
        }
      }
      else
      {
        if ( opt_economic_mode )
        {
          GetTotalRate_part_12();
        }

        if ( (unsigned int)log_level <= 3 )
        {
LABEL_x725C:
          if ( v37 > 930 )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v51 = fopen(log_file, "a+");
              v52 = v51;
              if ( v51 )
              {
                fprintf(
                  v51,
                  "%s:%d:%s: will set the voltage limited on chain[%d], change voltage=%d\n",
                  "driver-btm-c5.c",
                  7541,
                  "bitmain_reinit_test",
                  v31,
                  930);
              }

              fclose(v52);
              if ( (unsigned int)log_level > 3 )
              {
                v53 = fopen(log_file, "a+");
                v54 = v53;
                if ( v53 )
                {
                  fprintf(
                    v53,
                    "%s:%d:%s: now set pic voltage=%d on chain[%d]\n",
                    "driver-btm-c5.c",
                    7544,
                    "bitmain_reinit_test",
                    1,
                    v31);
                }

                fclose(v54);
              }
            }

            v32 = dev;
            *v33 = 1;
          }
          else
          {
            v32 = dev;
          }

LABEL_x7268:
          ++v31;
          ++v33;
          if ( v31 == 16 )
          {
            goto LABEL_x7270;
          }

          continue;
        }

        v44 = fopen(log_file, "a+");
        if ( v44 )
        {
          if ( opt_economic_mode )
          {
            TotalRate_part_12 = GetTotalRate_part_12();
          }
          else
          {
            TotalRate_part_12 = ideal_total_hash_rate;
          }

          fprintf(
            v44,
            "%s:%d:%s: miner rate=%d voltage limit=%d on chain[%d]\n",
            "driver-btm-c5.c",
            7488,
            "bitmain_reinit_test",
            TotalRate_part_12,
            930,
            v31);
        }
      }

      break;
    }

    fclose(v44);
    if ( (unsigned int)log_level > 3 )
    {
      v47 = fopen(log_file, "a+");
      v48 = v47;
      if ( v47 )
      {
        fprintf(
          v47,
          "%s:%d:%s: get PIC voltage=%d on chain[%d], check: must be < %d\n",
          "driver-btm-c5.c",
          7518,
          "bitmain_reinit_test",
          v37,
          v31,
          930);
      }

      fclose(v48);
    }

    goto LABEL_x725C;
  }

LABEL_x7270:
  v38 = 1;
  v39 = v32;
  v40 = chain_voltage_pic;
  while ( 2 )
  {
    result = v40 - chain_voltage_pic;
    if ( *(_DWORD *)(v39 + 4 * (v40 - chain_voltage_pic + 2)) != 1 )
    {
      goto LABEL_x7298;
    }

    open_core_one_chain(result, 1);
    sleep(1u);
    pthread_mutex_lock(&iic_mutex);
    result = pthread_mutex_unlock(&iic_mutex);
    if ( (unsigned int)log_level <= 3 )
    {
LABEL_x7298:
      ++v40;
      ++v38;
      if ( &de_voltage == v40 )
      {
        return result;
      }

      goto LABEL_x72A0;
    }

    v42 = fopen(log_file, "a+");
    v43 = v42;
    if ( v42 )
    {
      fprintf(
        v42,
        "%s:%d:%s: Chain[J%d] set working voltage=%d [%d]\n",
        "driver-btm-c5.c",
        7661,
        "bitmain_reinit_test",
        v38,
        10 * ((int)((364.0704 / ((double)(unsigned __int8)*v40 + 30.72) + 32.79) * 100.0 / 4.75) / 10),
        (unsigned __int8)*v40);
    }

    ++v40;
    result = fclose(v43);
    ++v38;
    if ( &de_voltage != v40 )
    {
LABEL_x72A0:
      v39 = dev;
      continue;
    }

    return result;
  }
}
