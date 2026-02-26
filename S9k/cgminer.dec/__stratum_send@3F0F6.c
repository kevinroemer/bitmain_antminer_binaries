send_ret __cdecl _stratum_send(pool *pool, char *s, ssize_t len)
{
  int v3; // r3
  ssize_t lenb; // [sp+Ch] [bp+4h]
  fd_set wd; // [sp+1Ch] [bp+14h] BYREF
  timeval timeout; // [sp+81Ch] [bp+814h] BYREF
  fd_set *__arr; // [sp+824h] [bp+81Ch]
  int sock; // [sp+828h] [bp+820h]
  unsigned int __i; // [sp+82Ch] [bp+824h]
  ssize_t sent; // [sp+830h] [bp+828h]
  ssize_t ssent; // [sp+834h] [bp+82Ch]

  sock = pool->sock;
  ssent = 0;
  if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf((char *)&wd, 2048u, "SEND: %s", s);
    applog(7, (const char *)&wd, 0);
  }

  *(_WORD *)&s[strlen(s)] = 10;
  for ( lenb = len + 1; lenb > 0; lenb -= sent )
  {
    timeout.tv_sec = 1;
    timeout.tv_usec = 0;
    while ( 1 )
    {
      __arr = &wd;
      for ( __i = 0; __i <= 31; ++__i )
      {
        __arr->fds_bits[__i] = 0;
      }

      LOBYTE(v3) = sock & 0x1F;
      if ( sock <= 0 )
      {
        v3 = -(-sock & 0x1F);
      }

      wd.fds_bits[sock / 32] |= 1 << v3;
      if ( select(sock + 1, nullptr, &wd, nullptr, &timeout) > 0 )
      {
        break;
      }

      if ( !interrupted() )
      {
        return send_ret::SEND_SELECTFAIL;
      }
    }

    sent = send(pool->sock, &s[ssent], lenb, 16384);
    if ( sent < 0 )
    {
      if ( (unsigned __int8)sock_blocks() != 1 )
      {
        return send_ret::SEND_SENDFAIL;
      }

      sent = 0;
    }

    ssent += sent;
  }

  ++pool->cgminer_pool_stats.times_sent;
  pool->cgminer_pool_stats.bytes_sent += ssent;
  pool->cgminer_pool_stats.net_bytes_sent += ssent;
  return send_ret::SEND_OK;
}
