int httpListenThread()
{
  socklen_t addr_len; // [sp+8h] [bp+8h] BYREF
  struct sockaddr addr; // [sp+Ch] [bp+Ch] BYREF
  struct sockaddr s; // [sp+1Ch] [bp+1Ch] BYREF
  FILE *v4; // [sp+2Ch] [bp+2Ch]
  FILE *v5; // [sp+30h] [bp+30h]
  FILE *stream; // [sp+34h] [bp+34h]
  int v7; // [sp+38h] [bp+38h]
  int fd; // [sp+3Ch] [bp+3Ch]

  v7 = 0;
  fd = -1;
  sleep(30u);
  do
  {
    listen_sockfd = socket(2, 1, 6);
    if ( listen_sockfd >= 0 )
    {
      memset(&s, 0, sizeof(s));
      s.sa_family = 2;
      *(_DWORD *)&s.sa_data[2] = htonl(0);
      *(_WORD *)s.sa_data = htons(6060u);
      if ( bind(listen_sockfd, &s, 16u) >= 0 )
      {
        if ( listen(listen_sockfd, 100) >= 0 )
        {
          break;
        }

        if ( (unsigned int)log_level > 3 )
        {
          v4 = fopen(log_file, "a+");
          if ( v4 )
          {
            fprintf(v4, "%s:%d: http listen failed! try again after 10s...\n", "main.c", 13606);
          }

          fclose(v4);
        }
      }

      else if ( (unsigned int)log_level > 3 )
      {
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: http port bind failed! try again after 10s...\n", "main.c", 13595);
        }

        fclose(v5);
      }

      close(listen_sockfd);
      listen_sockfd = -1;
      sleep(10u);
    }
    else
    {
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: socket creating failed, try again after 10s...\n", "main.c", 13582);
        }

        fclose(stream);
      }

      sleep(10u);
    }
  }
  while ( ExitServer != 1 );

  puts("start listen on 6060 ...");
  while ( ExitServer != 1 )
  {
    for ( fd = -1; fd == -1 && ExitServer != 1; fd = accept(listen_sockfd, &addr, &addr_len) )
    {
      usleep(10000u);
      addr_len = 16;
    }

    if ( ExitServer )
    {
      if ( fd != -1 )
      {
        close(fd);
        fd = -1;
      }

      break;
    }

    printf("one client connected sock=%d\n", fd);
    statusServiceThread(fd);
  }

  close(listen_sockfd);
  listen_sockfd = -1;
  return v7;
}
