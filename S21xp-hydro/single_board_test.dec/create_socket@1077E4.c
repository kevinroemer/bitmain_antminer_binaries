int create_socket()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  sockaddr_in serverAddr; // [sp+830h] [bp+830h] BYREF
  int fd; // [sp+840h] [bp+840h]
  int32_t timeout_counter; // [sp+844h] [bp+844h]

  timeout_counter = 30;
  fd = socket(2, 1, 0);
  if ( fd >= 0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket success\n", "create_socket");
    strcpy(tmp1, "Creat socket success");
    log_to_file(tmp1, time_stamp);
    serverAddr.sin_family = 2;
    serverAddr.sin_port = htons(4568u);
    serverAddr.sin_addr.s_addr = inet_addr("10.76.6.34");
    while ( 1 )
    {
      if ( timeout_counter <= 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Creat socket connection to  pattern svr fail\n", "create_socket");
        strcpy(tmp1, "Creat socket connection to  pattern svr fail");
        log_to_file(tmp1, time_stamp);
        return -1;
      }

      if ( !connect(fd, (const struct sockaddr *)&serverAddr, 16u) )
      {
        break;
      }

      sleep(1u);
      --timeout_counter;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: timeout_counter = %d\n", "create_socket", timeout_counter);
      snprintf(tmp1, 2048u, "timeout_counter = %d", timeout_counter);
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket connection to pattern svr succeed\n", "create_socket");
    strcpy(tmp1, "Creat socket connection to pattern svr succeed");
    log_to_file(tmp1, time_stamp);
    if ( !set_socket_opt(fd) )
    {
      return -1;
    }
    else
    {
      return fd;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Creat socket fail\n", "create_socket");
    strcpy(tmp1, "Creat socket fail");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
