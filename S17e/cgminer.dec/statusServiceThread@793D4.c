void *__cdecl statusServiceThread(void *param)
{
  int ideal_hash_rate_fixed; // r0
  int v3; // r0
  int ideal_hash_rate; // r0
  int v5; // r0
  int ideal_hash_rate_max; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  size_t v15; // r0
  char tmp42[2048]; // [sp+10h] [bp-685Ch] BYREF
  char endofrequest[8]; // [sp+810h] [bp-605Ch] BYREF
  int test_value; // [sp+818h] [bp-6054h] BYREF
  int testID; // [sp+81Ch] [bp-6050h] BYREF
  char sendbuf[4]; // [sp+820h] [bp-604Ch] BYREF
  int recvlen; // [sp+824h] [bp-6048h] BYREF
  char strSendbuf[10240]; // [sp+828h] [bp-6044h] BYREF
  unsigned __int8 buf[4096]; // [sp+3028h] [bp-3844h] BYREF
  sockaddr_in from; // [sp+4028h] [bp-2844h] BYREF
  char recvbuf[10240]; // [sp+4038h] [bp-2834h] BYREF
  timeval timeout; // [sp+6838h] [bp-34h] BYREF
  int bError; // [sp+6840h] [bp-2Ch]
  int len; // [sp+6844h] [bp-28h]
  int ret; // [sp+6848h] [bp-24h]
  int s1; // [sp+684Ch] [bp-20h]
  int res_mode; // [sp+6850h] [bp-1Ch]
  int sentlen; // [sp+6854h] [bp-18h]
  int buflen; // [sp+6858h] [bp-14h]
  char *precvbuf; // [sp+685Ch] [bp-10h]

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
  test_value = -1;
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

  else if ( strstr(&recvbuf[4], "/test") )
  {
    _isoc99_sscanf(&recvbuf[4], "/test.%d.%d", &testID, &test_value);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "cmd : get test = %d", testID);
      applog(7, tmp42, 0);
    }

    res_mode = 1;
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
  else
  {
    if ( !strstr(&recvbuf[4], "/max_rate") )
    {
      close(s1);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "statusServiceThread exit for Error cmd!");
        applog(7, tmp42, 0);
      }

      return nullptr;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "cmd : get max rate");
      applog(7, tmp42, 0);
    }

    res_mode = 3;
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
        if ( testID == 523 )
        {
          get_miner_info((char *)buf);
        }
        else
        {
          sprintf((char *)buf, "OK get test=%d", testID);
        }
      }

      if ( !res_mode )
      {
        if ( freq_scan_status == 1 )
        {
          ideal_hash_rate_fixed = get_ideal_hash_rate_fixed();
          v3 = convirt_total_rate(ideal_hash_rate_fixed);
          sprintf((char *)buf, "%d", v3);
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
          ideal_hash_rate = get_ideal_hash_rate();
          v5 = convirt_total_rate(ideal_hash_rate);
          sprintf((char *)buf, "%d", v5);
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
          ideal_hash_rate_max = get_ideal_hash_rate_max();
          v7 = convirt_total_rate(ideal_hash_rate_max);
          sprintf((char *)buf, "%d", v7);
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
      v8 = sprintf(strSendbuf, "HTTP/1.0  200  OK%s", sendbuf);
      ret += v8;
      v9 = sprintf(&strSendbuf[ret], "Server: SearchFreqServer%s", sendbuf);
      ret += v9;
      v10 = sprintf(&strSendbuf[ret], "Cache-Control: no-cache%s", sendbuf);
      ret += v10;
      v11 = sprintf(&strSendbuf[ret], "Pragma: no-cache%s", sendbuf);
      ret += v11;
      v12 = sprintf(&strSendbuf[ret], "Content-Type: text/plain%s", sendbuf);
      ret += v12;
      v13 = sprintf(&strSendbuf[ret], "Content-Length: %d%s", len, sendbuf);
      ret += v13;
      v14 = sprintf(&strSendbuf[ret], "Connection: Keep-Alive%s", endofrequest);
      ret += v14;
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
          v15 = strlen(strSendbuf);
          ret = send(s1, &strSendbuf[sentlen], v15 - sentlen, 0);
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
          goto LABEL_xAA30;
        }
      }

      bError = 1;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "statusServiceThread send http data error");
        applog(7, tmp42, 0);
      }

LABEL_xAA30:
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
