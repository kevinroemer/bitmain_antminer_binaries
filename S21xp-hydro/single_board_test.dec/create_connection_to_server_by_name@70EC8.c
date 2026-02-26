int __cdecl create_connection_to_server_by_name(const char *host, int port)
{
  const char *v3; // r3
  const char *v4; // r3
  int v5; // r4
  char *v6; // r0
  int v7; // r4
  char *v8; // r0
  char *v9; // r4
  char *v10; // r0
  size_t v11; // r0
  uint16_t porta; // [sp+8h] [bp+0h]
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  char ip[32]; // [sp+844h] [bp+83Ch] BYREF
  sockaddr_in serverAddr; // [sp+864h] [bp+85Ch] BYREF
  int32_t creat_socket_timeout_counter; // [sp+874h] [bp+86Ch]
  int32_t get_host_timeout_counter; // [sp+878h] [bp+870h]
  int32_t get_local_ip_timeout_counter; // [sp+87Ch] [bp+874h]
  int socket_id; // [sp+880h] [bp+878h]
  uint8_t i; // [sp+887h] [bp+87Fh]
  int32_t connect_MES_system_timeout_counter; // [sp+888h] [bp+880h]
  hostent *mes_host; // [sp+88Ch] [bp+884h]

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
    printf("%s: Can't get %s ip\n", "create_connection_to_server_by_name", "eth0");
    snprintf(tmp1, 2048u, "Can't get %s ip", "eth0");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: %s: %s\n", "create_connection_to_server_by_name", "eth0", ip);
    snprintf(tmp1, 2048u, "%s: %s", "eth0", ip);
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
      printf("%s: try get MES system ip: %d\n", "create_connection_to_server_by_name", i);
      snprintf(tmp1, 2048u, "try get MES system ip: %d", i);
      log_to_file(tmp1, time_stamp);
      sleep(3u);
      if ( i >= get_host_timeout_counter - 1 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Can't get MES system by host name\n", "create_connection_to_server_by_name");
        strcpy(tmp1, "Can't get MES system by host name");
        log_to_file(tmp1, time_stamp);
        return -1;
      }
    }

    memset(ip, 0, sizeof(ip));
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    if ( mes_host->h_addrtype == 2 )
    {
      v3 = "AF_INET";
    }
    else
    {
      v3 = "AF_INET6";
    }

    printf("%s: Address type: %s\n", "create_connection_to_server_by_name", v3);
    if ( mes_host->h_addrtype == 2 )
    {
      v4 = "AF_INET";
    }
    else
    {
      v4 = "AF_INET6";
    }

    snprintf(tmp1, 2048u, "Address type: %s", v4);
    log_to_file(tmp1, time_stamp);
    for ( i = 0; mes_host->h_addr_list[i]; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      v5 = i + 1;
      v6 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      printf("%s: IP addr %d: %s\n", "create_connection_to_server_by_name", v5, v6);
      v7 = i + 1;
      v8 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      snprintf(tmp1, 2048u, "IP addr %d: %s", v7, v8);
      log_to_file(tmp1, time_stamp);
      v9 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      v10 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      v11 = strlen(v10);
      memcpy(ip, v9, v11);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: ip addr: %s\n", "create_connection_to_server_by_name", ip);
      snprintf(tmp1, 2048u, "ip addr: %s", ip);
      log_to_file(tmp1, time_stamp);
    }

    for ( i = 0; i < creat_socket_timeout_counter; ++i )
    {
      socket_id = socket(mes_host->h_addrtype, 1, 0);
      if ( socket_id >= 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Creat socket success\n", "create_connection_to_server_by_name");
        strcpy(tmp1, "Creat socket success");
        log_to_file(tmp1, time_stamp);
        break;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Creat socket fail\n", "create_connection_to_server_by_name");
      strcpy(tmp1, "Creat socket fail");
      log_to_file(tmp1, time_stamp);
      if ( i >= creat_socket_timeout_counter - 1 )
      {
LABEL_x13DE:
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Creat socket timeout\n", "create_connection_to_server_by_name");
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
        printf("%s: Creat socket connection to MES system fail\n", "create_connection_to_server_by_name");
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
      printf("%s: timeout_counter = %d\n", "create_connection_to_server_by_name", connect_MES_system_timeout_counter);
      snprintf(tmp1, 2048u, "timeout_counter = %d", connect_MES_system_timeout_counter);
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket connection to MES system succeed\n", "create_connection_to_server_by_name");
    strcpy(tmp1, "Creat socket connection to MES system succeed");
    log_to_file(tmp1, time_stamp);
    if ( !set_socket_feature(socket_id) )
    {
      goto LABEL_x13DE;
    }

    return socket_id;
  }
}
