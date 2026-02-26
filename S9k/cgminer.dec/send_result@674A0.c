void __cdecl send_result(io_data *io_data, int c, bool isjson)
{
  const char *v3; // r3
  int v4; // r3
  int v5; // r5
  int v6; // r4
  int *v7; // r0
  char *v8; // r0
  fd_set wd; // [sp+1Ch] [bp+14h] BYREF
  char tmp42[2048]; // [sp+9Ch] [bp+94h] BYREF
  timeval timeout; // [sp+89Ch] [bp+894h] BYREF
  int n; // [sp+8A4h] [bp+89Ch]
  int res; // [sp+8A8h] [bp+8A0h]
  fd_set *__arr; // [sp+8ACh] [bp+8A4h]
  int len; // [sp+8B0h] [bp+8A8h]
  unsigned int __i; // [sp+8B4h] [bp+8ACh]
  char *buf; // [sp+8B8h] [bp+8B0h]
  int tosend; // [sp+8BCh] [bp+8B4h]
  int sendc; // [sp+8C0h] [bp+8B8h]
  int count; // [sp+8C4h] [bp+8BCh]

  buf = io_data->ptr;
  strcpy(buf, io_data->ptr);
  if ( io_data->close )
  {
    *(_WORD *)&buf[strlen(buf)] = 93;
  }

  if ( isjson )
  {
    strcat(buf, ",\"id\":1}");
  }

  len = strlen(buf);
  tosend = len + 1;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    if ( len > 10 )
    {
      v3 = "...";
    }
    else
    {
      v3 = BLANK;
    }

    snprintf(tmp42, 2048u, "API: send reply: (%d) '%.10s%s'", tosend, buf, v3);
    applog(7, tmp42, 0);
  }

  sendc = 0;
  count = 0;
  while ( count <= 4 && tosend > 0 )
  {
    timeout.tv_sec = 0;
    timeout.tv_usec = 50000;
    __arr = &wd;
    for ( __i = 0; __i <= 31; ++__i )
    {
      __arr->fds_bits[__i] = 0;
    }

    LOBYTE(v4) = c & 0x1F;
    if ( c <= 0 )
    {
      v4 = -(-c & 0x1F);
    }

    wd.fds_bits[c / 32] |= 1 << v4;
    res = select(c + 1, nullptr, &wd, nullptr, &timeout);
    if ( res <= 0 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API: send select failed (%d)", res);
        applog(4, tmp42, 0);
      }

      return;
    }

    n = send(c, buf, tosend, 0);
    ++sendc;
    if ( n >= 0 )
    {
      if ( sendc > 1 )
      {
        if ( n == tosend )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "API: sent all of remaining %d (sendc=%d)", tosend, sendc);
            applog(7, tmp42, 0);
          }
        }

        else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "API: sent %d of remaining %d (sendc=%d)", n, tosend, sendc);
          applog(7, tmp42, 0);
        }
      }

      else if ( n == tosend )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "API: sent all of %d first go", tosend);
          applog(7, tmp42, 0);
        }
      }

      else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "API: sent %d of %d first go", n, tosend);
        applog(7, tmp42, 0);
      }

      tosend -= n;
      buf += n;
      if ( !n )
      {
        ++count;
      }
    }
    else
    {
      ++count;
      if ( !sock_blocks_0() )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          v5 = len + 1;
          v6 = len + 1 - tosend;
          v7 = _errno_location();
          v8 = strerror(*v7);
          snprintf(tmp42, 2048u, "API: send (%d:%d) failed: %s", v5, v6, v8);
          applog(4, tmp42, 0);
        }

        return;
      }
    }
  }
}
