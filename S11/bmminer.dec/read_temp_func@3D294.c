void __noreturn read_temp_func()
{
  _DWORD *v0; // r3
  int v1; // r6
  int v2; // r10
  int v3; // r5
  int v4; // r4
  int v5; // r2
  int v6; // r8
  int v7; // r0
  bool v8; // cc
  int v9; // r0
  int v10; // r7
  __int16 remote; // r0
  int v12; // lr
  int v13; // r2
  int v14; // r3
  int v15; // r2
  int v16; // r0
  int v17; // r8
  int v18; // r2
  int v19; // r7
  _DWORD *v20; // r1
  int v21; // r1
  int v22; // r7
  int v23; // r2
  int v24; // r2
  int v25; // r2
  int v26; // r0
  FILE *v27; // r0
  FILE *v28; // r8
  FILE *v29; // r0
  FILE *v30; // r8
  FILE *v31; // r0
  int v32; // r1
  __int16 v33; // r4
  int v34; // r0
  __int16 v35; // lr
  __int16 v36; // r2
  bool v37; // r8
  int v38; // r12
  _WORD *v39; // r7
  int v40; // lr
  int v41; // r2
  int v42; // r4
  int v43; // r12
  int v44; // r7
  int v45; // r4
  _BOOL4 v46; // r0
  int v47; // r3
  _BOOL4 v48; // r0
  int v49; // r3
  int v50; // r2
  FILE *v51; // r0
  int v52; // r1
  int v53; // r3
  int v54; // r1
  int v55; // r3
  int v56; // r2
  int v57; // r5
  int v58; // r2
  FILE *v59; // r0
  int crc_count; // r0
  FILE *v61; // r0
  FILE *v62; // r4
  int v63; // r3
  int v64; // r2
  const char *v65; // r5
  int v66; // r3
  int v67; // r3
  int v68; // r4
  int v69; // r0
  int v70; // r1
  int v71; // r2
  int v72; // r3
  int *v73; // r5
  int v74; // r0
  int v75; // r1
  int v76; // r2
  int v77; // r3
  int v78; // r1
  FILE *v79; // r0
  FILE *v80; // r4
  FILE *v81; // r0
  FILE *v82; // r4
  int v83; // [sp+1Ch] [bp-470h]
  int v84; // [sp+20h] [bp-46Ch]
  int v85; // [sp+24h] [bp-468h]
  int v86; // [sp+28h] [bp-464h]
  int v87; // [sp+2Ch] [bp-460h]
  int v88; // [sp+40h] [bp-44Ch]
  int v89; // [sp+48h] [bp-444h]
  int v90; // [sp+50h] [bp-43Ch]
  int v91; // [sp+54h] [bp-438h]
  FILE *stream; // [sp+58h] [bp-434h]
  int v93; // [sp+64h] [bp-428h]
  char v94; // [sp+68h] [bp-424h]
  int v95; // [sp+70h] [bp-41Ch]
  int v96; // [sp+74h] [bp-418h]
  int v97; // [sp+80h] [bp-40Ch]
  __int16 v98; // [sp+84h] [bp-408h]
  char s[1028]; // [sp+88h] [bp-404h] BYREF

  v96 = 0;
  v95 = 0;
  v93 = 0;
  clearTempLogFile();
  while ( 1 )
  {
    while ( 1 )
    {
      v94 = enable_read_temp;
      if ( enable_read_temp )
      {
        break;
      }

      sleep(1u);
    }

    clearTempLogFile();
    strcpy(s, "do read_temp_func once...\n");
    writeLogFile(s);
    pthread_mutex_lock(&opencore_readtemp_mutex);
    if ( doTestPatten )
    {
      usleep(100000u);
    }

    else if ( check_asic_reg(8) )
    {
      showAllBadRTInfo();
    }
    else
    {
      strcpy(s, "Error: check_asic_reg 0x08 timeout\n");
      writeInitLogFile(s);
    }

    v89 = -100;
    v91 = -100;
    v90 = -100;
    strcpy(s, "Done check_asic_reg\n");
    writeLogFile(s);
    v0 = (_DWORD *)dev;
    v88 = 0;
    v1 = 0;
    v97 = 0;
    v98 = 0;
    do
    {
      while ( v0[v1 + 2] != 1 )
      {
        if ( ++v1 == 16 )
        {
          goto LABEL_xD830;
        }
      }

      if ( (unsigned int)log_level > 5 )
      {
        v61 = fopen(log_file, "a+");
        v62 = v61;
        if ( v61 )
        {
          fprintf(v61, "%s:%d:%s: do read temp on Chain[%d]\n", "driver-btm-c5.c", 8477, "read_temp_func", v1);
        }

        fclose(v62);
        v0 = (_DWORD *)dev;
        if ( *(char *)(dev + v1 + 1112) <= 0 )
        {
          goto LABEL_xDA26;
        }

LABEL_xD3C8:
        v2 = -100;
        v84 = 1000;
        v3 = 8 * v1;
        v85 = -100;
        v4 = 0;
        v83 = -100;
        v86 = 1000;
        v87 = 1000;
        while ( 2 )
        {
          if ( (unsigned int)log_level > 5 )
          {
            v29 = fopen(log_file, "a+");
            v30 = v29;
            if ( v29 )
            {
              fprintf(
                v29,
                "%s:%d:%s: Chain[%d] Chip[%d] TempTypeID=%02x middle offset=%d\n",
                "driver-btm-c5.c",
                8492,
                "read_temp_func",
                v1,
                (*(unsigned __int8 *)(dev + 8 * v1 + v4 + 1256) >> 2) + 1,
                *(unsigned __int8 *)(dev + 8 * v1 + v4 + 1128),
                middle_Offset[8 * v1 + v4]);
            }

            fclose(v30);
          }

          v26 = check_reg_temp((unsigned __int8)DEVICEADDR[v1], 0, 0, 0, *(_BYTE *)(dev + v3 + v4 + 1256), v1);
          if ( v26 )
          {
            v5 = dev;
            v6 = v3 + v4 + 173;
            v7 = (__int16)((unsigned __int8)v26 - 64);
            v8 = (unsigned int)log_level > 5;
            *(_WORD *)(dev + 8 * v6) = v7;
            if ( v8 )
            {
              v31 = fopen(log_file, "a+");
              stream = v31;
              if ( v31 )
              {
                fprintf(
                  v31,
                  "%s:%d:%s: Chain[%d] Chip[%d] local Temp=%d\n",
                  "driver-btm-c5.c",
                  8499,
                  "read_temp_func",
                  v1,
                  *(unsigned __int8 *)(dev + v3 + v4 + 1256),
                  *(__int16 *)(dev + 8 * v6));
              }

              fclose(stream);
              v5 = dev;
              v7 = *(__int16 *)(dev + 8 * (v3 + v4 + 173));
            }

            sprintf(s, "Chain[%d] Chip[%d] pcb temperature=%d\n", v1, *(unsigned __int8 *)(v5 + v3 + v4 + 1256), v7);
            writeLogFile(s);
          }

          else if ( (unsigned int)log_level > 5 )
          {
            v27 = fopen(log_file, "a+");
            v28 = v27;
            if ( v27 )
            {
              fprintf(
                v27,
                "%s:%d:%s: read failed, old value: Chain[%d] Chip[%d] local Temp=%d\n",
                "driver-btm-c5.c",
                8510,
                "read_temp_func",
                v1,
                *(unsigned __int8 *)(dev + v3 + v4 + 1256),
                *(__int16 *)(dev + 8 * (v3 + v4 + 173)));
            }

            v88 = 1;
            fclose(v28);
          }
          else
          {
            v88 = 1;
          }

          v9 = check_reg_temp((unsigned __int8)DEVICEADDR[v1], 1, 0, 0, *(_BYTE *)(dev + v3 + v4 + 1256), v1);
          if ( v9 )
          {
            v10 = dev;
            remote = get_remote((unsigned __int8)v9);
            v12 = dev;
            v13 = 8 * (v3 + v4);
            v14 = dev + v3 + v4;
            *(_WORD *)(v10 + v13 + 1386) = remote;
            sprintf(
              s,
              "Chain[%d] Chip[%d] junction temperature=%d\n",
              v1,
              (*(unsigned __int8 *)(v14 + 1256) >> 2) + 1,
              *(__int16 *)(v13 + v12 + 1386));
          }
          else
          {
            sprintf(
              s,
              "read failed on Chain[%d] Chip[%d] middle Temp old value:%d\n",
              v1,
              (*(unsigned __int8 *)(dev + v3 + v4 + 1256) >> 2) + 1,
              *(__int16 *)(dev + 8 * (v3 + v4) + 1386));
          }

          writeLogFile(s);
          if ( is218_Temp || chip_hasNoMiddle )
          {
            v0 = (_DWORD *)dev;
            LOWORD(v15) = *(_WORD *)(dev + 8 * (v3 + v4 + 173));

LABEL_xD4DC:
            v17 = 2 * (v3 + v4);
            v18 = (__int16)(v15 + 15);
            HIWORD(v0[v17 + 346]) = v18;
            sprintf(
              s,
              "Special fix Chain[%d] Chip[%d] middle Temp = %d\n",
              v1,
              (*((unsigned __int8 *)&v0[v3 / 4u + 314] + v4) >> 2) + 1,
              v18);
            writeLogFile(s);
            v0 = (_DWORD *)dev;
            v15 = *(__int16 *)(dev + 8 * (v3 + v4 + 173));
            v16 = *(__int16 *)(v17 * 4 + dev + 1386);
          }
          else
          {
            v0 = (_DWORD *)dev;
            v15 = *(__int16 *)(dev + 8 * (v3 + v4 + 173));
            v16 = *(__int16 *)(dev + 8 * (v3 + v4) + 1386);
            if ( v15 > v16 )
            {
              goto LABEL_xD4DC;
            }
          }

          if ( v2 < v15 )
          {
            v2 = v15;
          }

          v19 = v85;
          v20 = &v0[2 * v3 + 2 * v4++];
          v21 = *((__int16 *)v20 + 694);
          if ( v85 < v16 )
          {
            v19 = v16;
          }

          v85 = v19;
          v22 = v84;
          if ( v84 >= v15 )
          {
            v22 = v15;
          }

          v23 = v86;
          v84 = v22;
          if ( v86 >= v16 )
          {
            v23 = v16;
          }

          v86 = v23;
          v24 = v83;
          if ( v83 < v21 )
          {
            v24 = v21;
          }

          v83 = v24;
          v25 = v87;
          if ( v87 >= v21 )
          {
            v25 = v21;
          }

          v87 = v25;
          if ( *((char *)v0 + v1 + 1112) <= v4 )
          {
            v32 = (__int16)v25;
            v33 = v85;
            v34 = (__int16)v83;
            v35 = v22;
            v36 = v86;
            v37 = (__int16)v87 > 0;
            goto LABEL_xD724;
          }

          continue;
        }
      }

      if ( *((char *)v0 + v1 + 1112) > 0 )
      {
        goto LABEL_xD3C8;
      }

LABEL_xDA26:
      v32 = 1000;
      v34 = -100;
      v3 = 8 * v1;
      v36 = 1000;
      v35 = 1000;
      v37 = v94;
      v33 = -100;
      LOWORD(v2) = -100;

LABEL_xD724:
      v38 = (unsigned __int8)check_temp_offside;
      v39 = &v0[v3 / 4u];
      v39[1268] = v35;
      v40 = v33;
      v39[1204] = v2;
      v39[1205] = v33;
      v39[1206] = v34;
      v39[1269] = v36;
      v39[1270] = v32;
      if ( v38 )
      {
        v40 = (__int16)v39[1205];
        if ( (unsigned __int16)(v40 - 75) > 50u )
        {
          if ( !v93 )
          {
            v93 = 1;
            ++temp_offside[v1];
          }
        }
        else
        {
          v93 = 0;
        }
      }

      v41 = v91;
      v42 = v90;
      v43 = (__int16)v39[1268];
      v44 = (__int16)v39[1204];
      if ( v91 < v40 )
      {
        v41 = v40;
      }

      if ( v90 < v34 )
      {
        v42 = v34;
      }

      v91 = v41;
      v90 = v42;
      v45 = v89;
      v46 = v43 > 0;
      if ( v43 >= (__int16)v97 )
      {
        v46 = 0;
      }

      if ( v89 < v44 )
      {
        v45 = v44;
      }

      v89 = v45;
      if ( v46 )
      {
        if ( chain_temp_toolow[v1] )
        {
          goto LABEL_xD7C6;
        }

LABEL_xD7C2:
        LOWORD(v97) = v43;
        goto LABEL_xD7C6;
      }

      if ( !(_WORD)v97 )
      {
        goto LABEL_xD7C2;
      }

LABEL_xD7C6:
      v47 = SHIWORD(v0[v3 / 4u + 634]);
      v48 = v47 > 0;
      if ( v47 >= SHIWORD(v97) )
      {
        v48 = 0;
      }

      if ( v48 )
      {
        if ( chain_temp_toolow[v1] )
        {
          goto LABEL_xD7F0;
        }

LABEL_xD7EC:
        HIWORD(v97) = v47;
        goto LABEL_xD7F0;
      }

      if ( !HIWORD(v97) )
      {
        goto LABEL_xD7EC;
      }

LABEL_xD7F0:
      v49 = v98 > v32 && v37;
      if ( v49 && !chain_temp_toolow[v1] || !v98 )
      {
        v98 = v32;
      }

      v50 = v1++;
      sprintf(s, "Done read temp on Chain[%d]\n", v50);
      writeLogFile(s);
      v0 = (_DWORD *)dev;
    }
    while ( v1 != 16 );

LABEL_xD830:
    v0[5382] = (__int16)v97;
    v0[5383] = SHIWORD(v97);
    v0[5378] = v89;
    v0[5384] = v98;
    last_testpatten_highest_pcb_temp = v89;
    v0[5379] = v91;
    v0[5380] = v90;
    if ( v96 )
    {
      goto LABEL_xDB4A;
    }

    if ( !v89 )
    {
      goto LABEL_xD87E;
    }

    saveTestPattenHighestTemp(v89);
    bring_up_pcb_temp = last_testpatten_highest_pcb_temp;
    if ( (unsigned int)log_level <= 3 )
    {
LABEL_xDB4A:
      v96 = 1;
    }
    else
    {
      v81 = fopen(log_file, "a+");
      v82 = v81;
      if ( v81 )
      {
        fprintf(v81, "%s:%d:%s: bring_up_pcb_temp = %d\n", "driver-btm-c5.c", 8747, "read_temp_func", bring_up_pcb_temp);
      }

      v96 = 1;
      fclose(v82);
    }

LABEL_xD87E:
    check_fan();
    sprintf(s, "Max pcb temp : %d\n", *(_DWORD *)(dev + 21512));
    v51 = writeLogFile(s);
    if ( (byte_805F7C & 2) != 0 )
    {
      if ( (unsigned __int8)byte_805F82 <= 100u )
      {
        sprintf(s, "Set fixed fan speed=%d\n", (unsigned __int8)byte_805F82);
        writeLogFile(s);
        set_PWM((unsigned __int8)byte_805F82);
      }

      else if ( v88 )
      {
        v53 = dev;
        *(_BYTE *)(dev + 21500) = 100;
        *(_DWORD *)(v53 + 4) = 3276800;
        set_fan_control(3276800);
        qmemcpy(s, "Set fixed full f", 16);
        *(_BYTE *)(dev + 21570) = 100;
        strcpy(&s[16], "an speed\n");
        writeLogFile(s);
      }
      else
      {
LABEL_xDC1E:
        set_PWM_according_to_temperature((int)v51, v52);
      }

      v55 = (unsigned __int8)startCheckNetworkJob;
      if ( !startCheckNetworkJob )
      {
        goto LABEL_xD90A;
      }

      goto LABEL_xDBB4;
    }

    if ( !v88 )
    {
      goto LABEL_xDC1E;
    }

    v66 = dev;
    *(_BYTE *)(dev + 21500) = 100;
    *(_DWORD *)(v66 + 4) = 3276800;
    set_fan_control(3276800);
    qmemcpy(s, "Read temp failed", 16);
    *(_BYTE *)(dev + 21570) = 100;
    last_temperature = 75;
    strcpy(&s[16], ", set fixed full fan speed\n");
    writeLogFile(s);
    v55 = (unsigned __int8)startCheckNetworkJob;
    if ( !startCheckNetworkJob )
    {
LABEL_xD90A:
      v56 = dev;
      v57 = 2;
      goto LABEL_xD910;
    }

LABEL_xDBB4:
    cgtime(&tv_send, v54);
    v56 = dev;
    v67 = tv_send - tv_send_job;
    if ( dword_806038 - dword_806030 < 0 )
    {
      --v67;
    }

    v57 = *(unsigned __int8 *)(dev + 21502);
    if ( v67 > 120 )
    {
      strcpy(s, "Fatal Error: network connection lost!\n");
      writeInitLogFile(s);
      v58 = *(_DWORD *)(dev + 21512);

LABEL_xDA82:
      sprintf(s, "max pcb temperature:%d, fan num:%d, error counter:%d\n", v58, v57, ++v95);
      writeInitLogFile(s);
      if ( v95 == 1 )
      {
        global_stop = 0;
        if ( once_error )
        {
          goto LABEL_xDADE;
        }

        status_error = 0;
        goto LABEL_xD952;
      }

      v63 = 1;
      v64 = *(_DWORD *)(dev + 21512);
      global_stop = 1;
      if ( v64 <= 90 )
      {
        if ( v57 > 1 )
        {
          FatalErrorValue = 3;

LABEL_xDAD4:
          if ( (unsigned int)log_level > 3 )
          {
            v79 = fopen(log_file, "a+");
            v80 = v79;
            if ( v79 )
            {
              fprintf(v79, "%s:%d:%s: Do not clear run bit\n", "driver-btm-c5.c", 9057, "read_temp_func");
            }

            fclose(v80);
          }

          goto LABEL_xDADE;
        }

        v63 = 2;
      }

      FatalErrorValue = v63;
      strcpy(s, "Fatal error, turning off hash boards power...\n");
      status_error = 1;
      once_error = 1;
      v68 = 0;
      writeInitLogFile(s);
      sprintf(s, "max pcb temperature : %d, fan num : %d\n", *(_DWORD *)(dev + 21512), v57);
      writeInitLogFile(s);
      do
      {
        if ( *(_DWORD *)(dev + 4 * (v68 + 2)) == 1 )
        {
          pthread_mutex_lock(&iic_mutex);
          disable_pic_dac((unsigned __int8)v68);
          pthread_mutex_unlock(&iic_mutex);
        }

        ++v68;
      }
      while ( v68 != 16 );

      goto LABEL_xDAD4;
    }

    v55 = *(unsigned __int8 *)(dev + 21502) <= 1u;

LABEL_xD910:
    v58 = *(_DWORD *)(v56 + 21512);
    if ( v58 > 90 )
    {
      v55 |= 1u;
    }

    if ( v55 )
    {
      goto LABEL_xDA82;
    }

    global_stop = 0;
    if ( once_error )
    {
      if ( FatalErrorValue == 3 )
      {
LABEL_xDDB8:
        FatalErrorValue = 0;
        v95 = 0;
        strcpy(s, "Network connection restore.\n");
        writeInitLogFile(s);
      }
      else
      {
        v95 = (unsigned __int8)v55;
      }

LABEL_xDADE:
      if ( !status_error )
      {
        goto LABEL_xD952;
      }

      switch ( FatalErrorValue )
      {
        case 2:
          strcpy(s, "Fatal Error: Fan lost!\n");
          break;

        case 3:
          v65 = "Fatal Error: network connection lost!\n";

LABEL_xDCCA:
          v69 = *(_DWORD *)v65;
          v70 = *((_DWORD *)v65 + 1);
          v71 = *((_DWORD *)v65 + 2);
          v72 = *((_DWORD *)v65 + 3);
          v73 = (int *)(v65 + 16);
          *(_DWORD *)s = v69;
          *(_DWORD *)&s[4] = v70;
          *(_DWORD *)&s[8] = v71;
          *(_DWORD *)&s[12] = v72;
          v74 = *v73;
          v75 = v73[1];
          v76 = v73[2];
          v77 = v73[3];
          v73 += 4;
          *(_DWORD *)&s[16] = v74;
          *(_DWORD *)&s[20] = v75;
          *(_DWORD *)&s[24] = v76;
          *(_DWORD *)&s[28] = v77;
          v78 = v73[1];
          *(_DWORD *)&s[32] = *v73;
          *(_WORD *)&s[36] = v78;
          s[38] = BYTE2(v78);
          break;

        case 1:
          v65 = "Fatal Error: Temperature is too high!\n";
          goto LABEL_xDCCA;

        default:
          strcpy(s, "Fatal Error: unkown status.\n");
          break;
      }

      writeInitLogFile(s);
      goto LABEL_xD952;
    }

    if ( FatalErrorValue != 3 )
    {
      v95 = 0;
    }

    status_error = 0;
    if ( FatalErrorValue == 3 )
    {
      goto LABEL_xDDB8;
    }

LABEL_xD952:
    processTEST();
    sprintf(s, "FAN PWM: %d\n", *(unsigned __int8 *)(dev + 21570));
    writeLogFile(s);
    pthread_mutex_unlock(&opencore_readtemp_mutex);
    strcpy(s, "read_temp_func Done!\n");
    v59 = writeLogFile(s);
    crc_count = get_crc_count(v59);
    sprintf(s, "CRC error counter=%d\n", crc_count);
    writeLogFile(s);
    system("cp /tmp/temp /tmp/lasttemp");
    sleep(10u);
  }
}
