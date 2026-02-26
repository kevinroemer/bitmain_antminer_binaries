void *__cdecl httpListenThread(void *param)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  int addr_len; // [sp+80Ch] [bp+80Ch] BYREF
  sockaddr_in client_addr; // [sp+810h] [bp+810h] BYREF
  sockaddr_in service; // [sp+820h] [bp+820h] BYREF
  int ret; // [sp+830h] [bp+830h]
  int AcceptSocket; // [sp+834h] [bp+834h]

  ret = 0;
  AcceptSocket = -1;
  sleep(30u);
  do
  {
    listen_sockfd = socket(2, 1, 6);
    if ( listen_sockfd >= 0 )
    {
      memset(&service, 0, sizeof(service));
      service.sin_family = 2;
      service.sin_addr.s_addr = htonl(0);
      service.sin_port = htons(6060u);
      if ( bind(listen_sockfd, (const struct sockaddr *)&service, 16u) >= 0 )
      {
        if ( listen(listen_sockfd, 100) >= 0 )
        {
          break;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          strcpy(tmp42, "http listen failed! try again after 10s...");
          applog(5, tmp42, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "http port bind failed! try again after 10s...");
        applog(5, tmp42, 0);
      }

      close(listen_sockfd);
      listen_sockfd = -1;
      sleep(10u);
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "socket creating failed, try again after 10s...");
        applog(5, tmp42, 0);
      }

      sleep(10u);
    }
  }
  while ( !ExitServer );

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "start listen on 6060 ...");
    applog(5, tmp42, 0);
  }

  while ( !ExitServer )
  {
    for ( AcceptSocket = -1;
          AcceptSocket == -1 && !ExitServer;
          AcceptSocket = accept(listen_sockfd, (struct sockaddr *)&client_addr, (socklen_t *)&addr_len) )
    {
      usleep(10000u);
      addr_len = 16;
    }

    if ( ExitServer )
    {
      if ( AcceptSocket != -1 )
      {
        close(AcceptSocket);
        AcceptSocket = -1;
      }

      break;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "one client connected sock=%d", AcceptSocket);
      applog(7, tmp42, 0);
    }

    statusServiceThread((void *)AcceptSocket);
  }

  close(listen_sockfd);
  listen_sockfd = -1;
  return (void *)ret;
}
