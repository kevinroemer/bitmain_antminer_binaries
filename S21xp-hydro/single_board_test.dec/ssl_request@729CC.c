char *__cdecl ssl_request(const char *url, const char *post_str)
{
  int v3; // r0
  int v4; // r0
  int error_strings; // r0
  int v6; // r0
  int current_cipher; // r0
  const char *name; // r0
  size_t v9; // r0
  size_t v10; // r0
  size_t v11; // r0
  int v12; // r4
  int *v13; // r0
  char *v14; // r0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  int port; // [sp+848h] [bp+838h] BYREF
  char file[2048]; // [sp+84Ch] [bp+83Ch] BYREF
  char host_addr[2048]; // [sp+104Ch] [bp+103Ch] BYREF
  char lpbuf[8192]; // [sp+184Ch] [bp+183Ch] BYREF
  SSL *ssl; // [sp+384Ch] [bp+383Ch]
  SSL_CTX *ctx; // [sp+3850h] [bp+3840h]
  int len; // [sp+3854h] [bp+3844h]
  int socket_id; // [sp+3858h] [bp+3848h]
  char *resp; // [sp+385Ch] [bp+384Ch]

  puts("https request");
  socket_id = -1;
  memset(lpbuf, 0, sizeof(lpbuf));
  memset(host_addr, 0, sizeof(host_addr));
  memset(file, 0, sizeof(file));
  port = 0;
  len = 0;
  resp = nullptr;
  if ( url && post_str )
  {
    if ( http_parse_url(url, host_addr, file, &port) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: http_parse_url failed!\n", "ssl_request");
      strcpy(tmp1, "http_parse_url failed!");
      log_to_file(tmp1, time_stamp);
      return nullptr;
    }
    else
    {
      printf("host:%s,file:%s,port:%d\n", host_addr, file, port);
      printf("log parse url:%s addr:%s file:%s port:%d \n", url, host_addr, file, port);
      socket_id = create_connection_to_server_by_name(host_addr, port);
      ctx = nullptr;
      v3 = SSL_library_init();
      v4 = OPENSSL_add_all_algorithms_noconf(v3);
      error_strings = SSL_load_error_strings(v4);
      v6 = SSLv23_client_method(error_strings);
      ctx = (SSL_CTX *)SSL_CTX_new(v6);
      if ( !ctx )
      {
        ERR_print_errors_fp(stdout);
        exit(1);
      }

      ssl = (SSL *)SSL_new(ctx);
      SSL_set_fd(ssl, socket_id);
      if ( SSL_connect(ssl) == -1 )
      {
        ERR_print_errors_fp(stderr);
      }
      else
      {
        current_cipher = SSL_get_current_cipher(ssl);
        name = (const char *)SSL_CIPHER_get_name(current_cipher);
        printf("Connected with %s encryption\n", name);
      }

      v9 = strlen(post_str);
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
        v9);
      v10 = strlen(lpbuf);
      if ( SSL_write(ssl, lpbuf, v10) < 0 || (v11 = strlen(post_str), SSL_write(ssl, post_str, v11) < 0) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: ssl_request failed..\n", "ssl_request");
        strcpy(tmp1, "ssl_request failed..");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        memset(lpbuf, 0, sizeof(lpbuf));
        len = SSL_read(ssl, lpbuf, 8192);
        if ( len >= 0 )
        {
          resp = http_parse_result(lpbuf, 0, 0);
        }
        else
        {
          v12 = *_errno_location();
          v13 = _errno_location();
          v14 = strerror(*v13);
          printf("msg recv fail,errcode:%d,err msg:%s\n", v12, v14);
        }
      }

      SSL_shutdown(ssl);
      SSL_free(ssl);
      close(socket_id);
      SSL_CTX_free(ctx);
      return resp;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: http_post parameter check failed!\n", "ssl_request");
    strcpy(tmp1, "http_post parameter check failed!");
    log_to_file(tmp1, time_stamp);
    return nullptr;
  }
}
