bool __cdecl create_connection_to_MES_system_by_name(uint32_t which_process_to_connect_MES)
{
  char *v2; // r4
  char *v3; // r0
  size_t v4; // r0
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
      sub_4B38C("%s ");
      sub_4B38C("%s: don't figer out which process to connect MES\n");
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
    sub_4B3EC(bitmain_MES_system_clientSocket);
    bitmain_MES_system_clientSocket = -1;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: close socket\n");
    strcpy(tmp1, "close socket");
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i < get_local_ip_timeout_counter; ++i )
  {
    sub_4B4C8(1u);
    if ( !get_local_ip("eth0", ip) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: %s: %s\n");
      sub_4B58C(tmp1, 2048u, "%s: %s");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: Can't get %s ip\n");
      sub_4B58C(tmp1, 2048u, "Can't get %s ip");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }

  for ( i = 0; i < get_host_timeout_counter; ++i )
  {
    mes_host = sub_4B5C8("mtcs.bitmain.vip");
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
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "can't get");
      lcd_show(2, "MES system ip");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Can't get MES system by host name\n");
      strcpy(tmp1, "Can't get MES system by host name");
      log_to_file(tmp1, time_stamp);
      return 0;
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
    v2 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
    v3 = inet_ntoa(*(struct in_addr *)mes_host->h_addr_list[i]);
    v4 = sub_4B2A4(v3);
    sub_4B2D8(ip, v2, v4);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: ip addr: %s\n");
    sub_4B58C(tmp1, 2048u, "ip addr: %s");
    log_to_file(tmp1, time_stamp);
  }

  for ( i = 0; i < creat_socket_timeout_counter; ++i )
  {
    bitmain_MES_system_clientSocket = socket(mes_host->h_addrtype, 1, 0);
    if ( bitmain_MES_system_clientSocket >= 0 )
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
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "can't connect");
      lcd_show(2, "MES system");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Creat socket timeout\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: Creat socket connection to MES system fail\n");
      strcpy(tmp1, "Creat socket connection to MES system fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    if ( !connect(bitmain_MES_system_clientSocket, (const struct sockaddr *)&serverAddr, 16u) )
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
  sub_4B38C("%s ");
  sub_4B38C("%s: Creat socket timeout\n");
  strcpy(tmp1, "Creat socket timeout");
  log_to_file(tmp1, time_stamp);
  return 0;
}
