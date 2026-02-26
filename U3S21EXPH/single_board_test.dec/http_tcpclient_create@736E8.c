int __cdecl http_tcpclient_create(const char *host, int port, bool ver_1_0)
{
  int ai_family; // r1
  int ai_socktype; // r2
  int ai_protocol; // r3
  int v6; // r3
  int sa_family; // r2
  socklen_t ai_addrlen; // r3
  int v9; // r3
  int v10; // r3
  char time_stamp_0[48]; // [sp+1Ch] [bp+14h] BYREF
  fd_set time_stamp; // [sp+4Ch] [bp+44h] BYREF
  char tmp1[2048]; // [sp+CCh] [bp+C4h] BYREF
  int err; // [sp+8CCh] [bp+8C4h] BYREF
  socklen_t len; // [sp+8D0h] [bp+8C8h] BYREF
  timeval tv_timeout; // [sp+8D4h] [bp+8CCh] BYREF
  addrinfo hints; // [sp+8DCh] [bp+8D4h] BYREF
  addrinfo *servinfo; // [sp+8FCh] [bp+8F4h] BYREF
  char sockaddr_port[12]; // [sp+900h] [bp+8F8h] BYREF
  int n; // [sp+90Ch] [bp+904h]
  int selret; // [sp+910h] [bp+908h]
  fd_set *__arr; // [sp+914h] [bp+90Ch]
  unsigned int __i; // [sp+918h] [bp+910h]
  int i_0; // [sp+91Ch] [bp+914h]
  int i; // [sp+920h] [bp+918h]
  int socket_id; // [sp+924h] [bp+91Ch]
  int count; // [sp+928h] [bp+920h]
  addrinfo *p; // [sp+92Ch] [bp+924h]

  memset(sockaddr_port, 0, 10);
  count = 0;
  socket_id = -1;
  sub_4B690(sockaddr_port, "%d");
  memset(&hints, 0, sizeof(hints));
  hints.ai_family = 0;
  hints.ai_socktype = 1;
  sub_4B38C("socket host:%s,port:%s\n");
  for ( i = 0; i <= 4 && getaddrinfo(host, sockaddr_port, &hints, &servinfo); ++i )
  {
    print_time_stamp((char *)&time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Failed to getaddrinfo for %s:%s, sleep\n");
    sub_4B58C(tmp1, 2048u, "Failed to getaddrinfo for %s:%s, sleep");
    log_to_file(tmp1, (char *)&time_stamp);
    _res_init();
    sub_4B4C8(5u);
  }

  for ( p = servinfo; p; p = p->ai_next )
  {
    ai_family = p->ai_family;
    ai_socktype = p->ai_socktype;
    ai_protocol = p->ai_protocol;
    sub_4B38C("socket domain:%d,type:%d,protocol:%d\n");
    socket_id = socket(p->ai_family, p->ai_socktype, p->ai_protocol);
    if ( socket_id == -1 )
    {
      print_time_stamp((char *)&time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Failed socket\n");
      strcpy(tmp1, "Failed socket");
      log_to_file(tmp1, (char *)&time_stamp);
    }
    else
    {
      sub_4B504("log addr:");
      for ( i_0 = 0; i_0 <= 13; ++i_0 )
      {
        v6 = (unsigned __int8)p->ai_addr->sa_data[i_0];
        sub_4B38C("%2X ");
      }

      putchar(10);
      sa_family = p->ai_addr->sa_family;
      ai_addrlen = p->ai_addrlen;
      sub_4B38C("log connect:%d  family:%d,len:%d");
      if ( connect(socket_id, p->ai_addr, p->ai_addrlen) != -1 )
      {
        print_time_stamp((char *)&time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Succeeded immediate connect\n\n");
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
        sub_4B3EC(socket_id);
        print_time_stamp((char *)&time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Failed sock connect\n\n");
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

          LOBYTE(v9) = socket_id & 0x1F;
          if ( socket_id <= 0 )
          {
            v9 = -(-socket_id & 0x1F);
          }

          time_stamp.__fds_bits[socket_id / 32] |= 1 << v9;
          selret = sub_4B3E0(socket_id + 1, nullptr, &time_stamp, nullptr, &tv_timeout);
          if ( selret > 0 )
          {
            LOBYTE(v10) = socket_id & 0x1F;
            if ( socket_id <= 0 )
            {
              v10 = -(-socket_id & 0x1F);
            }

            if ( ((1 << v10) & time_stamp.__fds_bits[socket_id / 32]) != 0 )
            {
              len = 4;
              n = sub_4B5F8(socket_id, 1, 4, &err, &len);
              if ( !n && !err )
              {
                print_time_stamp(time_stamp_0, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: Succeeded delayed connect, count:%d\n\n");
                sub_4B58C(tmp1, 2048u, "Succeeded delayed connect, count:%d\n");
                log_to_file(tmp1, time_stamp_0);
                goto LABEL_x3C3A;
              }
            }
          }
        }
        while ( selret < 0 && interrupted() );

        sub_4B3EC(socket_id);
        print_time_stamp(time_stamp_0, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Select timeout/failed connect\n\n");
        strcpy(tmp1, "Select timeout/failed connect\n");
        log_to_file(tmp1, time_stamp_0);
      }
    }
  }

LABEL_x3C3A:
  if ( p )
  {
    freeaddrinfo(servinfo);
    return socket_id;
  }
  else
  {
    print_time_stamp((char *)&time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Failed to connect to server on %s:%s\n\n");
    sub_4B58C(tmp1, 2048u, "Failed to connect to server on %s:%s\n");
    log_to_file(tmp1, (char *)&time_stamp);
    freeaddrinfo(servinfo);
    return -2;
  }
}
