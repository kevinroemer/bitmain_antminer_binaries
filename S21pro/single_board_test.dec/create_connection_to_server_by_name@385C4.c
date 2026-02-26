int __cdecl create_connection_to_server_by_name(const char *host, int port)
{
  char *v3; // r4
  char *v4; // r0
  size_t v5; // r0
  uint16_t porta; // [sp+8h] [bp+0h]
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  char ip[32]; // [sp+144h] [bp+13Ch] BYREF
  sockaddr_in serverAddr; // [sp+164h] [bp+15Ch] BYREF
  int32_t creat_socket_timeout_counter; // [sp+174h] [bp+16Ch]
  int32_t get_host_timeout_counter; // [sp+178h] [bp+170h]
  int32_t get_local_ip_timeout_counter; // [sp+17Ch] [bp+174h]
  int socket_id; // [sp+180h] [bp+178h]
  uint8_t i; // [sp+187h] [bp+17Fh]
  int32_t connect_MES_system_timeout_counter; // [sp+188h] [bp+180h]
  hostent *mes_host; // [sp+18Ch] [bp+184h]

  porta = port;
  mes_host = nullptr;
  memset(ip, 0, sizeof(ip));
  get_local_ip_timeout_counter = 60;
  get_host_timeout_counter = 3;
  creat_socket_timeout_counter = 3;
  connect_MES_system_timeout_counter = 3;
  socket_id = -1;
  i = 0;
  sleep(1u);
  if ( get_ip(ip) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Can't get %s ip\n", "create_connection_to_server_by_name", "eth0");
    snprintf(tmp1, 256u, "Can't get %s ip", "eth0");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %s: %s\n", "create_connection_to_server_by_name", "eth0", ip);
    snprintf(tmp1, 256u, "%s: %s", "eth0", ip);
    log_to_file(tmp1, time_stamp);
    for ( i = 0; i < get_host_timeout_counter; ++i )
    {
      mes_host = gethostbyname(host);
      if ( mes_host )
      {
        break;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : try get MES system ip: %d\n", "create_connection_to_server_by_name", i);
      snprintf(tmp1, 256u, "try get MES system ip: %d", i);
      log_to_file(tmp1, time_stamp);
      sleep(3u);
      if ( i >= get_host_timeout_counter - 1 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Can't get MES system by host name\n", "create_connection_to_server_by_name");
        strcpy(tmp1, "Can't get MES system by host name");
        log_to_file(tmp1, time_stamp);
        return -1;
      }
    }

    memset(ip, 0, sizeof(ip));
    for ( i = 0; mes_host->h_addr_list[i]; ++i )
    {
      v3 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      v4 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      v5 = strlen(v4);
      memcpy(ip, v3, v5);
    }

    for ( i = 0; i < creat_socket_timeout_counter; ++i )
    {
      socket_id = socket(mes_host->h_addrtype, 1, 0);
      if ( socket_id >= 0 )
      {
        break;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Creat socket fail\n", "create_connection_to_server_by_name");
      strcpy(tmp1, "Creat socket fail");
      log_to_file(tmp1, time_stamp);
      if ( i >= creat_socket_timeout_counter - 1 )
      {
LABEL_x894E:
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Creat socket timeout\n", "create_connection_to_server_by_name");
        strcpy(tmp1, "Creat socket timeout");
        log_to_file(tmp1, time_stamp);
        return -1;
      }
    }

    serverAddr.sin_family = mes_host->h_addrtype;
    serverAddr.sin_port = htons(porta);
    serverAddr.sin_addr.s_addr = inet_addr(ip);
    while ( 1 )
    {
      if ( connect_MES_system_timeout_counter <= 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Creat socket connection to MES system fail\n", "create_connection_to_server_by_name");
        strcpy(tmp1, "Creat socket connection to MES system fail");
        log_to_file(tmp1, time_stamp);
        return -1;
      }

      if ( !connect(socket_id, (const struct sockaddr *)&serverAddr, 16u) )
      {
        break;
      }

      sleep(1u);
      --connect_MES_system_timeout_counter;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : timeout_counter = %d\n", "create_connection_to_server_by_name", connect_MES_system_timeout_counter);
      snprintf(tmp1, 256u, "timeout_counter = %d", connect_MES_system_timeout_counter);
      log_to_file(tmp1, time_stamp);
    }

    if ( !set_socket_feature(socket_id) )
    {
      goto LABEL_x894E;
    }

    return socket_id;
  }
}
