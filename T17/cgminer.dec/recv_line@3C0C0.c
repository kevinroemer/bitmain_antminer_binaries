// local variable allocation has failed, the output may be wrong!
char *__cdecl recv_line(pool *pool)
{
  double v1; // d0
  char tmp42[2048]; // [sp+Ch] [bp-2848h] BYREF
  char tmp42_0[8192]; // [sp+80Ch] [bp-2048h] OVERLAPPED BYREF
  timeval now; // [sp+280Ch] [bp-48h] BYREF
  timeval rstart; // [sp+2814h] [bp-40h] BYREF
  ssize_t len; // [sp+281Ch] [bp-38h]
  char *tok; // [sp+2820h] [bp-34h]
  ssize_t buflen; // [sp+2824h] [bp-30h]
  size_t slen; // [sp+2828h] [bp-2Ch]
  ssize_t n; // [sp+282Ch] [bp-28h]
  int waited; // [sp+2830h] [bp-24h]
  char *sret; // [sp+2834h] [bp-20h]

  sret = nullptr;
  waited = 0;
  if ( strchr(pool->sockbuf, 10) )
  {
    goto LABEL_x4C8;
  }

  cgtime(&rstart);
  if ( !socket_full(pool, 60) )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42_0, "Timed out waiting for data on socket_full");
      applog(7, tmp42_0, 0);
    }

    goto out;
  }

  while ( 1 )
  {
    memset(tmp42_0, 0, sizeof(tmp42_0));
    n = recv(pool->sock, tmp42_0, 8188u, 0);
    if ( !n )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Socket closed waiting in recv_line");
        applog(7, tmp42, 0);
      }

      goto LABEL_x2F0;
    }

    cgtime(&now);
    tdiff(&now, &rstart);
    waited = (int)v1;
    if ( n < 0 )
    {
      break;
    }

    slen = strlen(tmp42_0);
    recalloc_sock(pool, slen);
    strcat(pool->sockbuf, tmp42_0);

LABEL_x494:
    if ( waited > 59 || strchr(pool->sockbuf, 10) )
    {
      goto LABEL_x4C8;
    }
  }

  if ( (unsigned __int8)sock_blocks() == 1 && socket_full(pool, 60 - waited) )
  {
    goto LABEL_x494;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Failed to recv sock in recv_line");
    applog(7, tmp42, 0);
  }

LABEL_x2F0:
  suspend_stratum(pool);

LABEL_x4C8:
  buflen = strlen(pool->sockbuf);
  tok = strtok(pool->sockbuf, (const char *)&word_9F218);
  if ( tok )
  {
    sret = strdup(tok);
    len = strlen(sret);
    if ( buflen <= len + 1 )
    {
      *pool->sockbuf = 0;
    }
    else
    {
      memmove(pool->sockbuf, &pool->sockbuf[len + 1], buflen - len + 1);
    }

    ++pool->cgminer_pool_stats.times_received;
    pool->cgminer_pool_stats.bytes_received += len;
    pool->cgminer_pool_stats.net_bytes_received += len;
  }

  else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42_0, "Failed to parse a \\n terminated string in recv_line");
    applog(7, tmp42_0, 0);
  }

out:
  if ( sret )
  {
    if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42_0, 2048u, "RECVD: %s", sret);
      applog(7, tmp42_0, 0);
    }
  }
  else
  {
    clear_sock(pool);
  }

  return sret;
}
