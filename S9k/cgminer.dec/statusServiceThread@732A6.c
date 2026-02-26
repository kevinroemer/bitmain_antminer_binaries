void *__cdecl statusServiceThread(void *param)
{
  double v1; // d0
  char *v3; // r4
  int v4; // r0
  int eeprom_total_hash_rate; // r0
  unsigned int ideal_hash_rate_max; // r0
  const char *v7; // r1
  const char *v8; // r3
  const char *v9; // r2
  uint32_t last_stable_time; // r0
  int sweep_temp; // r0
  int TotalRate; // r0
  int v13; // r0
  int v14; // r0
  unsigned int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  size_t v23; // r0
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  char endofrequest[8]; // [sp+81Ch] [bp+80Ch] BYREF
  int testID; // [sp+824h] [bp+814h] BYREF
  char sendbuf[4]; // [sp+828h] [bp+818h] BYREF
  int recvlen; // [sp+82Ch] [bp+81Ch] BYREF
  char strSendbuf[10240]; // [sp+830h] [bp+820h] BYREF
  unsigned __int8 buf[8192]; // [sp+3030h] [bp+3020h] BYREF
  sockaddr_in from; // [sp+5030h] [bp+5020h] BYREF
  char recvbuf[10240]; // [sp+5040h] [bp+5030h] BYREF
  timeval timeout; // [sp+7840h] [bp+7830h] BYREF
  CHIP_LEVEL bin_level; // [sp+7848h] [bp+7838h]
  CHIP_MINOR_TYPE minor_type; // [sp+784Ch] [bp+783Ch]
  CHIP_MAJOR_TYPE major_type; // [sp+7850h] [bp+7840h]
  int bError; // [sp+7854h] [bp+7844h]
  int ret; // [sp+7858h] [bp+7848h]
  int s1; // [sp+785Ch] [bp+784Ch]
  int chain; // [sp+7860h] [bp+7850h]
  int res_mode; // [sp+7864h] [bp+7854h]
  int sentlen; // [sp+7868h] [bp+7858h]
  int buflen; // [sp+786Ch] [bp+785Ch]
  int len; // [sp+7870h] [bp+7860h]
  char *precvbuf; // [sp+7874h] [bp+7864h]

  s1 = (int)param;
  timeout.tv_sec = 3;
  timeout.tv_usec = 0;
  precvbuf = recvbuf;
  ret = -1;
  len = 0;
  bError = 0;
  buflen = 0;
  recvlen = 0;
  sentlen = 0;
  strcpy(sendbuf, "\r\n");
  testID = -1;
  res_mode = 0;
  strcpy(endofrequest, "\r\n\r\n");
  memset(recvbuf, 0, sizeof(recvbuf));
  while ( !ExitServer )
  {
    ret = recvfrom(s1, precvbuf, 10239 - buflen, 0, (struct sockaddr *)&from, (socklen_t *)&recvlen);
    if ( ret <= 0 )
    {
      close(s1);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, ":statusServiceThread recvfrom<=0");
        applog(7, tmp42, 0);
      }

      return nullptr;
    }

    buflen = ret;
    if ( ret == 10239 )
    {
      close(s1);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "BUFSIZE is too small!");
        applog(7, tmp42, 0);
      }

      return nullptr;
    }

    precvbuf = &recvbuf[buflen];
    if ( strstr(recvbuf, endofrequest) )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "find http request end flag!");
        applog(7, tmp42, 0);
      }

      break;
    }
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "get http=%s", recvbuf);
    applog(7, tmp42, 0);
  }

  if ( recvbuf[0] != 71 || recvbuf[1] != 69 || recvbuf[2] != 84 || recvbuf[3] != 32 )
  {
    close(s1);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "statusServiceThread not support http command");
      applog(7, tmp42, 0);
    }

    return nullptr;
  }

  if ( strstr(&recvbuf[4], "/rate") )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "cmd : get rate");
      applog(7, tmp42, 0);
    }

    res_mode = 0;
  }

  else if ( strstr(&recvbuf[4], "/ideal_rate") )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "cmd : get ideal rate");
      applog(7, tmp42, 0);
    }

    res_mode = 2;
  }

  else if ( strstr(&recvbuf[4], "/max_rate") )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "cmd : get max rate");
      applog(7, tmp42, 0);
    }

    res_mode = 3;
  }
  else
  {
    if ( !strstr(&recvbuf[4], "/test") )
    {
      close(s1);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "statusServiceThread exit for Error cmd!");
        applog(7, tmp42, 0);
      }

      return nullptr;
    }

    _isoc99_sscanf(&recvbuf[4], "/test.%d", &testID);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "cmd : get test = %d", testID);
      applog(7, tmp42, 0);
    }

    res_mode = 1;
  }

  ret = setsockopt(s1, 1, 21, &timeout, 8u);
  if ( ret )
  {
    close(s1);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "setsockopt SO_SNDTIMEO failed");
      applog(7, tmp42, 0);
    }

    return nullptr;
  }
  else
  {
    ret = setsockopt(s1, 1, 20, &timeout, 8u);
    if ( ret )
    {
      close(s1);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "setsockopt SO_RCVTIMEO failed");
        applog(7, tmp42, 0);
      }

      return nullptr;
    }
    else
    {
      if ( res_mode == 1 )
      {
        switch ( testID )
        {
          case 523:
            getMinerInfo((char *)buf);
            break;

          case 524:
            getReopenInfo((char *)buf);
            break;

          case 525:
            getAgingInbalanceTimes((char *)buf);
            break;

          case 526:
            getDiffFreqInfo((char *)buf);
            break;

          case 527:
            if ( is_T11() )
            {
              strcpy((char *)buf, "current working voltage= ");
              len = 25;
              for ( chain = 0; chain <= 15; ++chain )
              {
                if ( dev->chain_exist[chain] )
                {
                  v3 = (char *)&buf[len];
                  get_working_voltage_by_chain(chain);
                  v4 = sprintf(v3, "%2.2f ", v1);
                  len += v4;
                }
              }
            }
            else
            {
              get_working_voltage();
              sprintf((char *)buf, "current working voltage=%.2f", v1);
            }

            break;

          case 528:
            get_reopen_time_record_info((char *)buf);
            break;

          case 529:
            getAginginfo((char *)buf);
            break;

          case 530:
            eeprom_total_hash_rate = get_eeprom_total_hash_rate();
            sprintf((char *)buf, "%d", eeprom_total_hash_rate);
            break;

          case 531:
            ideal_hash_rate_max = get_ideal_hash_rate_max();
            sprintf((char *)buf, "%d", ideal_hash_rate_max);
            break;

          case 532:
            get_higher_voltage();
            sprintf((char *)buf, "higher voltage=%.2f", *(float *)&v1);
            break;

          case 534:
            major_type = g_major_type[0];
            minor_type = g_minor_type[0];
            bin_level = g_bin_level[0];
            if ( g_major_type[0] )
            {
              if ( major_type == CHIP_1391 )
              {
                v7 = "1391";
              }

              else if ( major_type == CHIP_1397 )
              {
                v7 = "1397";
              }
              else
              {
                v7 = "-";
              }
            }
            else
            {
              v7 = "1393";
            }

            if ( minor_type )
            {
              switch ( minor_type )
              {
                case PKG_BE:
                  v8 = "BE";
                  break;

                case PKG_B_BGM:
                  v8 = "B_BGM";
                  break;

                case PKG_BE_BGM:
                  v8 = "BE_BGM";
                  break;

                case PKG_CE:
                  v8 = "CE";
                  break;

                default:
                  v8 = "-";
                  break;
              }
            }
            else
            {
              v8 = "BSL";
            }

            if ( bin_level )
            {
              switch ( bin_level )
              {
                case BIN2:
                  v9 = "BIN2";
                  break;

                case BIN3:
                  v9 = "BIN3";
                  break;

                case BIN4:
                  v9 = "BIN4";
                  break;

                default:
                  v9 = "-";
                  break;
              }
            }
            else
            {
              v9 = "BIN1";
            }

            sprintf((char *)buf, "%s %s %s", v7, v8, v9);
            break;

          case 535:
            aging_get_finish_avg_hashrate();
            sprintf((char *)buf, "average hashrate when aging finish = %.2f", v1);
            break;

          case 536:
            last_stable_time = aging_get_last_stable_time();
            sprintf((char *)buf, "aging last stable = %d seconds", last_stable_time);
            break;

          case 537:
            aging_get_update_hashrate_info((char *)buf);
            break;

          case 538:
            sprintf(
              (char *)buf,
              "find_asic_count %d with_pre_open_core %d",
              find_asic_with_count,
              find_asic_with_pre_open_core_count);
            break;

          case 539:
            sprintf((char *)buf, "%d", aging_re_open_core_times);
            break;

          case 540:
            sprintf((char *)buf, "%d", force_reopen_times);
            break;

          case 541:
            sprintf(
              (char *)buf,
              " %d %d %d %d %d",
              dev->fan_speed_top1,
              dev->temp_low1[0],
              dev->temp_top1[0],
              dev->temp_low1[1],
              dev->temp_top1[1]);
            break;

          case 542:
            sweep_temp = aging_get_sweep_temp();
            sprintf((char *)buf, "%d", sweep_temp);
            break;

          case 543:
            get_imbalance_domain_count((char *)buf);
            break;

          case 544:
            get_avg_freq_info((char *)buf);
            break;

          case 545:
            get_asic_sweep_stat((char *)buf);
            break;

          default:
            sprintf((char *)buf, "OK get test=%d", testID);
            break;
        }
      }

      if ( !res_mode )
      {
        if ( freq_scan_status == 1 )
        {
          TotalRate = GetTotalRate();
          v13 = ConvirtTotalRate(TotalRate);
          sprintf((char *)buf, "%d", v13);
        }

        else if ( freq_scan_status == 2 )
        {
          sprintf((char *)buf, "searchfailed:%s", search_failed_info);
        }
        else
        {
          strcpy((char *)buf, "searching");
        }
      }

      if ( res_mode == 2 )
      {
        if ( freq_scan_status == 1 )
        {
          v14 = get_eeprom_total_hash_rate();
          sprintf((char *)buf, "%d", v14);
        }

        else if ( freq_scan_status == 2 )
        {
          sprintf((char *)buf, "searchfailed:%s", search_failed_info);
        }
        else
        {
          strcpy((char *)buf, "searching");
        }
      }

      if ( res_mode == 3 )
      {
        if ( freq_scan_status == 1 )
        {
          v15 = get_ideal_hash_rate_max();
          sprintf((char *)buf, "%d", v15);
        }

        else if ( freq_scan_status == 2 )
        {
          sprintf((char *)buf, "searchfailed:%s", search_failed_info);
        }
        else
        {
          strcpy((char *)buf, "searching");
        }
      }

      len = strlen((const char *)buf);
      ret = 0;
      v16 = sprintf(strSendbuf, "HTTP/1.0  200  OK%s", sendbuf);
      ret += v16;
      v17 = sprintf(&strSendbuf[ret], "Server: SearchFreqServer%s", sendbuf);
      ret += v17;
      v18 = sprintf(&strSendbuf[ret], "Cache-Control: no-cache%s", sendbuf);
      ret += v18;
      v19 = sprintf(&strSendbuf[ret], "Pragma: no-cache%s", sendbuf);
      ret += v19;
      v20 = sprintf(&strSendbuf[ret], "Content-Type: text/plain%s", sendbuf);
      ret += v20;
      v21 = sprintf(&strSendbuf[ret], "Content-Length: %d%s", len, sendbuf);
      ret += v21;
      v22 = sprintf(&strSendbuf[ret], "Connection: Keep-Alive%s", endofrequest);
      ret += v22;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "send http response...\n");
        applog(7, tmp42, 0);
      }

      while ( !ExitServer )
      {
        sentlen = 0;
        do
        {
          v23 = strlen(strSendbuf);
          ret = send(s1, &strSendbuf[sentlen], v23 - sentlen, 0);
          if ( ret == -1 && *_errno_location() == 11 )
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              strcpy(tmp42, "statusServiceThread send http timeout, try again...");
              applog(7, tmp42, 0);
            }

            usleep(100000u);
          }
          else
          {
            if ( ret <= 0 )
            {
              close(s1);
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                strcpy(tmp42, "statusServiceThread send http response error");
                applog(7, tmp42, 0);
              }

              return nullptr;
            }

            sentlen += ret;
          }
        }
        while ( strlen(strSendbuf) > sentlen && !ExitServer );

        if ( strlen(strSendbuf) <= sentlen || ExitServer )
        {
          break;
        }
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "send http data...");
        applog(7, tmp42, 0);
      }

      sentlen = 0;
      while ( 1 )
      {
        ret = send(s1, &buf[sentlen], len - sentlen, 0);
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "send http data ret=%d", ret);
          applog(7, tmp42, 0);
        }

        if ( ret <= 0 )
        {
          break;
        }

        sentlen += ret;
        if ( sentlen >= len || bError || ExitServer )
        {
          goto LABEL_x4A56;
        }
      }

      bError = 1;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "statusServiceThread send http data error");
        applog(7, tmp42, 0);
      }

LABEL_x4A56:
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "one client disconnected!");
        applog(7, tmp42, 0);
      }

      close(s1);
      return (void *)sentlen;
    }
  }
}
