int __cdecl get_time_from_pool(char *server_name, int server_port)
{
  size_t v3; // r0
  int v4; // r4
  size_t v5; // r0
  int v6; // r4
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  json_error_t err; // [sp+144h] [bp+13Ch] BYREF
  char http_buf[8192]; // [sp+240h] [bp+238h] BYREF
  char *ntime; // [sp+2240h] [bp+2238h]
  char *buf; // [sp+2244h] [bp+223Ch]
  json_t_0 *params; // [sp+2248h] [bp+2240h]
  json_t_0 *method; // [sp+224Ch] [bp+2244h]
  char *msg; // [sp+2250h] [bp+2248h]
  char *json_end_msg; // [sp+2254h] [bp+224Ch]
  json_t_0 *val; // [sp+2258h] [bp+2250h]
  int socket_fd; // [sp+225Ch] [bp+2254h]
  char *json_start_msg; // [sp+2260h] [bp+2258h]
  int ret; // [sp+2264h] [bp+225Ch]

  memset(http_buf, 0, sizeof(http_buf));
  socket_fd = http_tcpclient_create(server_name, server_port, 0);
  ret = 0;
  if ( socket_fd >= 0 )
  {
    strcpy(http_buf, "{\"id\":1, \"method\": \"mining.subscribe\", \"params\": [\"gominer/1.0.0\"]}");
    *(_WORD *)&http_buf[strlen(http_buf)] = 10;
    v3 = strlen(http_buf);
    v4 = http_tcpclient_send(socket_fd, http_buf, v3);
    if ( v4 == strlen(http_buf) )
    {
      strcpy(http_buf, "{\"id\":2, \"method\": \"mining.authorize\", \"params\": [\"user\",\"123\"]}");
      *(_WORD *)&http_buf[strlen(http_buf)] = 10;
      v5 = strlen(http_buf);
      v6 = http_tcpclient_send(socket_fd, http_buf, v5);
      if ( v6 == strlen(http_buf) )
      {
        if ( http_tcpclient_recv(socket_fd, http_buf) > 0 )
        {
          json_start_msg = http_buf;
          for ( val = nullptr; ; json_decref_0(val) )
          {
            while ( 1 )
            {
              json_end_msg = strchr(json_start_msg, 10);
              if ( !json_end_msg )
              {
                ret = -5;
                goto out;
              }

              msg = (char *)malloc(json_end_msg - json_start_msg + 1);
              memcpy(msg, json_start_msg, json_end_msg - json_start_msg);
              msg[json_end_msg - json_start_msg] = 0;
              val = (json_t_0 *)json_loads(msg, 0, &err);
              free(msg);
              json_start_msg = json_end_msg + 1;
              if ( val )
              {
                break;
              }

              print_time_stamp(time_stamp, 48);
              printf("%s ", time_stamp);
              printf("%s : JSON decode failed(%d): %s\n", "get_time_from_pool", err.line, err.text);
              snprintf(tmp1, 256u, "JSON decode failed(%d): %s", err.line, err.text);
              log_to_file(tmp1, time_stamp);
            }

            method = (json_t_0 *)json_object_get((const json_t *)val, "method");
            if ( method )
            {
              params = (json_t_0 *)json_object_get((const json_t *)val, "params");
              if ( params )
              {
                buf = (char *)json_string_value((const json_t *)method);
                if ( buf )
                {
                  if ( !strncasecmp(buf, "mining.notify", 13u) )
                  {
                    ntime = _json_array_string(params, 7u);
                    if ( ntime )
                    {
                      break;
                    }
                  }
                }
              }
            }
          }

          set_time_based_notify_ntime(ntime);
          json_decref_0(val);
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : tcp client recv failed\n", "get_time_from_pool");
          strcpy(tmp1, "tcp client recv failed");
          log_to_file(tmp1, time_stamp);
          ret = -4;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : tcp client send failed\n", "get_time_from_pool");
        strcpy(tmp1, "tcp client send failed");
        log_to_file(tmp1, time_stamp);
        ret = -3;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : tcp client send failed\n", "get_time_from_pool");
      strcpy(tmp1, "tcp client send failed");
      log_to_file(tmp1, time_stamp);
      ret = -2;
    }

out:
    http_tcpclient_close(socket_fd);
    return ret;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : tcp client create failed\n", "get_time_from_pool");
    strcpy(tmp1, "tcp client create failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
