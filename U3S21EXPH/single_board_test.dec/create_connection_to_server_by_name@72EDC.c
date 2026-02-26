int __cdecl create_connection_to_server_by_name(const char *host, int port)
{
  char *v3; // r4
  char *v4; // r0
  size_t v5; // r0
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
  sub_4B4C8(1u);
  if ( get_ip(ip) )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Can't get %s ip\n");
    sub_4B58C(tmp1, 2048u, "Can't get %s ip");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: %s: %s\n");
    sub_4B58C(tmp1, 2048u, "%s: %s");
    log_to_file(tmp1, time_stamp);
    for ( i = 0; i < get_host_timeout_counter; ++i )
    {
      mes_host = sub_4B5C8(host);
      if ( mes_host )
      {
        break;
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: try get MES system ip: %d\n");
      sub_4B58C(tmp1, 2048u, "try get MES system ip: %d");
      log_to_file(tmp1, time_stamp);
      sub_4B4C8(3u);
      if ( i >= get_host_timeout_counter - 1 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Can't get MES system by host name\n");
        strcpy(tmp1, "Can't get MES system by host name");
        log_to_file(tmp1, time_stamp);
        return -1;
      }
    }

    memset(ip, 0, sizeof(ip));
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    mes_host->h_addrtype;
    sub_4B38C("%s: Address type: %s\n");
    mes_host->h_addrtype;
    sub_4B58C(tmp1, 2048u, "Address type: %s");
    log_to_file(tmp1, time_stamp);
    for ( i = 0; mes_host->h_addr_list[i]; ++i )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      sub_4B38C("%s: IP addr %d: %s\n");
      inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      sub_4B58C(tmp1, 2048u, "IP addr %d: %s");
      log_to_file(tmp1, time_stamp);
      v3 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      v4 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
      v5 = sub_4B2A4(v4);
      sub_4B2D8(ip, v3, v5);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: ip addr: %s\n");
      sub_4B58C(tmp1, 2048u, "ip addr: %s");
      log_to_file(tmp1, time_stamp);
    }

    for ( i = 0; i < creat_socket_timeout_counter; ++i )
    {
      socket_id = socket(mes_host->h_addrtype, 1, 0);
      if ( socket_id >= 0 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Creat socket success\n");
        strcpy(tmp1, "Creat socket success");
        log_to_file(tmp1, time_stamp);
        break;
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Creat socket fail\n");
      strcpy(tmp1, "Creat socket fail");
      log_to_file(tmp1, time_stamp);
      if ( i >= creat_socket_timeout_counter - 1 )
      {
LABEL_x33F2:
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Creat socket timeout\n");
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
        sub_4B38C("%s ");
        sub_4B38C("%s: Creat socket connection to MES system fail\n");
        strcpy(tmp1, "Creat socket connection to MES system fail");
        log_to_file(tmp1, time_stamp);
        return -1;
      }

      if ( !connect(socket_id, (const struct sockaddr *)&serverAddr, 16u) )
      {
        break;
      }

      sub_4B4C8(1u);
      --connect_MES_system_timeout_counter;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: timeout_counter = %d\n");
      sub_4B58C(tmp1, 2048u, "timeout_counter = %d");
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Creat socket connection to MES system succeed\n");
    strcpy(tmp1, "Creat socket connection to MES system succeed");
    log_to_file(tmp1, time_stamp);
    if ( !set_socket_feature(socket_id) )
    {
      goto LABEL_x33F2;
    }

    return socket_id;
  }
}
