void __noreturn read_temp_func()
{
  int8_t *v0; // r9
  all_parameters *v1; // r6
  signed int v2; // r5
  all_parameters *v3; // r3
  int v4; // r4
  signed int v5; // r6
  int16_t v6; // r0
  char *v7; // r3
  unsigned int v8; // r0
  all_parameters *v9; // r7
  int16_t remote; // r0
  int v11; // r3
  char *v12; // r7
  char *v13; // r3
  unsigned int v14; // lr
  int v15; // r1
  int v16; // r2
  bool v17; // cc
  unsigned int v18; // r7
  int v19; // r2
  int v20; // r1
  int v21; // r12
  int v22; // r0
  char *v23; // r2
  int v24; // r1
  int v25; // r12
  int v26; // r2
  int v27; // r12
  int v28; // r12
  int v29; // r12
  int v30; // r12
  unsigned int v31; // r0
  __int16 v32; // r2
  int16_t v33; // r1
  __int16 v34; // r4
  __int16 v35; // r7
  __int16 v36; // lr
  __int16 v37; // r11
  _BOOL4 v38; // r12
  _WORD *v39; // r7
  int v40; // r7
  int16_t v41; // r0
  int16_t v42; // r3
  int v43; // r5
  int v44; // lr
  signed int v45; // r1
  all_parameters *v46; // r0
  all_parameters *v47; // r7
  all_parameters *v48; // r4
  int v49; // r3
  int v50; // r9
  int v51; // r2
  int16_t *v52; // r9
  all_parameters *v53; // r3
  int16_t v54; // r12
  int v55; // r8
  int v56; // r9
  int v57; // r11
  int16_t *v58; // r3
  int16_t *v59; // r8
  int16_t *v60; // r2
  int16_t v61; // r12
  _WORD *v62; // r11
  int fan_num; // r4
  all_parameters *v64; // r3
  int v65; // r3
  unsigned int dhash_acc_control; // r0
  const char *v67; // r5
  int v68; // r0
  int v69; // r1
  int v70; // r2
  int v71; // r3
  int *v72; // r5
  int v73; // r0
  int v74; // r1
  int v75; // r2
  int v76; // r3
  int v77; // r1
  int v78; // r9
  all_parameters *v79; // r3
  int v80; // r2
  int16_t *v81; // r9
  int16_t v82; // r12
  int v83; // r9
  int v84; // r2
  int16_t *v85; // r9
  all_parameters *v86; // r3
  int16_t v87; // r12
  int v88; // r2
  int v89; // r4
  int mintemp_0; // [sp+18h] [bp-13Ch]
  int mintemp_0a; // [sp+18h] [bp-13Ch]
  int mintemp_0_0; // [sp+1Ch] [bp-138h]
  int v93; // [sp+20h] [bp-134h]
  int16_t *v94; // [sp+20h] [bp-134h]
  int v95; // [sp+24h] [bp-130h]
  int v96; // [sp+28h] [bp-12Ch]
  int mintemp_1; // [sp+2Ch] [bp-128h]
  int v98; // [sp+30h] [bp-124h]
  int fatal_error_counter; // [sp+38h] [bp-11Ch]
  int already_offside; // [sp+3Ch] [bp-118h]
  int temp_top; // [sp+40h] [bp-114h]
  __int16 temp_top_4; // [sp+44h] [bp-110h]
  int temp_low; // [sp+48h] [bp-10Ch]
  __int16 temp_low_4; // [sp+4Ch] [bp-108h]
  char logstr[256]; // [sp+50h] [bp-104h] BYREF

  fatal_error_counter = 0;
  already_offside = 0;
  clearTempLogFile();
  while ( 1 )
  {
    clearTempLogFile();
    strcpy(logstr, "do read_temp_func once...\n");
    writeLogFile_0(logstr);
    pthread_mutex_lock(&opencore_readtemp_mutex);
    strcpy(logstr, "do check_asic_reg 0x08\n");
    writeLogFile_0(logstr);
    if ( doTestPatten )
    {
      usleep(100000u);
    }

    else if ( check_asic_reg(8u) )
    {
      showAllBadRTInfo();
    }
    else
    {
      strcpy(logstr, "Error: check_asic_reg 0x08 timeout\n");
      writeInitLogFile(logstr);
    }

    v0 = middle_Offset;
    strcpy(logstr, "Done check_asic_reg\n");
    writeLogFile_0(logstr);
    v1 = dev;
    v93 = 0;
    v2 = 0;
    temp_top = 0;
    temp_top_4 = 0;
    temp_low = 0;
    temp_low_4 = 0;
    do
    {
      if ( v1->chain_exist[v2] != 1 )
      {
        goto LABEL_x9C0C;
      }

      if ( fpga_version <= 13 )
      {
        if ( v2 % 3 != 1 )
        {
          goto LABEL_x9C0C;
        }

LABEL_x9C48:
        sprintf(logstr, "do read temp on Chain[%d]\n", v2);
        writeLogFile_0(logstr);
        v3 = dev;
        if ( dev->chain_asic_temp_num[v2] <= 0 )
        {
          v37 = 1000;
          v32 = 0;
          v5 = v2;
          v36 = 1000;
          v35 = 1000;
          v34 = 0;
          v33 = 0;
        }
        else
        {
          v4 = 0;
          mintemp_0 = 0;
          v5 = v2;
          mintemp_0_0 = 1000;
          v98 = 0;
          v95 = 0;
          mintemp_1 = 1000;
          v96 = 1000;
          do
          {
            sprintf(
              logstr,
              "Chain[%d] Chip[%d] TempTypeID=%02x middle offset=%d\n",
              v2,
              (v3->TempChipAddr[v5][v4] >> 2) + 1,
              v3->TempChipType[v5][v4],
              v0[v4]);
            writeLogFile_0(logstr);
            v31 = check_reg_temp(152u, 0, 0, 0, dev->TempChipAddr[v5][v4], v2);
            if ( v31 )
            {
              v6 = (unsigned __int8)v31 - 64;
              v7 = (char *)dev + v5 * 8 + v4;
              dev->chain_asic_temp[v5][v4][0] = v6;
              sprintf(logstr, "Chain[%d] Chip[%d] local Temp=%d\n", v2, ((unsigned __int8)v7[1256] >> 2) + 1, v6);
            }
            else
            {
              sprintf(
                logstr,
                "read failed, old value: Chain[%d] Chip[%d] local Temp=%d\n",
                v2,
                (dev->TempChipAddr[v5][v4] >> 2) + 1,
                dev->chain_asic_temp[v5][v4][0]);
            }

            writeLogFile_0(logstr);
            set_baud_with_addr(dev->baud, 0, dev->TempChipAddr[v5][v4], v2, 1, 0, 1);
            check_asic_reg_with_addr(28u, dev->TempChipAddr[v5][v4], v2, 1);
            v8 = check_reg_temp(152u, 1u, 0, 0, dev->TempChipAddr[v5][v4], v2);
            if ( v8 )
            {
              v9 = dev;
              remote = get_remote((unsigned __int8)v8);
              v11 = 8 * (v5 * 8 + v4);
              v12 = (char *)v9 + v11;
              v13 = (char *)dev + v11;
              v14 = dev->TempChipAddr[v5][v4];
              *((_WORD *)v12 + 693) = remote;
              sprintf(logstr, "Chain[%d] Chip[%d] middle Temp=%d\n", v2, (v14 >> 2) + 1, *((__int16 *)v13 + 693));
            }
            else
            {
              sprintf(
                logstr,
                "read failed on Chain[%d] Chip[%d] middle Temp old value:%d\n",
                v2,
                (dev->TempChipAddr[v5][v4] >> 2) + 1,
                dev->chain_asic_temp[v5][v4][1]);
            }

            writeLogFile_0(logstr);
            if ( is218_Temp )
            {
              v16 = dev->chain_asic_temp[v5][v4][0];
              if ( v16 <= 0 )
              {
                v15 = 0;
                LOWORD(v16) = 0;
              }

              else if ( v16 > 50 )
              {
                v17 = v16 <= 60;
                if ( v16 <= 60 )
                {
                  v15 = v16 + 30;
                }
                else
                {
                  LOWORD(v16) = v16 + 35;
                }

                if ( v17 )
                {
                  LOWORD(v16) = v15;
                }

                if ( !v17 )
                {
                  v15 = (__int16)v16;
                }
              }
              else
              {
                v15 = v16 + 25;
                LOWORD(v16) = v16 + 25;
              }

              v18 = dev->TempChipAddr[v5][v4];
              dev->chain_asic_temp[v5][v4][1] = v16;
              sprintf(logstr, "218 fix Chain[%d] Chip[%d] middle Temp = %d\n", v2, (v18 >> 2) + 1, v15);
              writeLogFile_0(logstr);
            }

            v3 = dev;
            v19 = v5 * 8 + v4;
            v20 = v5 * 8 + v4 + 173;
            v21 = mintemp_0;
            ++v4;
            v22 = *((__int16 *)&dev->current_job_start_address + 4 * v20);
            v23 = (char *)dev + 8 * v19;
            if ( mintemp_0 < v22 )
            {
              v21 = *((__int16 *)&dev->current_job_start_address + 4 * v20);
            }

            v24 = *((__int16 *)v23 + 693);
            mintemp_0 = v21;
            v25 = mintemp_0_0;
            v26 = *((__int16 *)v23 + 694);
            if ( mintemp_0_0 >= v22 )
            {
              v25 = v22;
            }

            mintemp_0_0 = v25;
            v27 = v98;
            if ( v98 < v24 )
            {
              v27 = v24;
            }

            v98 = v27;
            v28 = mintemp_1;
            if ( mintemp_1 >= v24 )
            {
              v28 = v24;
            }

            mintemp_1 = v28;
            v29 = v95;
            if ( v95 < v26 )
            {
              v29 = v26;
            }

            v95 = v29;
            v30 = v96;
            if ( v96 >= v26 )
            {
              v30 = v26;
            }

            v96 = v30;
          }
          while ( dev->chain_asic_temp_num[v2] > v4 );

          v32 = v95;
          v33 = mintemp_0;
          v34 = v98;
          v35 = mintemp_0_0;
          v36 = mintemp_1;
          v37 = v30;
        }

        v38 = check_temp_offside;
        v3->chain_asic_maxtemp[v2][0] = v33;
        v3->chain_asic_mintemp[v2][0] = v35;
        v39 = (_WORD *)((char *)v3 + v5 * 8);
        v39[1205] = v34;
        v39[1206] = v32;
        v39[1269] = v36;
        v39[1270] = v37;
        if ( v38 )
        {
          v40 = (unsigned __int16)v39[1205];
          if ( (unsigned int)(v40 - 75) > 50 )
          {
            if ( !already_offside )
            {
              already_offside = 1;
              ++temp_offside[v93];
            }
          }
          else
          {
            already_offside = 0;
          }
        }
        else
        {
          LOWORD(v40) = v34;
        }

        if ( (__int16)temp_top < v3->chain_asic_maxtemp[v2][0] )
        {
          LOWORD(temp_top) = v3->chain_asic_maxtemp[v2][0];
        }

        if ( SHIWORD(temp_top) < (__int16)v40 )
        {
          HIWORD(temp_top) = v40;
        }

        v41 = v3->chain_asic_mintemp[v2][0];
        if ( temp_top_4 < v32 )
        {
          temp_top_4 = v32;
        }

        if ( v41 < (__int16)temp_low && v41 > 0 && !chain_temp_toolow[v93] || !(_WORD)temp_low )
        {
          LOWORD(temp_low) = v3->chain_asic_mintemp[v2][0];
        }

        v42 = v3->chain_asic_mintemp[v5][1];
        if ( v42 < SHIWORD(temp_low) && v42 > 0 && !chain_temp_toolow[v93] || !HIWORD(temp_low) )
        {
          HIWORD(temp_low) = v42;
        }

        if ( temp_low_4 > v37 && v37 > 0 && !chain_temp_toolow[v93] || !temp_low_4 )
        {
          temp_low_4 = v37;
        }

        sprintf(logstr, "Done read temp on Chain[%d]\n", v2);
        writeLogFile_0(logstr);
        v1 = dev;
        goto LABEL_x9C0C;
      }

      if ( (v2 & 0xFFFFFFFD) == 8 || v2 == 12 )
      {
        goto LABEL_x9C48;
      }

LABEL_x9C0C:
      ++v2;
      v0 += 8;
      ++v93;
    }
    while ( v2 != 16 );

    v43 = 0;
    v1->temp_top1[0] = (__int16)temp_top;
    v44 = 0;
    v45 = 0;
    v46 = v1;
    v94 = v1->chain_asic_temp[0][0];
    v47 = v1;
    v1->temp_top1[1] = SHIWORD(temp_top);
    v48 = v1;
    v1->temp_top1[2] = temp_top_4;
    v1->temp_low1[0] = (__int16)temp_low;
    v1->temp_low1[1] = SHIWORD(temp_low);
    v1->temp_low1[2] = temp_low_4;
    mintemp_0a = fpga_version;
    do
    {
      if ( v48->chain_exist[0] == 1 )
      {
        if ( mintemp_0a <= 13 )
        {
          if ( v45 % 3 != 1 )
          {
            v55 = v47->chain_asic_temp_num[0];
            v56 = 3 * (v45 / 3) + 1;
            if ( v55 > 0 )
            {
              v57 = 8 * v56;
              v58 = v1->chain_asic_temp[v56][0];
              v59 = &v94[32 * v56 + 4 * v55];
              v60 = &v1->chain_asic_temp[v45][0][1];
              do
              {
                *(v60 - 1) = *v58;
                *v60 = v58[1];
                v61 = v58[2];
                v58 += 4;
                v60[1] = v61;
                v60 += 4;
              }
              while ( v58 != v59 );
            }
            else
            {
              v57 = 8 * v56;
            }

            v62 = (_WORD *)((char *)v1 + v57);
            v46->chain_asic_maxtemp[0][0] = v1->chain_asic_maxtemp[3 * (v45 / 3) + 1][0];
            v46->chain_asic_maxtemp[0][1] = v62[1205];
            v46->chain_asic_maxtemp[0][2] = v62[1206];
            v46->chain_asic_mintemp[0][0] = v1->chain_asic_mintemp[3 * (v45 / 3) + 1][0];
            v46->chain_asic_mintemp[0][1] = v62[1269];
            v46->chain_asic_mintemp[0][2] = v62[1270];
          }
        }

        else if ( (unsigned int)v45 <= 13 )
        {
          v49 = 1 << v45;
          if ( ((1 << v45) & 0x2008) != 0 )
          {
            v83 = v47->chain_asic_temp_num[0];
            if ( v83 > 0 )
            {
              v84 = (int)v1->chain_asic_temp[v45];
              v85 = &v94[4 * v83 + 4 * v44];
              v86 = v1;
              do
              {
                v86->chain_asic_temp[v43][0][0] = v86->chain_asic_temp[12][0][0];
                *(_WORD *)(v84 + 2) = v86->chain_asic_temp[12][0][1];
                v87 = v86->chain_asic_temp[12][0][2];
                v86 = (all_parameters *)((char *)v86 + 8);
                *(_WORD *)(v84 + 4) = v87;
                v84 += 8;
              }
              while ( (int16_t *)v84 != v85 );
            }

            v46->chain_asic_maxtemp[0][0] = v1->chain_asic_maxtemp[12][0];
            v46->chain_asic_maxtemp[0][1] = v1->chain_asic_maxtemp[12][1];
            v46->chain_asic_maxtemp[0][2] = v1->chain_asic_maxtemp[12][2];
            v46->chain_asic_mintemp[0][0] = v1->chain_asic_mintemp[12][0];
            v46->chain_asic_mintemp[0][1] = v1->chain_asic_mintemp[12][1];
            v46->chain_asic_mintemp[0][2] = v1->chain_asic_mintemp[12][2];
          }

          else if ( (v49 & 0x804) != 0 )
          {
            v78 = v47->chain_asic_temp_num[0];
            if ( v78 > 0 )
            {
              v79 = v1;
              v80 = (int)v1->chain_asic_temp[v45];
              v81 = &v94[4 * v78 + 4 * v44];
              do
              {
                v79->chain_asic_temp[v43][0][0] = v79->chain_asic_temp[10][0][0];
                *(_WORD *)(v80 + 2) = v79->chain_asic_temp[10][0][1];
                v82 = v79->chain_asic_temp[10][0][2];
                v79 = (all_parameters *)((char *)v79 + 8);
                *(_WORD *)(v80 + 4) = v82;
                v80 += 8;
              }
              while ( (int16_t *)v80 != v81 );
            }

            v46->chain_asic_maxtemp[0][0] = v1->chain_asic_maxtemp[10][0];
            v46->chain_asic_maxtemp[0][1] = v1->chain_asic_maxtemp[10][1];
            v46->chain_asic_maxtemp[0][2] = v1->chain_asic_maxtemp[10][2];
            v46->chain_asic_mintemp[0][0] = v1->chain_asic_mintemp[10][0];
            v46->chain_asic_mintemp[0][1] = v1->chain_asic_mintemp[10][1];
            v46->chain_asic_mintemp[0][2] = v1->chain_asic_mintemp[10][2];
          }

          else if ( (v49 & 0x202) != 0 )
          {
            v50 = v47->chain_asic_temp_num[0];
            if ( v50 > 0 )
            {
              v51 = (int)v1->chain_asic_temp[v45];
              v52 = &v94[4 * v50 + 4 * v44];
              v53 = v1;
              do
              {
                v53->chain_asic_temp[v43][0][0] = v53->chain_asic_temp[8][0][0];
                *(_WORD *)(v51 + 2) = v53->chain_asic_temp[8][0][1];
                v54 = v53->chain_asic_temp[8][0][2];
                v53 = (all_parameters *)((char *)v53 + 8);
                *(_WORD *)(v51 + 4) = v54;
                v51 += 8;
              }
              while ( (int16_t *)v51 != v52 );
            }

            v46->chain_asic_maxtemp[0][0] = v1->chain_asic_maxtemp[8][0];
            v46->chain_asic_maxtemp[0][1] = v1->chain_asic_maxtemp[8][1];
            v46->chain_asic_maxtemp[0][2] = v1->chain_asic_maxtemp[8][2];
            v46->chain_asic_mintemp[0][0] = v1->chain_asic_mintemp[8][0];
            v46->chain_asic_mintemp[0][1] = v1->chain_asic_mintemp[8][1];
            v46->chain_asic_mintemp[0][2] = v1->chain_asic_mintemp[8][2];
          }
        }
      }

      ++v45;
      v48 = (all_parameters *)((char *)v48 + 4);
      v44 += 8;
      v46 = (all_parameters *)((char *)v46 + 8);
      v47 = (all_parameters *)((char *)v47 + 1);
      ++v43;
    }
    while ( v45 != 16 );

    check_fan();
    set_PWM_according_to_temperature();
    if ( startCheckNetworkJob )
    {
      cgtime(&tv_send);
      v88 = tv_send.tv_sec - tv_send_job.tv_sec;
      if ( tv_send.tv_usec - tv_send_job.tv_usec < 0 )
      {
        --v88;
      }

      fan_num = dev->fan_num;
      if ( v88 > 120 )
      {
        strcpy(logstr, "Fatal Error: network connection lost!\n");
        writeInitLogFile(logstr);
      }

      else if ( dev->temp_top1[0] <= 90 && dev->fan_num > 1u )
      {
        goto LABEL_xA59E;
      }

LABEL_xA28C:
      if ( ++fatal_error_counter <= 2 )
      {
        global_stop = 0;
        if ( !once_error )
        {
          status_error = 0;
        }

        goto LABEL_xA2F4;
      }

      v64 = dev;
      global_stop = 1;
      if ( dev->temp_top1[0] <= 90 )
      {
        if ( fan_num <= 1 )
        {
          FatalErrorValue = 2;
          goto LABEL_xA5C0;
        }

        if ( dev->fan_speed_top1 >= 40 * fan_num )
        {
          v65 = 4;
        }
        else
        {
          v65 = 3;
        }

        FatalErrorValue = v65;
      }
      else
      {
        FatalErrorValue = 1;

LABEL_xA5C0:
        v89 = 0;
        status_error = 1;
        once_error = 1;
        while ( 1 )
        {
          if ( v64->chain_exist[v89] == 1 )
          {
            pthread_mutex_lock(&iic_mutex);
            disable_pic_dac(v89);
            pthread_mutex_unlock(&iic_mutex);
          }

          if ( ++v89 == 16 )
          {
            break;
          }

          v64 = dev;
        }
      }

      dhash_acc_control = get_dhash_acc_control();
      set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
      goto LABEL_xA2F4;
    }

    if ( dev->temp_top1[0] > 90 )
    {
      fan_num = 2;
      goto LABEL_xA28C;
    }

LABEL_xA59E:
    global_stop = 0;
    fatal_error_counter = 0;
    if ( !once_error )
    {
      status_error = 0;
    }

LABEL_xA2F4:
    if ( stop_mining )
    {
      status_error = 1;
      goto LABEL_xA31E;
    }

    if ( status_error )
    {
LABEL_xA31E:
      switch ( FatalErrorValue )
      {
        case 1:
          v67 = "Fatal Error: Temperature is too high!\n";
          goto LABEL_xA33E;

        case 2:
          strcpy(logstr, "Fatal Error: Fan lost!\n");
          break;

        case 3:
          strcpy(logstr, "Fatal Error: Fan speed too low!\n");
          break;

        case 4:
          v67 = "Fatal Error: network connection lost!\n";

LABEL_xA33E:
          v68 = *(_DWORD *)v67;
          v69 = *((_DWORD *)v67 + 1);
          v70 = *((_DWORD *)v67 + 2);
          v71 = *((_DWORD *)v67 + 3);
          v72 = (int *)(v67 + 16);
          *(_DWORD *)logstr = v68;
          *(_DWORD *)&logstr[4] = v69;
          *(_DWORD *)&logstr[8] = v70;
          *(_DWORD *)&logstr[12] = v71;
          v73 = *v72;
          v74 = v72[1];
          v75 = v72[2];
          v76 = v72[3];
          v72 += 4;
          *(_DWORD *)&logstr[16] = v73;
          *(_DWORD *)&logstr[20] = v74;
          *(_DWORD *)&logstr[24] = v75;
          *(_DWORD *)&logstr[28] = v76;
          v77 = v72[1];
          *(_DWORD *)&logstr[32] = *v72;
          *(_WORD *)&logstr[36] = v77;
          logstr[38] = BYTE2(v77);
          break;

        default:
          strcpy(logstr, "Fatal Error: unkown status.\n");
          break;
      }

      writeInitLogFile(logstr);
    }

    processTEST();
    sprintf(logstr, "FAN PWM: %d\n", dev->fan_pwm);
    writeLogFile_0(logstr);
    pthread_mutex_unlock(&opencore_readtemp_mutex);
    strcpy(logstr, "read_temp_func Done!\n");
    writeLogFile_0(logstr);
    sprintf(logstr, "CRC error counter=%d\n", *((unsigned __int16 *)axi_fpga_addr + 124));
    writeLogFile_0(logstr);
    updateLogFile();
    if ( doTestPatten )
    {
      sleep(3u);
    }
    else
    {
      sleep(1u);
    }
  }
}
