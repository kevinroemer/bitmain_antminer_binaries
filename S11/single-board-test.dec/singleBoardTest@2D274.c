int singleBoardTest()
{
  FILE *v0; // r0
  int crc_count; // r0
  int v2; // r0
  int v3; // r0
  int dhash_acc_control; // r0
  int v5; // r0
  unsigned int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int nonce_fifo_interrupt; // r0
  int all_pass; // r0
  int v22; // r0
  unsigned int v23; // r0
  int v24; // r0
  unsigned int v25; // r0
  int v26; // r3
  unsigned int v27; // r0
  int v29; // [sp+14h] [bp+4h] BYREF
  int v30; // [sp+18h] [bp+8h] BYREF
  FILE *v31; // [sp+1Ch] [bp+Ch]
  FILE *v32; // [sp+20h] [bp+10h]
  FILE *v33; // [sp+24h] [bp+14h]
  FILE *v34; // [sp+28h] [bp+18h]
  FILE *v35; // [sp+2Ch] [bp+1Ch]
  FILE *v36; // [sp+30h] [bp+20h]
  FILE *v37; // [sp+34h] [bp+24h]
  FILE *v38; // [sp+38h] [bp+28h]
  FILE *v39; // [sp+3Ch] [bp+2Ch]
  FILE *v40; // [sp+40h] [bp+30h]
  FILE *v41; // [sp+44h] [bp+34h]
  FILE *v42; // [sp+48h] [bp+38h]
  FILE *v43; // [sp+4Ch] [bp+3Ch]
  FILE *v44; // [sp+50h] [bp+40h]
  FILE *v45; // [sp+54h] [bp+44h]
  FILE *v46; // [sp+58h] [bp+48h]
  FILE *v47; // [sp+5Ch] [bp+4Ch]
  FILE *v48; // [sp+60h] [bp+50h]
  FILE *v49; // [sp+64h] [bp+54h]
  FILE *v50; // [sp+68h] [bp+58h]
  FILE *v51; // [sp+6Ch] [bp+5Ch]
  FILE *v52; // [sp+70h] [bp+60h]
  FILE *v53; // [sp+74h] [bp+64h]
  FILE *v54; // [sp+78h] [bp+68h]
  int v55; // [sp+7Ch] [bp+6Ch]
  FILE *v56; // [sp+80h] [bp+70h]
  FILE *v57; // [sp+84h] [bp+74h]
  FILE *v58; // [sp+88h] [bp+78h]
  char v59; // [sp+8Fh] [bp+7Fh]
  FILE *v60; // [sp+90h] [bp+80h]
  FILE *v61; // [sp+94h] [bp+84h]
  int v62; // [sp+98h] [bp+88h]
  FILE *v63; // [sp+9Ch] [bp+8Ch]
  FILE *v64; // [sp+A0h] [bp+90h]
  FILE *v65; // [sp+A4h] [bp+94h]
  FILE *v66; // [sp+A8h] [bp+98h]
  FILE *v67; // [sp+ACh] [bp+9Ch]
  FILE *v68; // [sp+B0h] [bp+A0h]
  FILE *v69; // [sp+B4h] [bp+A4h]
  FILE *v70; // [sp+B8h] [bp+A8h]
  FILE *v71; // [sp+BCh] [bp+ACh]
  FILE *v72; // [sp+C0h] [bp+B0h]
  FILE *v73; // [sp+C4h] [bp+B4h]
  FILE *v74; // [sp+C8h] [bp+B8h]
  FILE *v75; // [sp+CCh] [bp+BCh]
  FILE *v76; // [sp+D0h] [bp+C0h]
  FILE *v77; // [sp+D4h] [bp+C4h]
  FILE *v78; // [sp+D8h] [bp+C8h]
  FILE *v79; // [sp+DCh] [bp+CCh]
  FILE *v80; // [sp+E0h] [bp+D0h]
  FILE *v81; // [sp+E4h] [bp+D4h]
  FILE *v82; // [sp+E8h] [bp+D8h]
  FILE *v83; // [sp+ECh] [bp+DCh]
  char PICvoltageFromValue; // [sp+F3h] [bp+E3h]
  FILE *v85; // [sp+F4h] [bp+E4h]
  FILE *stream; // [sp+F8h] [bp+E8h]
  int v87; // [sp+FCh] [bp+ECh]
  char v88; // [sp+103h] [bp+F3h]
  int k; // [sp+104h] [bp+F4h]
  int j; // [sp+108h] [bp+F8h]
  int v91; // [sp+10Ch] [bp+FCh]
  int v92; // [sp+110h] [bp+100h]
  int v93; // [sp+114h] [bp+104h]
  int v94; // [sp+118h] [bp+108h]
  int v95; // [sp+11Ch] [bp+10Ch]
  int m; // [sp+120h] [bp+110h]
  int i; // [sp+124h] [bp+114h]

  v95 = 0;
  v87 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( search_over[i] )
    {
      testDone[i] = 1;
    }
    else
    {
      testDone[i] = 0;
    }
  }

  start_pic_heart = 0;
  pthread_mutex_lock(&iic_mutex);
  puts("clement2 init_fpga");
  reset_fpga();
  pthread_mutex_unlock(&iic_mutex);
  send_pic_heart_once();
  start_pic_heart = 1;
  reset_global_arg();
  start_receive = 1;
  gStartTest = 0;
  set_reset_allhashboard(1);
  sleep(3u);
  set_reset_allhashboard(0);
  sleep(1u);
  reset_crc_count(0);
  if ( (unsigned int)log_level > 3 )
  {
    v0 = fopen(log_file, "a+");
    stream = v0;
    if ( v0 )
    {
      crc_count = get_crc_count(v0);
      fprintf(stream, "%s:%d: CRC error counter=%d\n", "main.c", 9482, crc_count);
    }

    fclose(stream);
  }

  puts("\n--- set command mode");
  if ( dword_FB5DF4 )
  {
    dword_163B950 = 1;
    v2 = puts("set command mode to FIL");
  }
  else
  {
    v3 = puts("clement2 set_dhash_acc_control vil");
    dhash_acc_control = get_dhash_acc_control(v3);
    v2 = set_dhash_acc_control(dhash_acc_control & 0xFFFF7EDF | 0x8100);
    dword_163B950 = 0;
    if ( (unsigned int)log_level > 3 )
    {
      v85 = fopen(log_file, "a+");
      if ( v85 )
      {
        fprintf(v85, "%s:%d: set command mode to VIL\n", "main.c", 9497);
      }

      v2 = fclose(v85);
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        PICvoltageFromValue = getPICvoltageFromValue(930);
        set_pic_voltage();
      }
    }
  }

  if ( dword_7B4C78 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v83 = fopen(log_file, "a+");
      if ( v83 )
      {
        fprintf(v83, "%s:%d: \n--- check asic number\n", "main.c", 9569);
      }

      v2 = fclose(v83);
    }

    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) == 1 && testDone[i] != 1 )
      {
        v91 = 0;
        v2 = check_asic_reg_oneChain(i, CHIP_ADDRESS);
        if ( (unsigned int)log_level > 3 )
        {
          v82 = fopen(log_file, "a+");
          if ( v82 )
          {
            fprintf(
              v82,
              "%s:%d: check chain[%d]: asicNum = %d\n",
              "main.c",
              9584,
              i,
              *(unsigned __int8 *)(i + 23312792));
          }

          v2 = fclose(v82);
        }

        while ( *(_BYTE *)(i + 23312792) != 84 )
        {
          if ( ++v91 > 6 )
          {
            v87 = get_crc_count(v2);
            if ( (unsigned int)log_level > 3 )
            {
              v80 = fopen(log_file, "a+");
              if ( v80 )
              {
                fprintf(v80, "%s:%d: After Get ASIC NUM CRC error counter=%d\n", "main.c", 9607, v87);
              }

              fclose(v80);
            }

            isNoBoardError = 1;
            if ( (unsigned int)log_level > 3 )
            {
              v79 = fopen(log_file, "a+");
              if ( v79 )
              {
                fprintf(
                  v79,
                  "%s:%d: The AsicNum=%d on chain[%d]\n",
                  "main.c",
                  9611,
                  *(unsigned __int8 *)(i + 23312792),
                  i);
              }

              fclose(v79);
            }

            testDone[i] = 1;
            search_over[i] = 1;
            searchFreqMode[i] = 25;
            *(_BYTE *)(i + 20684516) = 0;
            if ( isChipNumOK_Once )
            {
              v5 = sprintf((char *)search_failed_info, "J%d:3", i + 1);
            }
            else
            {
              v5 = sprintf((char *)search_failed_info, "J%d:2", i + 1);
            }

            v6 = saveSearchFailedFlagInfo(v5);
            searchStatus = 2;
            while ( 1 )
            {
              processTEST(v6);
              v6 = sleep(1u);
            }
          }

          set_reset_hashboard(i, 1);
          disable_pic_dac(i);
          sleep(1u);
          enable_pic_dac(i);
          sleep(1u);
          set_reset_hashboard(i, 1);
          sleep(3u);
          set_reset_hashboard(i, 0);
          sleep(1u);
          *(_BYTE *)(i + 23312792) = 0;
          v2 = check_asic_reg_oneChain(i, CHIP_ADDRESS);
          if ( (unsigned int)log_level > 3 )
          {
            v81 = fopen(log_file, "a+");
            if ( v81 )
            {
              fprintf(
                v81,
                "%s:%d: retry check chain[%d]: asicNum = %d\n",
                "main.c",
                9655,
                i,
                *(unsigned __int8 *)(i + 23312792));
            }

            v2 = fclose(v81);
          }
        }
      }
    }
  }

  v87 = get_crc_count(v2);
  if ( (unsigned int)log_level > 3 )
  {
    v78 = fopen(log_file, "a+");
    if ( v78 )
    {
      fprintf(v78, "%s:%d: After Get ASIC NUM CRC error counter=%d\n", "main.c", 9665, v87);
    }

    fclose(v78);
  }

  isChipNumOK_Once = 1;
  puts("clement software_set_address");
  software_set_address();
  dword_FB5DE4 = 0;
  if ( (unsigned int)log_level > 3 )
  {
    v77 = fopen(log_file, "a+");
    if ( v77 )
    {
      fprintf(v77, "%s:%d: set_baud=%d\n", "main.c", 9688, dword_FB5DE4);
    }

    fclose(v77);
  }

  set_baud(dword_FB5DE4);
  if ( (unsigned int)log_level > 7 )
  {
    v76 = fopen(log_file, "a+");
    if ( v76 )
    {
      fprintf(v76, "%s:%d: checking MISC_CONTROL\n", "main.c", 9691);
    }

    fclose(v76);
  }

  check_asic_reg(MISC_CONTROL);
  v94 = 700;
  v93 = 300;
  for ( i = 0; i <= 15; ++i )
  {
    j = 0;
    k = 0;
    if ( *((_DWORD *)&cgpu + i + 640568) && !testDone[i] )
    {
      switch ( searchFreqMode[i] )
      {
        case 0:
          getBoardTestVoltageAndFreq(chain_Test_Level[i], &v29, &v30);
          chain_DataCount[i] = 912;
          chain_ValidNonce[i] = 76608;
          chain_PassCount[i] = 912;
          Fmax[i] = v30;
          chain_vol_value[i] = v29;
          chain_vol_added[i] = 0;
          PICvoltageFromValue = getPICvoltageFromValue(chain_vol_value[i]);
          if ( (unsigned int)log_level > 3 )
          {
            v75 = fopen(log_file, "a+");
            if ( v75 )
            {
              fprintf(
                v75,
                "%s:%d: SEARCH_FREQ_TEST_LEVEL mode set freq=%s voltage=%d on chain[%d]\n",
                "main.c",
                9872,
                (&freq_pll_1385)[4 * Fmax[i]],
                chain_vol_value[i],
                i);
            }

            fclose(v75);
          }

          for ( j = 0; j <= 83; ++j )
          {
            last_freq[256 * i + j] = Fmax[i];
            set_frequency_with_addr_plldatai(Fmax[i], 0, 2 * j, i);
            v7 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v7 < v94 )
            {
              v94 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }

            v8 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v8 > v93 )
            {
              v93 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }
          }

          break;

        case 1:
          chain_DataCount[i] = 912;
          chain_ValidNonce[i] = 76608;
          chain_PassCount[i] = 912;
          ++Fmax[i];
          PICvoltageFromValue = getPICvoltageFromValue(chain_vol_value[i]);
          if ( (unsigned int)log_level > 3 )
          {
            v74 = fopen(log_file, "a+");
            if ( v74 )
            {
              fprintf(
                v74,
                "%s:%d: SEARCH_FREQ_TEST_UPONESTEP mode set freq=%s voltage=%d on chain[%d]\n",
                "main.c",
                9899,
                (&freq_pll_1385)[4 * Fmax[i]],
                chain_vol_value[i],
                i);
            }

            fclose(v74);
          }

          for ( j = 0; j <= 83; ++j )
          {
            last_freq[256 * i + j] = Fmax[i];
            set_frequency_with_addr_plldatai(Fmax[i], 0, 2 * j, i);
            v9 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v9 < v94 )
            {
              v94 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }

            v10 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v10 > v93 )
            {
              v93 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }
          }

          break;

        case 20:
          chain_DataCount[i] = 912;
          chain_ValidNonce[i] = 76608;
          chain_PassCount[i] = 912;
          if ( (unsigned int)log_level > 3 )
          {
            v73 = fopen(log_file, "a+");
            if ( v73 )
            {
              fprintf(
                v73,
                "%s:%d: ALLCHIP_FREQ_UP mode Fmax+1=%s on chain[%d]\n",
                "main.c",
                10409,
                (&freq_pll_1385)[4 * Fmax[i] + 4],
                i);
            }

            fclose(v73);
          }

          for ( j = 0; j <= 83; ++j )
          {
            last_freq[256 * i + j] = Fmax[i] + 1;
            set_frequency_with_addr_plldatai(Fmax[i] + 1, 0, 2 * j, i);
            v11 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v11 < v94 )
            {
              v94 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }

            v12 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v12 > v93 )
            {
              v93 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }
          }

          break;

        case 21:
          chain_DataCount[i] = 114;
          chain_ValidNonce[i] = 9576;
          chain_PassCount[i] = 114;
          if ( (unsigned int)log_level > 3 )
          {
            v72 = fopen(log_file, "a+");
            if ( v72 )
            {
              fprintf(
                v72,
                "%s:%d: FAILED_CHIP_DOWN mode Fmax+1=%s on chain[%d]\n",
                "main.c",
                10428,
                (&freq_pll_1385)[4 * Fmax[i] + 4],
                i);
            }

            fclose(v72);
          }

          v88 = 0;
          for ( j = 0; j <= 83; ++j )
          {
            if ( !last_result[256 * i + j] && last_freq[256 * i + j] == Fmax[i] + 1 )
            {
              v88 = 1;
              last_freq[256 * i + j] = Fmax[i];
            }
          }

          if ( v88 )
          {
            for ( j = 0; j <= 83; ++j )
            {
              set_frequency_with_addr_plldatai(last_freq[256 * i + j], 0, 2 * j, i);
              v13 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              if ( v13 < v94 )
              {
                v94 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              }

              v14 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              if ( v14 > v93 )
              {
                v93 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              }
            }
          }
          else
          {
            if ( (unsigned int)log_level > 3 )
            {
              v71 = fopen(log_file, "a+");
              if ( v71 )
              {
                fprintf(
                  v71,
                  "%s:%d: FAILED_CHIP_DOWN mode Fmax=%s There is no chip can down on chain[%d], Will enter DOWN_CHIP_ONEBYONE\n",
                  "main.c",
                  10459,
                  (&freq_pll_1385)[4 * Fmax[i]],
                  i);
              }

              fclose(v71);
            }

            searchFreqMode[i] = 22;
            testDone[i] = 1;
          }

          break;

        case 22:
          chain_DataCount[i] = 114;
          chain_ValidNonce[i] = 9576;
          chain_PassCount[i] = 114;
          if ( (unsigned int)log_level > 3 )
          {
            v70 = fopen(log_file, "a+");
            if ( v70 )
            {
              fprintf(
                v70,
                "%s:%d: DOWN_CHIP_ONEBYONE mode Fmax=%s on chain[%d]\n",
                "main.c",
                10471,
                (&freq_pll_1385)[4 * Fmax[i]],
                i);
            }

            fclose(v70);
          }

          v88 = 0;
          for ( j = 0; j <= 2; ++j )
          {
            for ( k = 0; k <= 27; ++k )
            {
              if ( last_freq[256 * i + 3 * k + j] == Fmax[i] + 1 )
              {
                last_freq[256 * i + 3 * k + j] = Fmax[i];
                v88 = 1;
                break;
              }
            }

            if ( v88 )
            {
              break;
            }
          }

          if ( v88 != 1 )
          {
            if ( (int)last_success_freq[256 * i] > 0 )
            {
              if ( (unsigned int)log_level > 3 )
              {
                v69 = fopen(log_file, "a+");
                if ( v69 )
                {
                  fprintf(
                    v69,
                    "%s:%d: DOWN_CHIP_ONEBYONE there is no Fmax+1 chip on chain[%d], record last successful freq, and exit!\n",
                    "main.c",
                    10498,
                    i);
                }

                fclose(v69);
              }

              goto LABEL_x2E71A;
            }

            if ( (unsigned int)log_level > 3 )
            {
              v68 = fopen(log_file, "a+");
              if ( v68 )
              {
                fprintf(
                  v68,
                  "%s:%d: DOWN_CHIP_ONEBYONE Fatal Error: there is no Fmax+1 chip on chain[%d], and no last successful freq, and exit!\n",
                  "main.c",
                  10508,
                  i);
              }

              fclose(v68);
            }

            *(_BYTE *)(i + 20684516) = 0;
            searchFreqMode[i] = 25;
            search_over[i] = 1;
            testDone[i] = 1;
          }
          else
          {
            for ( j = 0; j <= 83; ++j )
            {
              set_frequency_with_addr_plldatai(last_freq[256 * i + j], 0, 2 * j, i);
              v15 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              if ( v15 < v94 )
              {
                v94 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              }

              v16 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              if ( v16 > v93 )
              {
                v93 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
              }
            }
          }

          break;

        case 23:
          chain_DataCount[i] = 114;
          chain_ValidNonce[i] = 9576;
          chain_PassCount[i] = 114;
          if ( (unsigned int)log_level > 3 )
          {
            v67 = fopen(log_file, "a+");
            if ( v67 )
            {
              fprintf(
                v67,
                "%s:%d: SUCCESS_CHIP_UP mode Fmax=%s on chain[%d]\n",
                "main.c",
                10538,
                (&freq_pll_1385)[4 * Fmax[i]],
                i);
            }

            fclose(v67);
          }

          v88 = 0;
          for ( j = 0; j <= 83; ++j )
          {
            if ( last_freq[256 * i + j] == Fmax[i] )
            {
              last_freq[256 * i + j] = Fmax[i] + 1;
              v88 = 1;
            }

            set_frequency_with_addr_plldatai(last_freq[256 * i + j], 0, 2 * j, i);
            v17 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v17 < v94 )
            {
              v94 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }

            v18 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            if ( v18 > v93 )
            {
              v93 = atoi((&freq_pll_1385)[4 * last_freq[256 * i + j]]);
            }
          }

          if ( v88 != 1 )
          {
            if ( (int)last_success_freq[256 * i] <= 0 )
            {
              if ( (unsigned int)log_level > 3 )
              {
                v65 = fopen(log_file, "a+");
                if ( v65 )
                {
                  fprintf(
                    v65,
                    "%s:%d: SUCCESS_CHIP_UP Fatal Error: there is no chip can up on chain[%d], and no last successful freq, and exit!\n",
                    "main.c",
                    10575,
                    i);
                }

                fclose(v65);
              }

              *(_BYTE *)(i + 20684516) = 0;
              searchFreqMode[i] = 25;
              search_over[i] = 1;
              testDone[i] = 1;
            }
            else
            {
              if ( (unsigned int)log_level > 3 )
              {
                v66 = fopen(log_file, "a+");
                if ( v66 )
                {
                  fprintf(
                    v66,
                    "%s:%d: SUCCESS_CHIP_UP there is no chip can up on chain[%d], record last successful freq, and exit!\n",
                    "main.c",
                    10566,
                    i);
                }

                fclose(v66);
              }

LABEL_x2E71A:
              save_freq_toPIC(i, (i << 10) + 20717428);
              search_over[i] = 1;
              searchFreqMode[i] = 25;
              testDone[i] = 1;
            }
          }

          break;

        case 25:
          testDone[i] = 1;
          if ( (unsigned int)log_level > 3 )
          {
            v64 = fopen(log_file, "a+");
            if ( v64 )
            {
              fprintf(v64, "%s:%d: search over on chain[%d]\n", "main.c", 10588, i);
            }

            fclose(v64);
          }

          break;

        default:
          searchFreqMode[i] = 25;
          search_over[i] = 1;
          testDone[i] = 1;
          if ( (unsigned int)log_level > 3 )
          {
            v63 = fopen(log_file, "a+");
            if ( v63 )
            {
              fprintf(
                v63,
                "%s:%d: Fatal Error: unkown search mode=%d on chain[%d]\n",
                "main.c",
                10594,
                searchFreqMode[i],
                i);
            }

            fclose(v63);
          }

          break;
      }
    }
  }

  if ( first_freq )
  {
    first_freq = 0;
  }

  v62 = calculate_core_number(114u);
  dword_FB5DE0 = 7 * (2 * (16777216 / v62) / v94) / 100;
  if ( (unsigned int)log_level > 3 )
  {
    v61 = fopen(log_file, "a+");
    if ( v61 )
    {
      fprintf(v61, "%s:%d: The min freq=%d\n", "main.c", 10613, v94);
    }

    fclose(v61);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v60 = fopen(log_file, "a+");
    if ( v60 )
    {
      fprintf(
        v60,
        "%s:%d: set real timeout %d, need sleep=%d\n",
        "main.c",
        10615,
        dword_FB5DE0,
        (dword_FB5DD0 + dword_FB5DF8) * dword_FB5DE0);
    }

    fclose(v60);
  }

  set_time_out_control(dword_FB5DE0);
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        open_core_onChain(i, 114u, 114u, 1);
        v59 = getPICvoltageFromValue(chain_vol_value[i]);
        set_pic_voltage();
      }
    }
  }

  reset_work_data();
  if ( gBegin_get_nonce != 1 )
  {
    v19 = puts("clement2 set_nonce_fifo_interrupt");
    nonce_fifo_interrupt = get_nonce_fifo_interrupt(v19);
    set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
    gBegin_get_nonce = 1;
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v58 = fopen(log_file, "a+");
          if ( v58 )
          {
            fprintf(v58, "%s:%d: start send works on chain[%d]\n", "main.c", 10778, i);
          }

          fclose(v58);
        }

        StartSendFlag[i] = 1;
      }
    }
  }

  all_pass = send_func_all();
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v57 = fopen(log_file, "a+");
          if ( v57 )
          {
            fprintf(v57, "%s:%d: wait recv nonce on chain[%d]\n", "main.c", 10820, i);
          }

          all_pass = fclose(v57);
        }

        v92 = 0;
        v95 = 0;
        while ( v95 <= 19 && valid_nonce_num[i] < chain_ValidNonce[i] )
        {
          if ( valid_nonce_num[i] == v92 )
          {
            ++v95;
          }
          else
          {
            v95 = 0;
            v92 = valid_nonce_num[i];
          }

          all_pass = usleep(100000u);
        }
      }
    }
  }

  gBegin_get_nonce = 0;
  start_receive = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v56 = fopen(log_file, "a+");
          if ( v56 )
          {
            fprintf(v56, "%s:%d: get nonces on chain[%d]\n", "main.c", 10858, i);
          }

          fclose(v56);
        }

        all_pass = get_result(i, chain_PassCount[i], chain_ValidNonce[i]);
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) && !testDone[i] )
    {
      switch ( searchFreqMode[i] )
      {
        case 0:
          SaveAsicCoreEnabledFlagByResultToTempRecord(i);
          v55 = checkBoardState(i, Fmax[i]);
          switch ( v55 )
          {
            case 0:
              goto LABEL_x2F3D4;

            case 1:
              searchFreqMode[i] = 0;
              if ( getBoardTestVoltageAndFreq(++chain_Test_Level[i], &v29, &v30) == -1 )
              {
                if ( highest_rate_voltage_value[i] <= 0 )
                {
                  if ( (unsigned int)log_level > 3 )
                  {
                    v53 = fopen(log_file, "a+");
                    if ( v53 )
                    {
                      fprintf(
                        v53,
                        "%s:%d: SEARCH_FREQ_TEST_LEVEL level=%d on chain[%d], Error: no highest rate record!\n",
                        "main.c",
                        12302,
                        chain_Test_Level[i],
                        i);
                    }

                    fclose(v53);
                  }

                  *(_BYTE *)(i + 20684516) = 0;
                  v22 = sprintf((char *)search_failed_info, "T%d:1", i + 1);
                  v23 = saveSearchFailedFlagInfo(v22);
                  searchStatus = 2;
                  while ( 1 )
                  {
                    processTEST(v23);
                    v23 = sleep(1u);
                  }
                }

                if ( (unsigned int)log_level > 3 )
                {
                  v54 = fopen(log_file, "a+");
                  if ( v54 )
                  {
                    fprintf(
                      v54,
                      "%s:%d: SEARCH_FREQ_TEST_LEVEL level=%d on chain[%d], Finished searching freq!\n",
                      "main.c",
                      12280,
                      chain_Test_Level[i],
                      i);
                  }

                  fclose(v54);
                }

                copyAsicCoreEnabledFlagFromHighestRateRecord(i);
                chain_vol_value[i] = highest_rate_voltage_value[i];
                base_freq_index[i] = highest_rate_freq[i];
                for ( m = 0; m <= 83; ++m )
                {
                  last_freq[256 * i + m] = highest_rate_freq[i];
                  last_success_freq[256 * i + m] = last_freq[256 * i + m];
                }

                goto LABEL_x2FD28;
              }

              break;

            case 2:
              if ( (unsigned int)log_level > 3 )
              {
                v52 = fopen(log_file, "a+");
                if ( v52 )
                {
                  fprintf(v52, "%s:%d: SEARCH_FREQ_TEST_LEVEL get BOARD_FREQ_OK on chain[%d]\n", "main.c", 12319, i);
                }

                fclose(v52);
              }

              copyAsicCoreEnabledFlagFromTemp(i);
              base_freq_index[i] = Fmax[i];
              for ( m = 0; m <= 83; ++m )
              {
                last_freq[256 * i + m] = Fmax[i];
                last_success_freq[256 * i + m] = last_freq[256 * i + m];
              }

              goto LABEL_x2FD28;

            default:
              if ( (unsigned int)log_level > 3 )
              {
                v51 = fopen(log_file, "a+");
                if ( v51 )
                {
                  fprintf(
                    v51,
                    "%s:%d: Fatal Error: SEARCH_FREQ_TEST_LEVEL mode get wrong state=%d on chain[%d]\n",
                    "main.c",
                    12337,
                    v55,
                    i);
                }

                fclose(v51);
              }

              break;
          }

          goto LABEL_x3056E;

        case 1:
          SaveAsicCoreEnabledFlagByResultToTempRecord(i);
          v55 = checkBoardState(i, Fmax[i]);
          switch ( v55 )
          {
            case 0:
              if ( (unsigned int)log_level > 3 )
              {
                v50 = fopen(log_file, "a+");
                if ( v50 )
                {
                  fprintf(
                    v50,
                    "%s:%d: SEARCH_FREQ_TEST_UPONESTEP get BOARD_NEED_UP_FREQ on chain[%d] to freq=%s\n",
                    "main.c",
                    12348,
                    i,
                    (&freq_pll_1385)[4 * Fmax[i] + 4]);
                }

                fclose(v50);
              }

LABEL_x2F3D4:
              searchFreqMode[i] = 1;
              SaveAsicCoreEnabledFlagByResultToLastRecord(i);
              CheckRateAndSaveHighestRateRecord(i, Fmax[i]);
              goto LABEL_x3056E;

            case 1:
              searchFreqMode[i] = 0;
              if ( getBoardTestVoltageAndFreq(++chain_Test_Level[i], &v29, &v30) != -1 )
              {
                if ( (unsigned int)log_level > 3 )
                {
                  v47 = fopen(log_file, "a+");
                  if ( v47 )
                  {
                    fprintf(
                      v47,
                      "%s:%d: SEARCH_FREQ_TEST_UPONESTEP get SEARCH_FREQ_TEST_LEVEL on chain[%d] level=%d\n",
                      "main.c",
                      12403,
                      i,
                      chain_Test_Level[i]);
                  }

                  fclose(v47);
                }

                goto LABEL_x3056E;
              }

              if ( highest_rate_voltage_value[i] <= 0 )
              {
                if ( (unsigned int)log_level > 3 )
                {
                  v48 = fopen(log_file, "a+");
                  if ( v48 )
                  {
                    fprintf(
                      v48,
                      "%s:%d: SEARCH_FREQ_TEST_UPONESTEP level=%d on chain[%d], Error: no highest rate record!\n",
                      "main.c",
                      12387,
                      chain_Test_Level[i],
                      i);
                  }

                  fclose(v48);
                }

                *(_BYTE *)(i + 20684516) = 0;
                v24 = sprintf((char *)search_failed_info, "T%d:1", i + 1);
                v25 = saveSearchFailedFlagInfo(v24);
                searchStatus = 2;
                while ( 1 )
                {
                  processTEST(v25);
                  v25 = sleep(1u);
                }
              }

              if ( (unsigned int)log_level > 3 )
              {
                v49 = fopen(log_file, "a+");
                if ( v49 )
                {
                  fprintf(
                    v49,
                    "%s:%d: SEARCH_FREQ_TEST_UPONESTEP level=%d on chain[%d], Finished searching freq!\n",
                    "main.c",
                    12366,
                    chain_Test_Level[i],
                    i);
                }

                fclose(v49);
              }

              copyAsicCoreEnabledFlagFromHighestRateRecord(i);
              chain_vol_value[i] = highest_rate_voltage_value[i];
              base_freq_index[i] = highest_rate_freq[i];
              for ( m = 0; m <= 83; ++m )
              {
                last_freq[256 * i + m] = highest_rate_freq[i];
                last_success_freq[256 * i + m] = last_freq[256 * i + m];
              }

              break;

            case 2:
              if ( (unsigned int)log_level > 3 )
              {
                v46 = fopen(log_file, "a+");
                if ( v46 )
                {
                  fprintf(v46, "%s:%d: SEARCH_FREQ_TEST_UPONESTEP get BOARD_FREQ_OK on chain[%d]\n", "main.c", 12408, i);
                }

                fclose(v46);
              }

              copyAsicCoreEnabledFlagFromTemp(i);
              base_freq_index[i] = Fmax[i];
              for ( m = 0; m <= 83; ++m )
              {
                last_freq[256 * i + m] = Fmax[i];
                last_success_freq[256 * i + m] = last_freq[256 * i + m];
              }

              break;

            default:
              if ( (unsigned int)log_level > 3 )
              {
                v45 = fopen(log_file, "a+");
                if ( v45 )
                {
                  fprintf(
                    v45,
                    "%s:%d: Fatal Error: SEARCH_FREQ_TEST_UPONESTEP mode get wrong state=%d on chain[%d]\n",
                    "main.c",
                    12426,
                    v55,
                    i);
                }

                fclose(v45);
              }

              goto LABEL_x3056E;
          }

LABEL_x2FD28:
          save_freq_toPIC(i, (i << 10) + 20717428);
          search_over[i] = 1;
          searchFreqMode[i] = 25;
          testDone[i] = 1;

LABEL_x3056E:
          all_pass = last_all_pass(i);
          if ( all_pass )
          {
            if ( testDone[i] != 1 )
            {
              for ( m = 0; m <= 255; ++m )
              {
                all_pass = i << 8;
                last_success_freq[256 * i + m] = last_freq[256 * i + m];
              }

              if ( (unsigned int)log_level > 3 )
              {
                v33 = fopen(log_file, "a+");
                if ( v33 )
                {
                  fprintf(v33, "%s:%d: Record: success freq records on Chain[%d]\n", "main.c", 12715, i);
                }

                all_pass = fclose(v33);
              }

              if ( (int)Fmax[i] > 84 )
              {
                if ( (unsigned int)log_level > 3 )
                {
                  v32 = fopen(log_file, "a+");
                  if ( v32 )
                  {
                    fprintf(
                      v32,
                      "%s:%d: Search Freq > %sM on Chain[%d], stop and record freq\n",
                      "main.c",
                      12733,
                      (&freq_pll_1385)[4 * Fmax[i]],
                      i);
                  }

                  fclose(v32);
                }

                all_pass = save_freq_toPIC(i, (i << 10) + 20717428);
                search_over[i] = 1;
                searchFreqMode[i] = 25;
                testDone[i] = 1;
              }
            }
          }

          continue;

        case 20:
          if ( last_all_pass(i) )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v44 = fopen(log_file, "a+");
              if ( v44 )
              {
                fprintf(
                  v44,
                  "%s:%d: ALLCHIP_FREQ_UP freq=%s on chain[%d]: OK! will up one step\n",
                  "main.c",
                  12618,
                  (&freq_pll_1385)[4 * Fmax[i] + 4],
                  i);
              }

              fclose(v44);
            }

            base_freq_index[i] = ++Fmax[i];
          }

          else if ( (int)Fmax[i] > 85 && (int)chain_vol_value[i] <= 889 )
          {
            base_freq_index[i] = Fmax[i];
            if ( (unsigned int)log_level > 3 )
            {
              v43 = fopen(log_file, "a+");
              if ( v43 )
              {
                fprintf(
                  v43,
                  "%s:%d: ALLCHIP_FREQ_UP freq=%s on chain[%d]: FAILED! will Enter FAILED_CHIP_DOWN\n",
                  "main.c",
                  12651,
                  (&freq_pll_1385)[4 * Fmax[i] + 4],
                  i);
              }

              fclose(v43);
            }

            searchFreqMode[i] = 21;
          }
          else
          {
            v26 = Fmax[i];
            if ( tryFixAsicCoreEnabledFlagByResult_searchMode(i) )
            {
              UpdateTestResultFlag(i, 912);
              if ( (unsigned int)log_level > 3 )
              {
                v42 = fopen(log_file, "a+");
                if ( v42 )
                {
                  fprintf(
                    v42,
                    "%s:%d: ALLCHIP_FREQ_UP freq=%s on chain[%d]: FAILED! will fix bad core num and continue ALLCHIP_FREQ_UP\n",
                    "main.c",
                    12631,
                    (&freq_pll_1385)[4 * Fmax[i] + 4],
                    i);
                }

                fclose(v42);
              }

              PrintAsicCoreEnabledFlag(i);
              base_freq_index[i] = ++Fmax[i];
            }
            else
            {
              base_freq_index[i] = Fmax[i];
              if ( (unsigned int)log_level > 3 )
              {
                v41 = fopen(log_file, "a+");
                if ( v41 )
                {
                  fprintf(
                    v41,
                    "%s:%d: ALLCHIP_FREQ_UP freq=%s on chain[%d]: FAILED! will Enter FAILED_CHIP_DOWN\n",
                    "main.c",
                    12642,
                    (&freq_pll_1385)[4 * Fmax[i] + 4],
                    i);
                }

                fclose(v41);
              }

              searchFreqMode[i] = 21;
            }
          }

          goto LABEL_x3056E;

        case 21:
          if ( last_all_pass(i) )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v40 = fopen(log_file, "a+");
              if ( v40 )
              {
                fprintf(
                  v40,
                  "%s:%d: FAILED_CHIP_DOWN Fmax=%s on chain[%d]: OK! will Enter SUCCESS_CHIP_UP!\n",
                  "main.c",
                  12660,
                  (&freq_pll_1385)[4 * Fmax[i]],
                  i);
              }

              fclose(v40);
            }

            searchFreqMode[i] = 23;
            ++Fmax[i];
          }
          else
          {
            if ( (unsigned int)log_level > 3 )
            {
              v39 = fopen(log_file, "a+");
              if ( v39 )
              {
                fprintf(
                  v39,
                  "%s:%d: FAILED_CHIP_DOWN Fmax=%s on chain[%d]: FAILED! will Enter DOWN_CHIP_ONEBYONE\n",
                  "main.c",
                  12667,
                  (&freq_pll_1385)[4 * Fmax[i]],
                  i);
              }

              fclose(v39);
            }

            searchFreqMode[i] = 22;
          }

          goto LABEL_x3056E;

        case 22:
          if ( last_all_pass(i) )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v38 = fopen(log_file, "a+");
              if ( v38 )
              {
                fprintf(
                  v38,
                  "%s:%d: DOWN_CHIP_ONEBYONE Fmax=%s on chain[%d]: OK! will Enter SUCCESS_CHIP_UP!\n",
                  "main.c",
                  12675,
                  (&freq_pll_1385)[4 * Fmax[i]],
                  i);
              }

              fclose(v38);
            }

            searchFreqMode[i] = 23;
            ++Fmax[i];
          }

          else if ( (unsigned int)log_level > 3 )
          {
            v37 = fopen(log_file, "a+");
            if ( v37 )
            {
              fprintf(
                v37,
                "%s:%d: DOWN_CHIP_ONEBYONE Fmax=%s on chain[%d]: FAILED! will continue down\n",
                "main.c",
                12682,
                (&freq_pll_1385)[4 * Fmax[i]],
                i);
            }

            fclose(v37);
          }

          goto LABEL_x3056E;

        case 23:
          if ( last_all_pass(i) )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v36 = fopen(log_file, "a+");
              if ( v36 )
              {
                fprintf(
                  v36,
                  "%s:%d: SUCCESS_CHIP_UP freq=%s on chain[%d]: OK! will continue up!\n",
                  "main.c",
                  12688,
                  (&freq_pll_1385)[4 * Fmax[i] + 4],
                  i);
              }

              fclose(v36);
            }

            ++Fmax[i];
          }
          else
          {
            if ( (unsigned int)log_level > 3 )
            {
              v35 = fopen(log_file, "a+");
              if ( v35 )
              {
                fprintf(
                  v35,
                  "%s:%d: SUCCESS_CHIP_UP Fmax=%s on chain[%d]: FAILED! will Enter FAILED_CHIP_DOWN\n",
                  "main.c",
                  12694,
                  (&freq_pll_1385)[4 * Fmax[i] + 4],
                  i);
              }

              fclose(v35);
            }

            searchFreqMode[i] = 21;
          }

          goto LABEL_x3056E;

        default:
          searchFreqMode[i] = 25;
          search_over[i] = 1;
          testDone[i] = 1;
          if ( (unsigned int)log_level > 3 )
          {
            v34 = fopen(log_file, "a+");
            if ( v34 )
            {
              fprintf(
                v34,
                "%s:%d: Fatal Error: unkown search mode=%d on chain[%d]\n",
                "main.c",
                12703,
                searchFreqMode[i],
                i);
            }

            fclose(v34);
          }

          goto LABEL_x3056E;
      }
    }
  }

  v87 = get_crc_count(all_pass);
  if ( (unsigned int)log_level > 3 )
  {
    v31 = fopen(log_file, "a+");
    if ( v31 )
    {
      fprintf(v31, "%s:%d: After TEST CRC error counter=%d\n", "main.c", 12745, v87);
    }

    fclose(v31);
  }

  if ( dword_FB5E5C )
  {
    if ( (unsigned __int8)check_fan() != 1 )
    {
      strcpy((char *)search_failed_info, "F:1");
      v27 = saveSearchFailedFlagInfo(*(_DWORD *)"F:1");
      searchStatus = 2;
      while ( 1 )
      {
        processTEST(v27);
        v27 = sleep(1u);
      }
    }
  }

  set_reset_allhashboard(1);
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      disable_pic_dac(i);
    }
  }

  sleep(1u);
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      enable_pic_dac(i);
    }
  }

  sleep(1u);
  return set_reset_allhashboard(0);
}
