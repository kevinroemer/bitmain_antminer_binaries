bool create_connection_to_MES_system_by_ip()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  sockaddr_in serverAddr; // [sp+834h] [bp+834h] BYREF
  int32_t timeout_counter; // [sp+844h] [bp+844h]

  timeout_counter = 30;
  bitmain_MES_system_clientSocket = socket(2, 1, 0);
  if ( bitmain_MES_system_clientSocket >= 0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket success\n", "create_connection_to_MES_system_by_ip");
    strcpy(tmp1, "Creat socket success");
    log_to_file(tmp1, time_stamp);
    serverAddr.sin_family = 2;
    serverAddr.sin_port = htons(8090u);
    serverAddr.sin_addr.s_addr = inet_addr("39.107.255.133");
    while ( timeout_counter > 0 )
    {
      if ( !connect(bitmain_MES_system_clientSocket, (const struct sockaddr *)&serverAddr, 16u) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Creat socket connection to MES system succeed\n", "create_connection_to_MES_system_by_ip");
        strcpy(tmp1, "Creat socket connection to MES system succeed");
        log_to_file(tmp1, time_stamp);
        return set_socket_feature_0(bitmain_MES_system_clientSocket);
      }

      sleep(1u);
      --timeout_counter;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: timeout_counter = %d\n", "create_connection_to_MES_system_by_ip", timeout_counter);
      snprintf(tmp1, 2048u, "timeout_counter = %d", timeout_counter);
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket connection to MES system fail\n", "create_connection_to_MES_system_by_ip");
    strcpy(tmp1, "Creat socket connection to MES system fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket fail\n", "create_connection_to_MES_system_by_ip");
    strcpy(tmp1, "Creat socket fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
