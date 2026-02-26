bool __cdecl set_socket_feature_0(int32_t socket_fd)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  timeval timeout; // [sp+140h] [bp+138h] BYREF
  int32_t tcp_keepintvl; // [sp+148h] [bp+140h] BYREF
  int32_t tcp_keepidle; // [sp+14Ch] [bp+144h] BYREF
  int32_t tcp_one; // [sp+150h] [bp+148h] BYREF
  int32_t ret; // [sp+154h] [bp+14Ch]

  tcp_one = 1;
  tcp_keepidle = 45;
  tcp_keepintvl = 30;
  ret = 0;
  timeout.tv_sec = 3;
  timeout.tv_usec = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : socket_fd = %d\n", "set_socket_feature", socket_fd);
  snprintf(tmp1, 256u, "socket_fd = %d", socket_fd);
  log_to_file(tmp1, time_stamp);
  ret = setsockopt(socket_fd, 1, 21, &timeout, 8u);
  if ( ret < 0 || (ret = setsockopt(socket_fd, 1, 20, &timeout, 8u), ret < 0) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Set socket send timeout fail, ret = %d\n", "set_socket_feature", ret);
    snprintf(tmp1, 256u, "Set socket send timeout fail, ret = %d", ret);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    ret = setsockopt(socket_fd, 1, 9, &tcp_one, 4u);
    if ( ret >= 0 )
    {
      ret = setsockopt(socket_fd, 6, 1, &tcp_one, 4u);
      if ( ret >= 0 )
      {
        ret = setsockopt(socket_fd, 6, 6, &tcp_one, 4u);
        if ( ret >= 0 )
        {
          ret = setsockopt(socket_fd, 6, 4, &tcp_keepidle, 4u);
          if ( ret >= 0 )
          {
            ret = setsockopt(socket_fd, 6, 5, &tcp_keepintvl, 4u);
            if ( ret >= 0 )
            {
              return 1;
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : Set socket keep intvl fail, ret = %d\n", "set_socket_feature", ret);
              snprintf(tmp1, 256u, "Set socket keep intvl fail, ret = %d", ret);
              log_to_file(tmp1, time_stamp);
              return 0;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : Set socket keep idle fail, ret = %d\n", "set_socket_feature", ret);
            snprintf(tmp1, 256u, "Set socket keep idle fail, ret = %d", ret);
            log_to_file(tmp1, time_stamp);
            return 0;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Set socket keep cnt fail, ret = %d\n", "set_socket_feature", ret);
          snprintf(tmp1, 256u, "Set socket keep cnt fail, ret = %d", ret);
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Set socket no delay fail, ret = %d\n", "set_socket_feature", ret);
        snprintf(tmp1, 256u, "Set socket no delay fail, ret = %d", ret);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Set socket keep alive fail, ret = %d\n", "set_socket_feature", ret);
      snprintf(tmp1, 256u, "Set socket keep alive fail, ret = %d", ret);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
