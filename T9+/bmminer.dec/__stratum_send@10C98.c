send_ret __fastcall _stratum_send(pool *pool, char *s, ssize_t len)
{
  int sock; // r4
  signed int v5; // r10
  unsigned int v6; // r2
  int v7; // r5
  int v8; // r5
  char v9; // r9
  int v10; // r4
  int v11; // r9
  unsigned int v12; // r6
  ssize_t v13; // r0
  int v14; // r1
  __int64 v15; // r2
  uint64_t net_bytes_sent; // r10
  uint64_t v18; // r6
  int v19; // [sp+Ch] [bp-818h]
  timeval timeout; // [sp+18h] [bp-80Ch] BYREF
  fd_set tmp42; // [sp+20h] [bp-804h] BYREF

  sock = pool->sock;
  if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf((char *)&tmp42, 2048u, "SEND: %s", s);
    applog(7, (const char *)&tmp42, 0);
  }

  v5 = len + 1;
  *(_WORD *)&s[strlen(s)] = 10;
  if ( v5 <= 0 )
  {
    v15 = 0;
    goto LABEL_xD74;
  }

  v6 = (unsigned int)(sock >> 31) >> 27;
  v7 = (sock + 31) & (sock >> 31);
  if ( sock >= 0 )
  {
    v7 = sock;
  }

  v8 = v7 >> 5;
  v19 = 0;
  v9 = (sock + v6) & 0x1F;
  v10 = sock + 1;
  v11 = 1 << (v9 - v6);
  while ( 2 )
  {
    v12 = 0;
    timeout.tv_sec = 1;
    timeout.tv_usec = 0;
    while ( 1 )
    {
      if ( v12 <= 31 )
      {
        goto LABEL_xD3E;
      }

      tmp42.fds_bits[v8] |= v11;
      if ( select(v10, nullptr, &tmp42, nullptr, &timeout) > 0 )
      {
        break;
      }

      v12 = 0;
      if ( *_errno_location() != 4 )
      {
        return send_ret::SEND_SELECTFAIL;
      }

LABEL_xD3E:
      tmp42.fds_bits[v12++] = 0;
    }

    v13 = send(pool->sock, &s[v19], v5, 16384);
    if ( v13 >= 0 )
    {
      goto LABEL_xD60;
    }

    if ( *_errno_location() != 11 )
    {
      return send_ret::SEND_SENDFAIL;
    }

    v13 = 0;

LABEL_xD60:
    v5 -= v13;
    v14 = v19 + v13;
    v19 += v13;
    if ( v5 > 0 )
    {
      continue;
    }

    break;
  }

  v15 = v14;

LABEL_xD74:
  net_bytes_sent = pool->cgminer_pool_stats.net_bytes_sent;
  v18 = pool->cgminer_pool_stats.bytes_sent + v15;
  ++pool->cgminer_pool_stats.times_sent;
  pool->cgminer_pool_stats.bytes_sent = v18;
  pool->cgminer_pool_stats.net_bytes_sent = v15 + net_bytes_sent;
  return send_ret::SEND_OK;
}
