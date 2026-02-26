int __cdecl http_tcpclient_create(const char *host, int port, bool ver_1_0)
{
  int v3; // r3
  int v4; // r3
  char time_stamp_0[48]; // [sp+1Ch] [bp+14h] BYREF
  fd_set time_stamp; // [sp+4Ch] [bp+44h] BYREF
  char tmp1[256]; // [sp+CCh] [bp+C4h] BYREF
  int err; // [sp+1CCh] [bp+1C4h] BYREF
  socklen_t len; // [sp+1D0h] [bp+1C8h] BYREF
  timeval tv_timeout; // [sp+1D4h] [bp+1CCh] BYREF
  addrinfo hints; // [sp+1DCh] [bp+1D4h] BYREF
  addrinfo *servinfo; // [sp+1FCh] [bp+1F4h] BYREF
  char sockaddr_port[12]; // [sp+200h] [bp+1F8h] BYREF
  int n; // [sp+20Ch] [bp+204h]
  int selret; // [sp+210h] [bp+208h]
  fd_set *__arr; // [sp+214h] [bp+20Ch]
  unsigned int __i; // [sp+218h] [bp+210h]
  int i_0; // [sp+21Ch] [bp+214h]
  int i; // [sp+220h] [bp+218h]
  int socket_id; // [sp+224h] [bp+21Ch]
  int count; // [sp+228h] [bp+220h]
  addrinfo *p; // [sp+22Ch] [bp+224h]

  memset(sockaddr_port, 0, 10);
  count = 0;
  socket_id = -1;
  sprintf(sockaddr_port, "%d", port);
  memset(&hints, 0, sizeof(hints));
  hints.ai_family = 0;
  hints.ai_socktype = 1;
  printf("socket host:%s,port:%s\n", host, sockaddr_port);
  for ( i = 0; i <= 4 && getaddrinfo(host, sockaddr_port, &hints, &servinfo); ++i )
  {
    print_time_stamp((char *)&time_stamp, 48);
    printf("%s ", (const char *)&time_stamp);
    printf("%s : Failed to getaddrinfo for %s:%s, sleep\n", "http_tcpclient_create", host, sockaddr_port);
    snprintf(tmp1, 256u, "Failed to getaddrinfo for %s:%s, sleep", host, sockaddr_port);
    log_to_file(tmp1, (char *)&time_stamp);
    _res_init();
    sleep(5u);
  }

  for ( p = servinfo; p; p = p->ai_next )
  {
    printf("socket domain:%d,type:%d,protocol:%d\n", p->ai_family, p->ai_socktype, p->ai_protocol);
    socket_id = socket(p->ai_family, p->ai_socktype, p->ai_protocol);
    if ( socket_id == -1 )
    {
      print_time_stamp((char *)&time_stamp, 48);
      printf("%s ", (const char *)&time_stamp);
      printf("%s : Failed socket\n", "http_tcpclient_create");
      strcpy(tmp1, "Failed socket");
      log_to_file(tmp1, (char *)&time_stamp);
    }
    else
    {
      puts("log addr:");
      for ( i_0 = 0; i_0 <= 13; ++i_0 )
      {
        printf("%2X ", (unsigned __int8)p->ai_addr->sa_data[i_0]);
      }

      putchar(10);
      printf("log connect:%d  family:%d,len:%d", socket_id, p->ai_addr->sa_family, p->ai_addrlen);
      if ( connect(socket_id, p->ai_addr, p->ai_addrlen) != -1 )
      {
        print_time_stamp((char *)&time_stamp, 48);
        printf("%s ", (const char *)&time_stamp);
        printf("%s : Succeeded immediate connect\n\n", "http_tcpclient_create");
        strcpy(tmp1, "Succeeded immediate connect\n");
        log_to_file(tmp1, (char *)&time_stamp);
        noblock_socket(socket_id);
        break;
      }

      perror("socket connect err!\n");
      tv_timeout.tv_sec = 1;
      tv_timeout.tv_usec = 0;
      if ( !sock_connecting() )
      {
        close(socket_id);
        print_time_stamp((char *)&time_stamp, 48);
        printf("%s ", (const char *)&time_stamp);
        printf("%s : Failed sock connect\n\n", "http_tcpclient_create");
        strcpy(tmp1, "Failed sock connect\n");
        log_to_file(tmp1, (char *)&time_stamp);
      }
      else
      {
        do
        {
          ++count;
          __arr = &time_stamp;
          for ( __i = 0; __i <= 31; ++__i )
          {
            __arr->__fds_bits[__i] = 0;
          }

          LOBYTE(v3) = socket_id & 0x1F;
          if ( socket_id <= 0 )
          {
            v3 = -(-socket_id & 0x1F);
          }

          time_stamp.__fds_bits[socket_id / 32] |= 1 << v3;
          selret = select(socket_id + 1, nullptr, &time_stamp, nullptr, &tv_timeout);
          if ( selret > 0 )
          {
            LOBYTE(v4) = socket_id & 0x1F;
            if ( socket_id <= 0 )
            {
              v4 = -(-socket_id & 0x1F);
            }

            if ( ((1 << v4) & time_stamp.__fds_bits[socket_id / 32]) != 0 )
            {
              len = 4;
              n = getsockopt(socket_id, 1, 4, &err, &len);
              if ( !n && !err )
              {
                print_time_stamp(time_stamp_0, 48);
                printf("%s ", time_stamp_0);
                printf("%s : Succeeded delayed connect, count:%d\n\n", "http_tcpclient_create", count);
                snprintf(tmp1, 256u, "Succeeded delayed connect, count:%d\n", count);
                log_to_file(tmp1, time_stamp_0);
                goto LABEL_x90D6;
              }
            }
          }
        }
        while ( selret < 0 && interrupted() );

        close(socket_id);
        print_time_stamp(time_stamp_0, 48);
        printf("%s ", time_stamp_0);
        printf("%s : Select timeout/failed connect\n\n", "http_tcpclient_create");
        strcpy(tmp1, "Select timeout/failed connect\n");
        log_to_file(tmp1, time_stamp_0);
      }
    }
  }

LABEL_x90D6:
  if ( p )
  {
    freeaddrinfo(servinfo);
    return socket_id;
  }
  else
  {
    print_time_stamp((char *)&time_stamp, 48);
    printf("%s ", (const char *)&time_stamp);
    printf("%s : Failed to connect to server on %s:%s\n\n", "http_tcpclient_create", host, sockaddr_port);
    snprintf(tmp1, 256u, "Failed to connect to server on %s:%s\n", host, sockaddr_port);
    log_to_file(tmp1, (char *)&time_stamp);
    freeaddrinfo(servinfo);
    return -2;
  }
}
