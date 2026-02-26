char *__cdecl http_get(const char *url, bool ver1_0, bool raw)
{
  size_t v4; // r0
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int port; // [sp+144h] [bp+13Ch] BYREF
  char file[2048]; // [sp+148h] [bp+140h] BYREF
  char host_addr[2048]; // [sp+948h] [bp+940h] BYREF
  char http_buf[8192]; // [sp+1148h] [bp+1140h] BYREF
  char post[2048]; // [sp+3148h] [bp+3140h] BYREF
  int len; // [sp+3948h] [bp+3940h]
  int socket_fd; // [sp+394Ch] [bp+3944h]

  memset(post, 0, sizeof(post));
  socket_fd = -1;
  memset(http_buf, 0, sizeof(http_buf));
  memset(host_addr, 0, sizeof(host_addr));
  memset(file, 0, sizeof(file));
  port = 0;
  len = 0;
  if ( url )
  {
    if ( http_parse_url(url, host_addr, file, &port) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : parse url failed!\n", "http_get");
      strcpy(tmp1, "parse url failed!");
      log_to_file(tmp1, time_stamp);
      return nullptr;
    }
    else
    {
      socket_fd = http_tcpclient_create(host_addr, port, ver1_0);
      if ( socket_fd >= 0 )
      {
        if ( ver1_0 )
        {
          sprintf(http_buf, "GET /%s HTTP/1.0\r\nHost: %s:%d\r\nAccept: */*\r\n\r\n", file, host_addr, port);
        }
        else
        {
          sprintf(http_buf, "GET /%s HTTP/1.1\r\nHOST: %s:%d\r\nAccept: */*\r\n\r\n", file, host_addr, port);
        }

        v4 = strlen(http_buf);
        if ( http_tcpclient_send(socket_fd, http_buf, v4) >= 0 )
        {
          memset(http_buf, 0, sizeof(http_buf));
          if ( http_tcpclient_recv(socket_fd, http_buf) > 0 )
          {
            http_tcpclient_close(socket_fd);
            return http_parse_result(http_buf, ver1_0, raw);
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : tcp client recv failed\n", "http_get");
            strcpy(tmp1, "tcp client recv failed");
            log_to_file(tmp1, time_stamp);
            http_tcpclient_close(socket_fd);
            return nullptr;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : tcp client send failed\n", "http_get");
          strcpy(tmp1, "tcp client send failed");
          log_to_file(tmp1, time_stamp);
          http_tcpclient_close(socket_fd);
          return nullptr;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : tcp client create failed\n", "http_get");
        strcpy(tmp1, "tcp client create failed");
        log_to_file(tmp1, time_stamp);
        return nullptr;
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : url is null!\n", "http_get");
    strcpy(tmp1, "url is null!");
    log_to_file(tmp1, time_stamp);
    return nullptr;
  }
}
