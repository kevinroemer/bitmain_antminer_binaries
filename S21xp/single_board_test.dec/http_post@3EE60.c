char *__cdecl http_post(const char *url, const char *post_str)
{
  size_t v3; // r0
  size_t v4; // r0
  size_t v5; // r0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  char time_str[24]; // [sp+148h] [bp+138h] BYREF
  int port; // [sp+160h] [bp+150h] BYREF
  char file[2048]; // [sp+164h] [bp+154h] BYREF
  char host_addr[2048]; // [sp+964h] [bp+954h] BYREF
  char lpbuf[8192]; // [sp+1164h] [bp+1154h] BYREF
  int revs; // [sp+3164h] [bp+3154h]
  int len; // [sp+3168h] [bp+3158h]
  int socket_fd; // [sp+316Ch] [bp+315Ch]

  puts("http request");
  socket_fd = -1;
  memset(lpbuf, 0, sizeof(lpbuf));
  memset(host_addr, 0, sizeof(host_addr));
  memset(file, 0, sizeof(file));
  port = 0;
  len = 0;
  if ( url && post_str )
  {
    if ( http_parse_url(url, host_addr, file, &port) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : http_parse_url failed!\n", "http_post");
      strcpy(tmp1, "http_parse_url failed!");
      log_to_file(tmp1, time_stamp);
      return nullptr;
    }
    else
    {
      printf("log parse url:%s addr:%s file:%s port:%d \n", url, host_addr, file, port);
      socket_fd = create_connection_to_server_by_name(host_addr, port);
      if ( socket_fd >= 0 )
      {
        v3 = strlen(post_str);
        snprintf(
          lpbuf,
          8192u,
          "POST /%s HTTP/1.1\r\n"
          "HOST: %s:%d\r\n"
          "Accept: */*\r\n"
          "Content-Type:application/json\r\n"
          "Connection:keep-alive\r\n"
          "Content-Length: %d\r\n"
          "\r\n",
          file,
          host_addr,
          port,
          v3);
        v4 = strlen(lpbuf);
        if ( http_tcpclient_send(socket_fd, lpbuf, v4) < 0
          || (v5 = strlen(post_str), http_tcpclient_send(socket_fd, post_str, v5) < 0) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : http_tcpclient_send failed..\n", "http_post");
          strcpy(tmp1, "http_tcpclient_send failed..");
          log_to_file(tmp1, time_stamp);
          http_tcpclient_close(socket_fd);
          return nullptr;
        }
        else
        {
          get_format_time(time_str);
          printf("send over time:%s\n", time_str);
          revs = http_tcpclient_recv(socket_fd, lpbuf);
          if ( revs > 0 )
          {
            http_tcpclient_close(socket_fd);
            get_format_time(time_str);
            printf("recv over time:%s\n", time_str);
            return http_parse_result(lpbuf, 0, 0);
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : http_tcpclient_recv failed\n", "http_post");
            strcpy(tmp1, "http_tcpclient_recv failed");
            log_to_file(tmp1, time_stamp);
            http_tcpclient_close(socket_fd);
            return nullptr;
          }
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : create socket failed\n", "http_post");
        strcpy(tmp1, "create socket failed");
        log_to_file(tmp1, time_stamp);
        return nullptr;
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : http_post parameter check failed!\n", "http_post");
    strcpy(tmp1, "http_post parameter check failed!");
    log_to_file(tmp1, time_stamp);
    return nullptr;
  }
}
