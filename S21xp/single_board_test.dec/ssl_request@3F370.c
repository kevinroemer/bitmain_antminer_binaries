char *__cdecl ssl_request(const char *url, const char *post_str)
{
  int v3; // r3
  int inited; // r0
  int v5; // r0
  int current_cipher; // r0
  const char *name; // r0
  size_t v8; // r0
  size_t v9; // r0
  size_t v10; // r0
  int v11; // r4
  int *v12; // r0
  char *v13; // r0
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  int port; // [sp+148h] [bp+138h] BYREF
  char file[2048]; // [sp+14Ch] [bp+13Ch] BYREF
  char host_addr[2048]; // [sp+94Ch] [bp+93Ch] BYREF
  char lpbuf[8192]; // [sp+114Ch] [bp+113Ch] BYREF
  SSL *ssl; // [sp+314Ch] [bp+313Ch]
  SSL_CTX *ctx; // [sp+3150h] [bp+3140h]
  int len; // [sp+3154h] [bp+3144h]
  int socket_id; // [sp+3158h] [bp+3148h]
  char *resp; // [sp+315Ch] [bp+314Ch]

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
      printf("%s : http_parse_url failed!\n", "ssl_request");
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
      OPENSSL_init_ssl(nullptr, 0, 0);
      OPENSSL_init_crypto(12, 0, 0);
      inited = OPENSSL_init_ssl("= 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x", 0, 0, v3);
      v5 = TLS_client_method(inited);
      ctx = (SSL_CTX *)SSL_CTX_new(v5);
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

      v8 = strlen(post_str);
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
        v8);
      v9 = strlen(lpbuf);
      if ( SSL_write(ssl, lpbuf, v9) >= 0 )
      {
        v10 = strlen(post_str);
        if ( SSL_write(ssl, post_str, v10) >= 0 )
        {
          memset(lpbuf, 0, sizeof(lpbuf));
          len = SSL_read(ssl, lpbuf, 8192);
          if ( len >= 0 )
          {
            resp = http_parse_result(lpbuf, 0, 0);
          }
          else
          {
            v11 = *_errno_location();
            v12 = _errno_location();
            v13 = strerror(*v12);
            printf("msg recv fail,errcode:%d,err msg:%s\n", v11, v13);
          }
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
    printf("%s : http_post parameter check failed!\n", "ssl_request");
    strcpy(tmp1, "http_post parameter check failed!");
    log_to_file(tmp1, time_stamp);
    return nullptr;
  }
}
