int get_time()
{
  int v0; // r3
  int v1; // r3
  int result; // r0
  char *v3; // r0
  socklen_t optlen; // [sp+Ch] [bp+4h] BYREF
  int optval; // [sp+10h] [bp+8h] BYREF
  fd_set writefds; // [sp+14h] [bp+Ch] BYREF
  struct timeval tv; // [sp+94h] [bp+8Ch] BYREF
  struct timeval timeout; // [sp+9Ch] [bp+94h] BYREF
  struct sockaddr s; // [sp+A4h] [bp+9Ch] BYREF
  struct tm tp; // [sp+B4h] [bp+ACh] BYREF
  time_t v11; // [sp+E0h] [bp+D8h] BYREF
  time_t timer; // [sp+E4h] [bp+DCh] BYREF
  struct tm *v13; // [sp+E8h] [bp+E0h]
  time_t v14; // [sp+ECh] [bp+E4h]
  struct tm *v15; // [sp+F0h] [bp+E8h]
  int v16; // [sp+F4h] [bp+ECh]
  int v17; // [sp+F8h] [bp+F0h]
  fd_set *p_writefds; // [sp+FCh] [bp+F4h]
  int v19; // [sp+100h] [bp+F8h]
  int fd; // [sp+104h] [bp+FCh]
  unsigned int i; // [sp+108h] [bp+100h]
  int v22; // [sp+10Ch] [bp+104h]
  _DWORD vars0[2]; // [sp+110h] [bp+108h] BYREF

  optval = -1;
  v22 = 0;
  puts("\n--- get time");
  fd = socket(2, 1, 0);
  if ( fd >= 0 )
  {
    puts("Socket initialisation ok");
  }
  else
  {
    puts("Socket initialisation failed");
    puts("Can't get time");
  }

  memset(&s, 0, sizeof(s));
  s.sa_family = 2;
  *(_DWORD *)&s.sa_data[2] = inet_addr("202.108.22.5");
  *(_WORD *)s.sa_data = htons(80u);
  v19 = fcntl(fd, 3, 0);
  fcntl(fd, 4, v19 | 0x800);
  if ( connect(fd, &s, 16u) == -1 )
  {
    timeout.tv_sec = 1;
    timeout.tv_usec = 0;
    if ( !sock_connecting() )
    {
      close(fd);
      puts("Socket isn't connecting");
    }

    do
    {
      p_writefds = &writefds;
      for ( i = 0; i <= 31; ++i )
      {
        p_writefds->__fds_bits[i] = 0;
      }

      LOBYTE(v0) = fd & 0x1F;
      if ( fd <= 0 )
      {
        v0 = -(-fd & 0x1F);
      }

      vars0[fd / 32 - 63] |= 1 << v0;
      v17 = select(fd + 1, nullptr, &writefds, nullptr, &timeout);
      if ( v17 > 0 )
      {
        LOBYTE(v1) = fd & 0x1F;
        if ( fd <= 0 )
        {
          v1 = -(-fd & 0x1F);
        }

        if ( ((1 << v1) & vars0[fd / 32 - 63]) != 0 )
        {
          optlen = 4;
          v16 = getsockopt(fd, 1, 4, &optval, &optlen);
          if ( !v16 && !optval )
          {
            v19 = fcntl(fd, 3, 0);
            fcntl(fd, 4, v19 & 0xFFFFF7FF);
            puts("Socket connect ok");
            time(&timer);
            v15 = localtime(&timer);
            printf("year:%04d, month:%02d, day:%02d\n", v15->tm_year + 1900, v15->tm_mon + 1, v15->tm_mday);
            printf("hour:%02d, minute:%02d, second:%02d\n", v15->tm_hour, v15->tm_min, v15->tm_sec);
            change_time_format(v15, time_data);
            v22 = 1;
          }
        }
      }
    }
    while ( v17 < 0 && interrupted() );

    result = close(fd);
  }
  else
  {
    v19 = fcntl(fd, 3, 0);
    fcntl(fd, 4, v19 & 0xFFFFF7FF);
    puts("Socket connect ok ...");
    time(&timer);
    v15 = localtime(&timer);
    printf("year:%04d, month:%02d, day:%02d\n", v15->tm_year + 1900, v15->tm_mon + 1, v15->tm_mday);
    printf("hour:%02d, minute:%02d, second:%02d\n", v15->tm_hour, v15->tm_min, v15->tm_sec);
    result = change_time_format(v15, time_data);
    v22 = 1;
  }

  if ( !v22 )
  {
    if ( gIsSetTime )
    {
      printf("%s: Start set system date\n", "get_time");
      tp.tm_year = dword_FB5E68 - 1900;
      tp.tm_mon = dword_FB5E6C - 1;
      tp.tm_mday = dword_FB5E70;
      tp.tm_min = dword_FB5E78;
      tp.tm_sec = dword_FB5E7C;
      if ( (unsigned int)dword_FB5E74 >= 16 )
      {
        if ( dword_FB5E74 <= 15 || dword_FB5E74 > 23 )
        {
          printf("%s: hour value in Config.ini is error!\n", "get_time");
        }
        else
        {
          tp.tm_hour = dword_FB5E74 - 16;
        }
      }
      else
      {
        tp.tm_hour = dword_FB5E74 + 8;
      }

      v14 = mktime(&tp);
      tv.tv_sec = v14;
      tv.tv_usec = 0;
      if ( settimeofday(&tv, nullptr) >= 0 )
      {
        puts("Set system datatime ok!");
      }
      else
      {
        puts("Set system datatime error!");
      }

      gIsSetTime = 0;
    }

    time(&v11);
    v13 = localtime(&v11);
    v3 = asctime(v13);
    printf("UTC time is : %s\n", v3);
    return change_time_format(v13, time_data);
  }

  return result;
}
