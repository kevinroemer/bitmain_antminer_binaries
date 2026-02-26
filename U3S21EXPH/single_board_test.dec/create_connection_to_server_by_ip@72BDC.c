int __cdecl create_connection_to_server_by_ip(const char *host, int port)
{
  uint16_t porta; // [sp+0h] [bp+0h]
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  sockaddr_in serverAddr; // [sp+838h] [bp+838h] BYREF
  int sockd; // [sp+848h] [bp+848h]
  int32_t timeout_counter; // [sp+84Ch] [bp+84Ch]

  porta = port;
  timeout_counter = 30;
  sockd = socket(2, 1, 0);
  if ( sockd >= 0 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Creat socket success\n");
    strcpy(tmp1, "Creat socket success");
    log_to_file(tmp1, time_stamp);
    serverAddr.sin_family = 2;
    serverAddr.sin_port = htons(porta);
    serverAddr.sin_addr.s_addr = inet_addr(host);
    while ( 1 )
    {
      if ( timeout_counter <= 0 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Creat socket connection to server failed\n");
        strcpy(tmp1, "Creat socket connection to server failed");
        log_to_file(tmp1, time_stamp);
        return -2;
      }

      if ( !connect(sockd, (const struct sockaddr *)&serverAddr, 16u) )
      {
        break;
      }

      sub_4B4C8(1u);
      --timeout_counter;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: timeout_counter = %d\n");
      sub_4B58C(tmp1, 2048u, "timeout_counter = %d");
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Creat socket connection to server succeed\n");
    strcpy(tmp1, "Creat socket connection to server succeed");
    log_to_file(tmp1, time_stamp);
    if ( !set_socket_feature(sockd) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: set_socket_feature failed\n");
      strcpy(tmp1, "set_socket_feature failed");
      log_to_file(tmp1, time_stamp);
      sub_4B3EC(sockd);
      return -1;
    }
    else
    {
      return sockd;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Creat socket fail\n");
    strcpy(tmp1, "Creat socket fail");
    log_to_file(tmp1, time_stamp);
    return -3;
  }
}
