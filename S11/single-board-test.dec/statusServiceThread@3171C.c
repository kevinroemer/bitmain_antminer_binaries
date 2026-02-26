size_t __fastcall statusServiceThread(int a1)
{
  int RebootTestNum; // r0
  int v3; // r0
  int TotalRate; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  size_t v13; // r0
  char v15[8]; // [sp+14h] [bp+Ch] BYREF
  int v16; // [sp+1Ch] [bp+14h] BYREF
  char v17[4]; // [sp+20h] [bp+18h] BYREF
  socklen_t addr_len; // [sp+24h] [bp+1Ch] BYREF
  char v19[64]; // [sp+28h] [bp+20h] BYREF
  char v20[4064]; // [sp+2828h] [bp+2820h] BYREF
  struct sockaddr addr; // [sp+3828h] [bp+3820h] BYREF
  char v22[10240]; // [sp+3838h] [bp+3830h] BYREF
  _DWORD v23[2]; // [sp+6038h] [bp+6030h] BYREF
  int eco_mode_ideal_rate; // [sp+6040h] [bp+6038h]
  int v25; // [sp+6044h] [bp+603Ch]
  int v26; // [sp+6048h] [bp+6040h]
  signed int v27; // [sp+604Ch] [bp+6044h]
  ssize_t v28; // [sp+6050h] [bp+6048h]
  int v29; // [sp+6054h] [bp+604Ch]
  int v30; // [sp+6058h] [bp+6050h]
  size_t v31; // [sp+605Ch] [bp+6054h]
  ssize_t v32; // [sp+6060h] [bp+6058h]
  char *v33; // [sp+6064h] [bp+605Ch]

  v29 = a1;
  v23[0] = 3;
  v23[1] = 0;
  v33 = v22;
  v28 = -1;
  v27 = 0;
  v26 = 0;
  v32 = 0;
  addr_len = 0;
  v31 = 0;
  strcpy(v17, "\r\n");
  v16 = -1;
  v30 = 0;
  strcpy(v15, "\r\n\r\n");
  memset(v22, 0, sizeof(v22));
  while ( ExitServer != 1 )
  {
    v28 = recvfrom(v29, v33, 10239 - v32, 0, &addr, &addr_len);
    if ( v28 <= 0 )
    {
      close(v29);
      puts(":statusServiceThread recvfrom<=0");
      return 0;
    }

    v32 = v28;
    if ( v28 == 10239 )
    {
      close(v29);
      puts("BUFSIZE is too small!");
      return 0;
    }

    v33 = &v22[v32];
    if ( strstr(v22, v15) )
    {
      puts("find http request end flag!");
      break;
    }
  }

  printf("get http=%s\n", v22);
  if ( v22[0] == 71 && v22[1] == 69 && v22[2] == 84 && v22[3] == 32 )
  {
    if ( strstr(&v22[4], "rate") )
    {
      puts("cmd : get rate");
      v30 = 0;
    }
    else
    {
      if ( !strstr(&v22[4], "test") )
      {
        close(v29);
        puts("statusServiceThread exit for Error cmd!");
        return 0;
      }

      _isoc99_sscanf(&v22[4], "/test.%d", &v16);
      printf("cmd : get test = %d\n", v16);
      if ( v16 != 523 )
      {
        saveTestID(v16);
      }

      v30 = 1;
    }

    v28 = setsockopt(v29, 1, 21, v23, 8u);
    if ( v28 )
    {
      close(v29);
      puts("setsockopt SO_SNDTIMEO failed");
      return 0;
    }
    else
    {
      v28 = setsockopt(v29, 1, 20, v23, 8u);
      if ( v28 )
      {
        close(v29);
        puts("setsockopt SO_RCVTIMEO failed");
        return 0;
      }
      else
      {
        if ( v30 == 1 )
        {
          if ( v16 == 523 )
          {
            getMinerInfo(v20);
          }
          else
          {
            sprintf(v20, "OK get test=%d", v16);
          }
        }
        else
        {
          RebootTestNum = readRebootTestNum();
          v25 = RebootTestNum;
          if ( RebootTestNum == 3333 )
          {
            searchStatus = 2;
          }

          switch ( searchStatus )
          {
            case 1:
              RebootTestNum = is_S11(RebootTestNum);
              if ( !RebootTestNum )
              {
                goto LABEL_x1CB6;
              }

              RebootTestNum = is_working_in_low_power_mode();
              if ( !RebootTestNum )
              {
                goto LABEL_x1CB6;
              }

              eco_mode_ideal_rate = get_eco_mode_ideal_rate();
              v3 = ConvirtTotalRate(eco_mode_ideal_rate);
              sprintf(v20, "%d", v3);
              break;

            case 2:
              sprintf(v20, "searchfailed:%s", (const char *)search_failed_info);
              break;

            case 3:
LABEL_x1CB6:
              TotalRate = GetTotalRate(RebootTestNum);
              v5 = ConvirtTotalRate(TotalRate);
              sprintf(v20, "%d", v5);
              break;

            default:
              strcpy(v20, "searching");
              break;
          }
        }

        v27 = strlen(v20);
        v28 = 0;
        v6 = sprintf(v19, "HTTP/1.0  200  OK%s", v17);
        v28 += v6;
        v7 = sprintf(&v19[v28], "Server: SearchFreqServer%s", v17);
        v28 += v7;
        v8 = sprintf(&v19[v28], "Cache-Control: no-cache%s", v17);
        v28 += v8;
        v9 = sprintf(&v19[v28], "Pragma: no-cache%s", v17);
        v28 += v9;
        v10 = sprintf(&v19[v28], "Content-Type: text/plain%s", v17);
        v28 += v10;
        v11 = sprintf(&v19[v28], "Content-Length: %d%s", v27, v17);
        v28 += v11;
        v12 = sprintf(&v19[v28], "Connection: Keep-Alive%s", v15);
        v28 += v12;
        puts("send http response...");
        do
        {
          if ( ExitServer == 1 )
          {
            break;
          }

          v31 = 0;
          do
          {
            v13 = strlen(v19);
            v28 = send(v29, &v19[v31], v13 - v31, 0);
            if ( v28 == -1 && *_errno_location() == 11 )
            {
              puts("statusServiceThread send http timeout, try again...");
              usleep(100000u);
            }
            else
            {
              if ( v28 <= 0 )
              {
                close(v29);
                puts("statusServiceThread send http response error");
                return 0;
              }

              v31 += v28;
            }
          }
          while ( strlen(v19) > v31 && ExitServer != 1 );
        }
        while ( strlen(v19) > v31 && !ExitServer );

        puts("send http data...");
        v31 = 0;
        while ( 1 )
        {
          v28 = send(v29, &v20[v31], v27 - v31, 0);
          printf("send http data ret=%d\n", v28);
          if ( v28 <= 0 )
          {
            break;
          }

          v31 += v28;
          if ( (int)v31 >= v27 || v26 || ExitServer == 1 )
          {
            goto LABEL_x211E;
          }
        }

        v26 = 1;
        puts("statusServiceThread send http data error");

LABEL_x211E:
        puts("one client disconnected!");
        close(v29);
        return v31;
      }
    }
  }
  else
  {
    close(v29);
    puts("statusServiceThread not support http command");
    return 0;
  }
}
