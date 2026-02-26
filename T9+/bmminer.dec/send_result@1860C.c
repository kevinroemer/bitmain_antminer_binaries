void __fastcall send_result(io_data *io_data, int c, bool isjson)
{
  char *ptr; // r8
  signed int v5; // r4
  const char *v6; // r4
  signed int v7; // r4
  int v8; // r9
  int v9; // r5
  int v10; // r9
  int v11; // r10
  _BOOL4 v12; // r3
  fd_set *p_tv_usec; // r3
  int v14; // r0
  ssize_t v15; // r0
  ssize_t v16; // r7
  int v17; // r0
  char *v18; // r0
  _BOOL4 v19; // [sp+8h] [bp-894h]
  int tosend; // [sp+Ch] [bp-890h]
  timeval timeout; // [sp+10h] [bp-88Ch] BYREF
  fd_set wd; // [sp+18h] [bp-884h] BYREF
  char tmp42[2052]; // [sp+98h] [bp-804h] BYREF

  ptr = io_data->ptr;
  if ( io_data->close )
  {
    v19 = isjson;
    *(_WORD *)&ptr[strlen(io_data->ptr)] = 93;
    if ( !v19 )
    {
      goto LABEL_x8628;
    }

LABEL_x884C:
    strcat(ptr, ",\"id\":1}");
    goto LABEL_x8628;
  }

  if ( isjson )
  {
    goto LABEL_x884C;
  }

LABEL_x8628:
  v5 = strlen(ptr);
  tosend = v5 + 1;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    if ( v5 > 10 )
    {
      v6 = "...";
    }
    else
    {
      v6 = &byte_46BB8;
    }

    snprintf(tmp42, 2048u, "API: send reply: (%d) '%.10s%s'", tosend, ptr, v6);
    applog(7, tmp42, 0);
  }

  v7 = tosend;
  v8 = (c + 31) & (c >> 31);
  if ( c >= 0 )
  {
    v8 = c;
  }

  v9 = 0;
  v10 = v8 >> 5;
  v11 = 0;
  while ( 1 )
  {
    v12 = v7 > 0;
    if ( v11 > 4 )
    {
      v12 = 0;
    }

    if ( !v12 )
    {
      break;
    }

    p_tv_usec = (fd_set *)&timeout.tv_usec;
    timeout.tv_sec = 0;
    timeout.tv_usec = 50000;
    do
    {
      p_tv_usec->fds_bits[1] = 0;
      p_tv_usec = (fd_set *)((char *)p_tv_usec + 4);
    }
    while ( p_tv_usec != (fd_set *)&wd.fds_bits[31] );

    wd.fds_bits[v10] |= 1 << (c % 32);
    v14 = select(c + 1, nullptr, &wd, nullptr, &timeout);
    if ( v14 <= 0 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "API: send select failed (%d)", v14);
        applog(4, tmp42, 0);
      }

      return;
    }

    v15 = send(c, ptr, v7, 0);
    v16 = v15;
    ++v9;
    if ( v15 < 0 )
    {
      v17 = *_errno_location();
      if ( v17 != 11 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          v18 = strerror(v17);
          snprintf(tmp42, 2048u, "API: send (%d:%d) failed: %s", tosend, tosend - v7, v18);
          applog(4, tmp42, 0);
        }

        return;
      }

LABEL_x8756:
      ++v11;
    }

    else if ( v9 == 1 )
    {
      if ( v15 != v7 )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "API: sent %d of %d first go", v15, v7);
          applog(7, tmp42, 0);
        }

        goto LABEL_x874E;
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "API: sent all of %d first go", v15);
        v7 -= v16;
        applog(7, tmp42, 0);
        ptr += v16;
      }
      else
      {
LABEL_x881E:
        v7 -= v16;
        ptr += v16;
      }
    }
    else
    {
      if ( v15 == v7 )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "API: sent all of remaining %d (sendc=%d)", v15, v9);
          applog(7, tmp42, 0);
        }

        goto LABEL_x881E;
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "API: sent %d of remaining %d (sendc=%d)", v15, v7, v9);
        applog(7, tmp42, 0);
      }

LABEL_x874E:
      v7 -= v16;
      ptr += v16;
      if ( !v16 )
      {
        goto LABEL_x8756;
      }
    }
  }
}
