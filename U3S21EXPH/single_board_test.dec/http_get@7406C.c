char *__cdecl http_get(const char *url, bool ver1_0, bool raw)
{
  size_t v4; // r0
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  int port; // [sp+844h] [bp+83Ch] BYREF
  char file[2048]; // [sp+848h] [bp+840h] BYREF
  char host_addr[2048]; // [sp+1048h] [bp+1040h] BYREF
  char http_buf[8192]; // [sp+1848h] [bp+1840h] BYREF
  char post[2048]; // [sp+3848h] [bp+3840h] BYREF
  int len; // [sp+4048h] [bp+4040h]
  int socket_fd; // [sp+404Ch] [bp+4044h]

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
      sub_4B38C("%s ");
      sub_4B38C("%s: parse url failed!\n");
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
          sub_4B690(http_buf, "GET /%s HTTP/1.0\r\nHost: %s:%d\r\nAccept: */*\r\n\r\n");
        }
        else
        {
          sub_4B690(http_buf, "GET /%s HTTP/1.1\r\nHOST: %s:%d\r\nAccept: */*\r\n\r\n");
        }

        v4 = sub_4B2A4(http_buf);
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
            sub_4B38C("%s ");
            sub_4B38C("%s: tcp client recv failed\n");
            strcpy(tmp1, "tcp client recv failed");
            log_to_file(tmp1, time_stamp);
            http_tcpclient_close(socket_fd);
            return nullptr;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: tcp client send failed\n");
          strcpy(tmp1, "tcp client send failed");
          log_to_file(tmp1, time_stamp);
          http_tcpclient_close(socket_fd);
          return nullptr;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: tcp client create failed\n");
        strcpy(tmp1, "tcp client create failed");
        log_to_file(tmp1, time_stamp);
        return nullptr;
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: url is null!\n");
    strcpy(tmp1, "url is null!");
    log_to_file(tmp1, time_stamp);
    return nullptr;
  }
}
