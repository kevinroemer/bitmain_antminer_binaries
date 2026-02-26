bool __cdecl set_socket_feature_0(int32_t socket_fd)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  timeval timeout; // [sp+840h] [bp+838h] BYREF
  int32_t tcp_keepintvl; // [sp+848h] [bp+840h] BYREF
  int32_t tcp_keepidle; // [sp+84Ch] [bp+844h] BYREF
  int32_t tcp_one; // [sp+850h] [bp+848h] BYREF
  int32_t ret; // [sp+854h] [bp+84Ch]

  tcp_one = 1;
  tcp_keepidle = 45;
  tcp_keepintvl = 30;
  ret = 0;
  timeout.tv_sec = 3;
  timeout.tv_usec = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: socket_fd = %d\n");
  sub_4B58C(tmp1, 2048u, "socket_fd = %d");
  log_to_file(tmp1, time_stamp);
  ret = sub_4B614(socket_fd, 1, 21, &timeout, 8u);
  if ( ret < 0 || (ret = sub_4B614(socket_fd, 1, 20, &timeout, 8u), ret < 0) )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Set socket send timeout fail, ret = %d\n");
    sub_4B58C(tmp1, 2048u, "Set socket send timeout fail, ret = %d");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    ret = sub_4B614(socket_fd, 1, 9, &tcp_one, 4u);
    if ( ret >= 0 )
    {
      ret = sub_4B614(socket_fd, 6, 1, &tcp_one, 4u);
      if ( ret >= 0 )
      {
        ret = sub_4B614(socket_fd, 6, 6, &tcp_one, 4u);
        if ( ret >= 0 )
        {
          ret = sub_4B614(socket_fd, 6, 4, &tcp_keepidle, 4u);
          if ( ret >= 0 )
          {
            ret = sub_4B614(socket_fd, 6, 5, &tcp_keepintvl, 4u);
            if ( ret >= 0 )
            {
              return 1;
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: Set socket keep intvl fail, ret = %d\n");
              sub_4B58C(tmp1, 2048u, "Set socket keep intvl fail, ret = %d");
              log_to_file(tmp1, time_stamp);
              return 0;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: Set socket keep idle fail, ret = %d\n");
            sub_4B58C(tmp1, 2048u, "Set socket keep idle fail, ret = %d");
            log_to_file(tmp1, time_stamp);
            return 0;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: Set socket keep cnt fail, ret = %d\n");
          sub_4B58C(tmp1, 2048u, "Set socket keep cnt fail, ret = %d");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Set socket no delay fail, ret = %d\n");
        sub_4B58C(tmp1, 2048u, "Set socket no delay fail, ret = %d");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Set socket keep alive fail, ret = %d\n");
      sub_4B58C(tmp1, 2048u, "Set socket keep alive fail, ret = %d");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
