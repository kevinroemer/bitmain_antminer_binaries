int __cdecl create_connection_to_server_by_ip(const char *host, int port)
{
  uint16_t porta; // [sp+0h] [bp+0h]
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  sockaddr_in serverAddr; // [sp+138h] [bp+138h] BYREF
  int sockd; // [sp+148h] [bp+148h]
  int32_t timeout_counter; // [sp+14Ch] [bp+14Ch]

  porta = port;
  timeout_counter = 30;
  sockd = socket(2, 1, 0);
  if ( sockd >= 0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Creat socket success\n", "create_connection_to_server_by_ip");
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
        printf("%s ", time_stamp);
        printf("%s : Creat socket connection to server failed\n", "create_connection_to_server_by_ip");
        strcpy(tmp1, "Creat socket connection to server failed");
        log_to_file(tmp1, time_stamp);
        return -2;
      }

      if ( !connect(sockd, (const struct sockaddr *)&serverAddr, 16u) )
      {
        break;
      }

      sleep(1u);
      --timeout_counter;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : timeout_counter = %d\n", "create_connection_to_server_by_ip", timeout_counter);
      snprintf(tmp1, 256u, "timeout_counter = %d", timeout_counter);
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Creat socket connection to server succeed\n", "create_connection_to_server_by_ip");
    strcpy(tmp1, "Creat socket connection to server succeed");
    log_to_file(tmp1, time_stamp);
    if ( !set_socket_feature(sockd) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : set_socket_feature failed\n", "create_connection_to_server_by_ip");
      strcpy(tmp1, "set_socket_feature failed");
      log_to_file(tmp1, time_stamp);
      close(sockd);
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
    printf("%s ", time_stamp);
    printf("%s : Creat socket fail\n", "create_connection_to_server_by_ip");
    strcpy(tmp1, "Creat socket fail");
    log_to_file(tmp1, time_stamp);
    return -3;
  }
}
