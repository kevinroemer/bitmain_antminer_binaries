int __fastcall http_negotiate(const char **a1, int a2, int a3)
{
  const char *v5; // r3
  const char *v6; // r5
  size_t v7; // r0
  ssize_t v8; // r0
  int v9; // r3
  char *p_s; // r10
  int v11; // r7
  int v12; // r3
  int v13; // r4
  char s; // [sp+10h] [bp-C00h] BYREF
  char v16; // [sp+11h] [bp-BFFh]
  char v17; // [sp+12h] [bp-BFEh]
  char v18; // [sp+13h] [bp-BFDh]
  char buf[2048]; // [sp+410h] [bp-800h] BYREF

  v5 = a1[150];
  v6 = a1[146];
  if ( a3 )
  {
    snprintf(&s, 1024u, "CONNECT %s:%s HTTP/1.0\r\n\r\n", v5, v6);
  }
  else
  {
    snprintf(&s, 1024u, "CONNECT %s:%s HTTP/1.1\r\nHost: %s:%s\r\n\r\n", v5, v6, v5, v6);
  }

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(buf, 2048u, "Sending proxy %s:%s - %s", a1[151], a1[152], &s);
      applog(7, buf, 0);
    }
  }

  v7 = strlen(&s);
  send(a2, &s, v7, 0);
  v8 = recv(a2, &s, 12u, 0);
  if ( v8 > 0 )
  {
    v9 = (unsigned __int8)opt_debug;
    *(&s + v8) = 0;
    if ( v9 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(buf, 2048u, "Received from proxy %s:%s - %s", a1[151], a1[152], &s);
        applog(7, buf, 0);
      }
    }

    if ( !strcmp(&s, "HTTP/1.1 200") || !strcmp(&s, "HTTP/1.0 200") )
    {
      p_s = &s;
      v11 = 0;
      do
      {
        if ( recv(a2, buf, 1u, 0) == -1 )
        {
          *(&s + v11) = -1;
          goto LABEL_x573C;
        }

        v12 = (unsigned __int8)buf[0];
        ++v11;
        *p_s++ = buf[0];
        if ( v12 == 255 )
        {
          goto LABEL_x573C;
        }
      }
      while ( v11 != 4 );

      if ( !strncmp(&s, "\r\n\r\n", 4u) )
      {
LABEL_x56D8:
        v13 = (unsigned __int8)opt_debug;
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(buf, 2048u, "Success negotiating with %s:%s HTTP proxy", a1[151], a1[152]);
            applog(7, buf, 0);
            return v13;
          }
        }
        else
        {
          return 1;
        }
      }
      else
      {
        while ( 1 )
        {
          s = v16;
          v16 = v17;
          v17 = v18;
          if ( recv(a2, buf, 1u, 0) == -1 )
          {
            break;
          }

          v18 = buf[0];
          if ( (unsigned __int8)buf[0] == 255 )
          {
            goto LABEL_x573C;
          }

          if ( !strncmp(&s, "\r\n\r\n", 4u) )
          {
            goto LABEL_x56D8;
          }
        }

        v18 = -1;

LABEL_x573C:
        if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
        {
          return 0;
        }

        v13 = 0;
        snprintf(buf, 2048u, "Couldn't read HTTP byte from proxy %s:%s", a1[151], a1[152]);
        applog(4, buf, 0);
      }

      return v13;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(buf, 2048u, "HTTP Error from proxy %s:%s - %s", a1[151], a1[152], &s);
      applog(4, buf, 0);
      return 0;
    }

    return 0;
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
    return 0;
  }

  snprintf(buf, 2048u, "Couldn't read from proxy %s:%s after sending CONNECT", a1[151], a1[152]);
  applog(4, buf, 0);
  return 0;
}
