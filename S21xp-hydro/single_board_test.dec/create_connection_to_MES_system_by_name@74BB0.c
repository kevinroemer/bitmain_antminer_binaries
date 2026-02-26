bool __cdecl create_connection_to_MES_system_by_name(uint32_t which_process_to_connect_MES)
{
  const char *v2; // r3
  const char *v3; // r3
  int v4; // r4
  char *v5; // r0
  int v6; // r4
  char *v7; // r0
  char *v8; // r4
  char *v9; // r0
  size_t v10; // r0
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  char ip[32]; // [sp+840h] [bp+838h] BYREF
  sockaddr_in serverAddr; // [sp+860h] [bp+858h] BYREF
  uint8_t i; // [sp+873h] [bp+86Bh]
  int32_t connect_MES_system_timeout_counter; // [sp+874h] [bp+86Ch]
  int32_t creat_socket_timeout_counter; // [sp+878h] [bp+870h]
  int32_t get_host_timeout_counter; // [sp+87Ch] [bp+874h]
  int32_t get_local_ip_timeout_counter; // [sp+880h] [bp+878h]
  hostent *mes_host; // [sp+884h] [bp+87Ch]

  mes_host = nullptr;
  get_local_ip_timeout_counter = 0;
  get_host_timeout_counter = 0;
  creat_socket_timeout_counter = 0;
  connect_MES_system_timeout_counter = 0;
  i = 0;
  memset(ip, 0, sizeof(ip));
  if ( which_process_to_connect_MES == 1 )
  {
    get_local_ip_timeout_counter = 1000000;
    get_host_timeout_counter = 1000000;
    creat_socket_timeout_counter = 1000000;
    connect_MES_system_timeout_counter = 1000000;
  }
  else
  {
    if ( which_process_to_connect_MES != 2 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "don't figer out");
      lcd_show(2, "which process to");
      lcd_show(3, "connect MES");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: don't figer out which process to connect MES\n", "create_connection_to_MES_system_by_name");
      strcpy(tmp1, "don't figer out which process to connect MES");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    get_local_ip_timeout_counter = 60;
    get_host_timeout_counter = 3;
    creat_socket_timeout_counter = 3;
    connect_MES_system_timeout_counter = 3;
  }

  if ( bitmain_MES_system_clientSocket != -1 )
  {
    close(bitmain_MES_system_clientSocket);
    bitmain_MES_system_clientSocket = -1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: close socket\n", "create_connection_to_MES_system_by_name");
    strcpy(tmp1, "close socket");
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i < get_local_ip_timeout_counter; ++i )
  {
    sleep(1u);
    if ( !get_local_ip("eth0", ip) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: %s: %s\n", "create_connection_to_MES_system_by_name", "eth0", ip);
      snprintf(tmp1, 2048u, "%s: %s", "eth0", ip);
      log_to_file(tmp1, time_stamp);
      break;
    }

    if ( i >= get_local_ip_timeout_counter - 1 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "can't get");
      lcd_show(2, "local ip");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Can't get %s ip\n", "create_connection_to_MES_system_by_name", "eth0");
      snprintf(tmp1, 2048u, "Can't get %s ip", "eth0");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  for ( i = 0; i < get_host_timeout_counter; ++i )
  {
    mes_host = gethostbyname("mtcs.bitmain.vip");
    if ( mes_host )
    {
      break;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: try get MES system ip: %d\n", "create_connection_to_MES_system_by_name", i);
    snprintf(tmp1, 2048u, "try get MES system ip: %d", i);
    log_to_file(tmp1, time_stamp);
    sleep(3u);
    if ( i >= get_host_timeout_counter - 1 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "can't get");
      lcd_show(2, "MES system ip");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Can't get MES system by host name\n", "create_connection_to_MES_system_by_name");
      strcpy(tmp1, "Can't get MES system by host name");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  memset(ip, 0, sizeof(ip));
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  if ( mes_host->h_addrtype == 2 )
  {
    v2 = "AF_INET";
  }
  else
  {
    v2 = "AF_INET6";
  }

  printf("%s: Address type: %s\n", "create_connection_to_MES_system_by_name", v2);
  if ( mes_host->h_addrtype == 2 )
  {
    v3 = "AF_INET";
  }
  else
  {
    v3 = "AF_INET6";
  }

  snprintf(tmp1, 2048u, "Address type: %s", v3);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; mes_host->h_addr_list[i]; ++i )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    v4 = i + 1;
    v5 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
    printf("%s: IP addr %d: %s\n", "create_connection_to_MES_system_by_name", v4, v5);
    v6 = i + 1;
    v7 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
    snprintf(tmp1, 2048u, "IP addr %d: %s", v6, v7);
    log_to_file(tmp1, time_stamp);
    v8 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
    v9 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
    v10 = strlen(v9);
    memcpy(ip, v8, v10);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: ip addr: %s\n", "create_connection_to_MES_system_by_name", ip);
    snprintf(tmp1, 2048u, "ip addr: %s", ip);
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i < creat_socket_timeout_counter; ++i )
  {
    bitmain_MES_system_clientSocket = socket(mes_host->h_addrtype, 1, 0);
    if ( bitmain_MES_system_clientSocket >= 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Creat socket success\n", "create_connection_to_MES_system_by_name");
      strcpy(tmp1, "Creat socket success");
      log_to_file(tmp1, time_stamp);
      break;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket fail\n", "create_connection_to_MES_system_by_name");
    strcpy(tmp1, "Creat socket fail");
    log_to_file(tmp1, time_stamp);
    if ( i >= creat_socket_timeout_counter - 1 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "can't connect");
      lcd_show(2, "MES system");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Creat socket timeout\n", "create_connection_to_MES_system_by_name");
      strcpy(tmp1, "Creat socket timeout");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  serverAddr.sin_family = mes_host->h_addrtype;
  serverAddr.sin_port = htons(8090u);
  serverAddr.sin_addr.s_addr = inet_addr(ip);
  while ( 1 )
  {
    if ( connect_MES_system_timeout_counter <= 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Creat socket connection to MES system fail\n", "create_connection_to_MES_system_by_name");
      strcpy(tmp1, "Creat socket connection to MES system fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    if ( !connect(bitmain_MES_system_clientSocket, (const struct sockaddr *)&serverAddr, 16u) )
    {
      break;
    }

    sleep(1u);
    --connect_MES_system_timeout_counter;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: timeout_counter = %d\n", "create_connection_to_MES_system_by_name", connect_MES_system_timeout_counter);
    snprintf(tmp1, 2048u, "timeout_counter = %d", connect_MES_system_timeout_counter);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Creat socket connection to MES system succeed\n", "create_connection_to_MES_system_by_name");
  strcpy(tmp1, "Creat socket connection to MES system succeed");
  log_to_file(tmp1, time_stamp);
  if ( set_socket_feature_0(bitmain_MES_system_clientSocket) )
  {
    return 1;
  }

  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "set socket");
  lcd_show(2, "feature");
  lcd_show(3, "fail");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Creat socket timeout\n", "create_connection_to_MES_system_by_name");
  strcpy(tmp1, "Creat socket timeout");
  log_to_file(tmp1, time_stamp);
  return 0;
}
