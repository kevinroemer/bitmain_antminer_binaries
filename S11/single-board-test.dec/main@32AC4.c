int __fastcall main(int argc, const char **argv, const char **envp)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int SearchCostTime; // r0
  int v11; // r0
  int v12; // r0
  FILE *v13; // r0
  int v14; // r0
  struct sysinfo info; // [sp+1Ch] [bp+Ch] BYREF
  FILE *v19; // [sp+5Ch] [bp+4Ch]
  FILE *v20; // [sp+60h] [bp+50h]
  FILE *v21; // [sp+64h] [bp+54h]
  FILE *v22; // [sp+68h] [bp+58h]
  FILE *v23; // [sp+6Ch] [bp+5Ch]
  int RestartNum; // [sp+70h] [bp+60h]
  FILE *v25; // [sp+74h] [bp+64h]
  FILE *v26; // [sp+78h] [bp+68h]
  FILE *v27; // [sp+7Ch] [bp+6Ch]
  int RebootTestNum; // [sp+80h] [bp+70h]
  FILE *v29; // [sp+84h] [bp+74h]
  FILE *v30; // [sp+88h] [bp+78h]
  int TotalRate; // [sp+8Ch] [bp+7Ch]
  FILE *v32; // [sp+90h] [bp+80h]
  FILE *v33; // [sp+94h] [bp+84h]
  FILE *v34; // [sp+98h] [bp+88h]
  int plldata_i; // [sp+9Ch] [bp+8Ch]
  FILE *v36; // [sp+A0h] [bp+90h]
  FILE *v37; // [sp+A4h] [bp+94h]
  FILE *v38; // [sp+A8h] [bp+98h]
  FILE *v39; // [sp+ACh] [bp+9Ch]
  FILE *v40; // [sp+B0h] [bp+A0h]
  int v41; // [sp+B4h] [bp+A4h]
  FILE *v42; // [sp+B8h] [bp+A8h]
  FILE *v43; // [sp+BCh] [bp+ACh]
  FILE *v44; // [sp+C0h] [bp+B0h]
  FILE *v45; // [sp+C4h] [bp+B4h]
  FILE *v46; // [sp+C8h] [bp+B8h]
  FILE *v47; // [sp+CCh] [bp+BCh]
  FILE *stream; // [sp+D0h] [bp+C0h]
  char v49; // [sp+D7h] [bp+C7h]
  int v50; // [sp+D8h] [bp+C8h]
  int j; // [sp+DCh] [bp+CCh]
  int i; // [sp+E0h] [bp+D0h]
  int v53; // [sp+E4h] [bp+D4h]

  v53 = 0;
  curl_global_init(3, argv, envp);
  setStartTimePoint();
  signal(17, (__sighandler_t)1);
  stream = fopen("/tmp/search", "w");
  if ( stream )
  {
    fclose(stream);
  }

  stream = fopen("/tmp/freq", "w");
  if ( stream )
  {
    fclose(stream);
  }

  stream = fopen("/tmp/lasttemp", "w");
  if ( stream )
  {
    fclose(stream);
  }

  if ( argc == 2 )
  {
    log_level = atoi(argv[1]);
  }

  if ( (unsigned int)log_level > 1 )
  {
    v47 = fopen(log_file, "a+");
    if ( v47 )
    {
      fprintf(v47, "%s:%d: log_level = %d\n", "main.c", 13999, log_level);
    }

    fclose(v47);
  }

  if ( isC5_Board() )
  {
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
    if ( (unsigned int)log_level > 3 )
    {
      v46 = fopen(log_file, "a+");
      if ( v46 )
      {
        fprintf(v46, "%s:%d: This is C5 board.\n", "main.c", 14013);
      }

      fclose(v46);
    }
  }
  else
  {
    sysinfo(&info);
    if ( (unsigned int)log_level > 3 )
    {
      v45 = fopen(log_file, "a+");
      if ( v45 )
      {
        fprintf(v45, "%s:%d: This is XILINX board. Totalram:       %ld\n", "main.c", 14026, info.totalram);
      }

      fclose(v45);
    }

    if ( info.totalram <= 1000000000 )
    {
      if ( info.totalram <= 500000000 )
      {
        PHY_MEM_NONCE2_JOBID_ADDRESS = 251658240;
        if ( (unsigned int)log_level > 3 )
        {
          v42 = fopen(log_file, "a+");
          if ( v42 )
          {
            fprintf(v42, "%s:%d: Detect 256MB control board of XILINX\n", "main.c", 14044);
          }

          fclose(v42);
        }
      }
      else
      {
        PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
        if ( (unsigned int)log_level > 3 )
        {
          v43 = fopen(log_file, "a+");
          if ( v43 )
          {
            fprintf(v43, "%s:%d: Detect 512MB control board of XILINX\n", "main.c", 14038);
          }

          fclose(v43);
        }
      }
    }
    else
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
      if ( (unsigned int)log_level > 3 )
      {
        v44 = fopen(log_file, "a+");
        if ( v44 )
        {
          fprintf(v44, "%s:%d: Detect 1GB control board of XILINX\n", "main.c", 14032);
        }

        fclose(v44);
      }
    }
  }

  v41 = cgpu_init();
  if ( v41 >= 0 )
  {
    v41 = configMiner();
    if ( v41 >= 0 )
    {
      detectFPGAversion();
      read_fpga_id(FPGA_ID_str);
      if ( (unsigned int)log_level > 3 )
      {
        v40 = fopen(log_file, "a+");
        if ( v40 )
        {
          fprintf(v40, "%s:%d: miner ID : %s\n", "main.c", 14071, FPGA_ID_str);
        }

        fclose(v40);
      }

      if ( dword_FB5E5C )
      {
        system("cp /www/pages/cgi-bin/minerConfiguration2.cgi /www/pages/cgi-bin/minerConfiguration.cgi -f");
        system("sync");
        if ( (unsigned int)log_level > 3 )
        {
          v39 = fopen(log_file, "a+");
          if ( v39 )
          {
            fprintf(v39, "%s:%d: config file found, will disable freq setting.\n", "main.c", 14082);
          }

          fclose(v39);
        }
      }

      puts("single board test start");
      if ( (unsigned int)log_level > 3 )
      {
        v38 = fopen(log_file, "a+");
        if ( v38 )
        {
          fprintf(v38, "%s:%d: Miner Type = S9+\n", "main.c", 14100);
        }

        fclose(v38);
      }

      if ( (unsigned int)log_level > 3 )
      {
        v37 = fopen(log_file, "a+");
        if ( v37 )
        {
          fprintf(v37, "%s:%d: AsicType = %d\n", "main.c", 14108, 1387);
        }

        fclose(v37);
      }

      if ( (unsigned int)log_level > 3 )
      {
        v36 = fopen(log_file, "a+");
        if ( v36 )
        {
          fprintf(v36, "%s:%d: real AsicNum = %d\n", "main.c", 14111, 84);
        }

        fclose(v36);
      }

      plldata_i = get_plldata_i(1387, dword_FB5DDC);
      conf = 114;
      dword_7B4C44 = 114;
      dword_FB5DD0 = 114;
      dword_7B4C48 = 114;
      dword_FB5DD4 = 114;
      dword_7B4C4C = 114;
      dword_FB5DD8 = 114;
      dword_7B4C50 = 114;
      dword_FB5DF8 = 7182;
      dword_7B4C80 = 7182;
      dword_FB5DFC = 7182;
      dword_7B4C84 = 7182;
      dword_FB5E00 = 7182;
      dword_7B4C88 = 7182;
      for ( i = 0; i <= 15; ++i )
      {
        for ( j = 0; j <= 255; ++j )
        {
          last_result[256 * i + j] = 0;
          last_freq[256 * i + j] = plldata_i;
          last_success_freq[256 * i + j] = 0;
        }

        search_freq_chances[i] = 2;
        search_over[i] = 0;
        *(_BYTE *)(i + 20684516) = 1;
        chain_Test_Level[i] = 0;
        searchFreqMode[i] = 0;
        Fmax[i] = plldata_i;
        base_freq_index[i] = 0;
        testDone[i] = 0;
        chain_vol_value[i] = 0;
        chain_vol_added[i] = 0;
        testModeOKCounter[i] = 0;
        chain_DataCount[i] = 912;
        chain_ValidNonce[i] = 76608;
        chain_PassCount[i] = 912;
        chip_temp_offset[i] = -70;
      }

      dword_163B948 = 0;
      first_freq = 1;
      searchStatus = 0;
      ExitServer = 0;
      StartHttpThread();
      checkSearchFailedFlagInfo();
      dword_7B4C74 = 0;
      ExitFlag = 0;
      receiveExit = 0;
      pthread_create(&newthread, nullptr, (void *(*)(void *))receive_func, &cgpu);
      if ( (unsigned int)log_level > 3 )
      {
        v34 = fopen(log_file, "a+");
        if ( v34 )
        {
          fprintf(v34, "%s:%d: use critical mode to search freq...\n", "main.c", 14204);
        }

        fclose(v34);
      }

      for ( i = 0; i <= 15; ++i )
      {
        StartSendFlag[i] = 0;
      }

      picheartExit = 0;
      pthread_create(&dword_13CA27C, nullptr, (void *(*)(void *))pic_heart_beat_func, &cgpu);
      InitAsicCoreEnabledFlag();
      PreparePICandVoltage();
      init_exist_chain_table();
      if ( dword_FB5E5C )
      {
        v5 = power_init();
        v4 = power_tuning(v5);
      }

      v6 = is_S9_plus(v4);
      if ( (unsigned __int8)v6 != 1 && (unsigned __int8)is_S9_Hydro(v6) != 1 && (unsigned __int8)is_S9i() != 1 )
      {
        do
        {
          ++v53;
          singleBoardTest();
          if ( (unsigned int)log_level > 3 )
          {
            v33 = fopen(log_file, "a+");
            if ( v33 )
            {
              v7 = numSearchCompleted();
              fprintf(
                v33,
                "%s:%d: search freq for %d times, completed chain = %d, total chain num = %d \n",
                "main.c",
                14243,
                v53,
                v7,
                dword_163B948);
            }

            fclose(v33);
          }
        }
        while ( (unsigned __int8)isAllSearchOver() != 1 );

        if ( (unsigned __int8)isAllSearchSuccess() != 1 )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v32 = fopen(log_file, "a+");
            if ( v32 )
            {
              fprintf(v32, "%s:%d: \nMode B Process Over! Result: FAILED!\n", "main.c", 14249);
            }

            fclose(v32);
          }

          searchStatus = 2;
          while ( 1 )
          {
            processTEST();
            sleep(1u);
          }
        }
      }

      v49 = 1;
      v8 = is_S9();
      if ( v8 )
      {
        v8 = single_board_frq_tuning(13800, 14000, 880);
        if ( v8 )
        {
          v49 = 0;
        }
      }

      if ( is_S9_plus(v8) || is_S9_Hydro(0) || is_S9i() )
      {
        if ( dword_FB5E5C )
        {
          v9 = check_fan();
          if ( (unsigned __int8)v9 != 1 )
          {
            stop_scan("F:1");
          }

          if ( is_S9_Hydro(v9) || is_S9i() )
          {
            single_board_test_based_voltage_domain();
          }
          else
          {
            multi_test_based_voltage_domain();
          }

          v49 = 0;
        }
      }

      if ( dword_FB5E5C )
      {
        SearchCostTime = getSearchCostTime();
        PostSearchTimeToServer(SearchCostTime);
        set_PWM(100u);
        setStartTimePoint();
        if ( v49 )
        {
          DownFreqAccordingToHashrate();
        }

        PostRateVoltageToServer();
        save_fixed_FreqAndCoreNum_toPIC();
        ClearForceFreq();
        v11 = getSearchCostTime();
        PostTestPattenTimeToServer(v11);
        TotalRate = GetTotalRate(v12);
        if ( (unsigned int)log_level > 3 )
        {
          v30 = fopen(log_file, "a+");
          if ( v30 )
          {
            fprintf(v30, "%s:%d: Total rate = %d\n", "main.c", 14326, TotalRate);
          }

          fclose(v30);
        }

        if ( TotalRate < 1000 )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v13 = fopen(log_file, "a+");
            v29 = v13;
            if ( v13 )
            {
              v14 = GetTotalRate(v13);
              fprintf(v29, "%s:%d: Failed: Hashrate is too low, hashrate = %d < %d \n", "main.c", 14330, v14, 1000);
            }

            fclose(v29);
          }

          strcpy((char *)search_failed_info, "R:2");
          saveSearchFailedFlagInfo();
          searchStatus = 2;
          while ( 1 )
          {
            processTEST();
            sleep(1u);
          }
        }
      }

      RebootTestNum = readRebootTestNum();
      if ( RebootTestNum == 3333 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v27 = fopen(log_file, "a+");
          if ( v27 )
          {
            fprintf(
              v27,
              "%s:%d: \n Hashrate too Low : < 98%% ideal rate, BIMMINER TEST Result: FAILED!\n",
              "main.c",
              14599);
          }

          fclose(v27);
        }

        strcpy((char *)search_failed_info, "R:1");
        saveSearchFailedFlagInfo();
        searchStatus = 2;
        while ( 1 )
        {
          processTEST();
          sleep(1u);
        }
      }

      if ( RebootTestNum <= 0 )
      {
        set_reset_allhashboard(1);
        sleep(3u);
        set_reset_allhashboard(0);
        sleep(1u);
        RestartNum = readRestartNum();
        if ( (unsigned int)log_level > 3 )
        {
          v23 = fopen(log_file, "a+");
          if ( v23 )
          {
            fprintf(v23, "%s:%d: restart Miner chance num=%d\n", "main.c", 14645, RestartNum);
          }

          fclose(v23);
        }

        isFailedOnTestPatten = 0;
      }
      else
      {
        set_reset_allhashboard(1);
        sleep(3u);
        set_reset_allhashboard(0);
        sleep(1u);
        set_PWM(100u);
        if ( dword_FB5E5C )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v26 = fopen(log_file, "a+");
            if ( v26 )
            {
              fprintf(v26, "%s:%d: rebootTestNum=%d, reboot system.\n", "main.c", 14627, RebootTestNum);
            }

            fclose(v26);
          }
        }

        else if ( (unsigned int)log_level > 3 )
        {
          v25 = fopen(log_file, "a+");
          if ( v25 )
          {
            fprintf(v25, "%s:%d: rebootTestNum=%d, start bmminer.\n", "main.c", 14632, RebootTestNum);
          }

          fclose(v25);
        }
      }

      set_PWM(100u);
      close(dword_13CA2CC);
      dword_13CA2CC = -1;
      ExitFlag = 1;
      for ( i = 0; i <= 15; ++i )
      {
        StartSendFlag[i] = 0;
      }

      if ( (unsigned int)log_level > 3 )
      {
        v22 = fopen(log_file, "a+");
        if ( v22 )
        {
          fprintf(v22, "%s:%d: waiting for receive_func to exit!\n", "main.c", 14685);
        }

        fclose(v22);
      }

      v50 = 0;
      while ( 1 )
      {
        if ( receiveExit == 1 )
        {
          goto LABEL_x3A4A;
        }

        ++v50;
        usleep(1000000u);
        if ( v50 > 3 )
        {
          pthread_cancel(newthread);

LABEL_x3A4A:
          if ( (unsigned int)log_level > 3 )
          {
            v21 = fopen(log_file, "a+");
            if ( v21 )
            {
              fprintf(v21, "%s:%d: waiting for pic heart to exit!\n", "main.c", 14699);
            }

            fclose(v21);
          }

          v50 = 0;
          while ( 1 )
          {
            if ( picheartExit == 1 )
            {
              goto LABEL_x3AE6;
            }

            ++v50;
            usleep(1000000u);
            if ( v50 > 3 )
            {
              pthread_cancel(dword_13CA27C);

LABEL_x3AE6:
              if ( isFailedOnTestPatten != 1 )
              {
                if ( IsSomeBoardHasNoFreq )
                {
                  searchStatus = 2;
                }
                else
                {
                  searchStatus = 1;
                }

                freeWorks();
                while ( 1 )
                {
                  if ( (unsigned __int8)check_bmminer("bmminer") != 1 )
                  {
                    if ( (unsigned int)log_level > 3 )
                    {
                      v20 = fopen(log_file, "a+");
                      if ( v20 )
                      {
                        fprintf(v20, "%s:%d: bmminer not found, restart bmminer ...\n", "main.c", 14743);
                      }

                      fclose(v20);
                    }

                    system("/usr/bin/killall -9 bmminer");
                    sleep(1u);
                    system(
                      "/usr/bin/bmminer --version-file /usr/bin/compile_time --api-listen --default-config /config/bmminer.conf &");
                  }

                  sleep(3u);
                }
              }

              if ( (unsigned int)log_level > 3 )
              {
                v19 = fopen(log_file, "a+");
                if ( v19 )
                {
                  fprintf(v19, "%s:%d: \nMode B : After searchfreq, TestPatten Result: FAILED!\n", "main.c", 14760);
                }

                fclose(v19);
              }

              searchStatus = 2;
              while ( 1 )
              {
                processTEST();
                sleep(1u);
              }
            }
          }
        }
      }
    }

    puts("configMiner Error!");
    return v41;
  }
  else
  {
    puts("cgpu_init Error!");
    return v41;
  }
}
