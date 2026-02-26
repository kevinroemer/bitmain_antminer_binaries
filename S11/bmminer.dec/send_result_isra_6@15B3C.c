int __fastcall send_result_isra_6(char *s, _BYTE *a2, int a3, int a4)
{
  char *v6; // r9
  signed int v7; // r0
  const char *v8; // r3
  int v9; // r3
  int v10; // r6
  signed int v11; // r4
  int v12; // r8
  int v13; // r6
  int result; // r0
  int v15; // r10
  _BOOL4 v16; // r3
  fd_set *p_tv_usec; // r3
  int v18; // r5
  char *v19; // r0
  signed int v20; // r3
  int v21; // [sp+Ch] [bp-8A0h]
  signed int v22; // [sp+10h] [bp-89Ch]
  struct timeval timeout; // [sp+20h] [bp-88Ch] BYREF
  fd_set writefds; // [sp+28h] [bp-884h] BYREF
  char sa[2052]; // [sp+A8h] [bp-804h] BYREF

  v6 = s;
  if ( *a2 )
  {
    *(_WORD *)&s[strlen(s)] = 93;
    if ( !a4 )
    {
      goto LABEL_xB58;
    }

LABEL_xD9E:
    strcat(v6, ",\"id\":1}");
    goto LABEL_xB58;
  }

  if ( a4 )
  {
    goto LABEL_xD9E;
  }

LABEL_xB58:
  v7 = strlen(v6);
  v22 = v7 + 1;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      v8 = &byte_609EC;
      if ( v7 > 10 )
      {
        v8 = (const char *)&word_57D48;
      }

      snprintf(sa, 2048u, "API: send reply: (%d) '%.10s%s'", v22, v6, v8);
      applog(7, sa, 0);
    }
  }

  LOBYTE(v9) = a3 & 0x1F;
  v10 = (a3 + 31) & (a3 >> 31);
  if ( a3 >= 0 )
  {
    v10 = a3;
  }

  if ( a3 <= 0 )
  {
    v9 = -(-a3 & 0x1F);
  }

  v11 = v22;
  v12 = 0;
  v13 = v10 >> 5;
  result = (int)"API: sent %d of remaining %d (sendc=%d)";
  v21 = 1 << v9;
  v15 = 0;
  while ( 1 )
  {
    v16 = v15 <= 4;
    if ( v11 <= 0 )
    {
      v16 = 0;
    }

    if ( !v16 )
    {
      return result;
    }

    p_tv_usec = (fd_set *)&timeout.tv_usec;
    timeout.tv_sec = 0;
    timeout.tv_usec = 50000;
    do
    {
      p_tv_usec->__fds_bits[1] = 0;
      p_tv_usec = (fd_set *)((char *)p_tv_usec + 4);
    }
    while ( &writefds.__fds_bits[31] != (__fd_mask *)p_tv_usec );

    writefds.__fds_bits[v13] |= v21;
    result = select(a3 + 1, nullptr, &writefds, nullptr, &timeout);
    if ( result <= 0 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(sa, 2048u, "API: send select failed (%d)", result);
        return applog(4, sa, 0);
      }

      return result;
    }

    result = send(a3, v6, v11, 0);
    v18 = result;
    ++v12;
    if ( result < 0 )
    {
      result = *_errno_location();
      if ( result != 11 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          v19 = strerror(result);
          snprintf(sa, 2048u, "API: send (%d:%d) failed: %s", v22, v22 - v11, v19);
          return applog(4, sa, 0);
        }

        return result;
      }

LABEL_xCB8:
      ++v15;
    }

    else if ( v12 == 1 )
    {
      if ( v11 != result )
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(sa, 2048u, "API: sent %d of %d first go", result, v11);
            result = applog(7, sa, 0);
          }
        }

        goto LABEL_xCB0;
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        v20 = v11;
        v11 -= result;
        snprintf(sa, 2048u, "API: sent all of %d first go", v20);
        v6 += v18;
        result = applog(7, sa, 0);
      }
      else
      {
LABEL_xD80:
        v11 -= v18;
        v6 += v18;
      }
    }
    else
    {
      if ( v11 == result )
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(sa, 2048u, "API: sent all of remaining %d (sendc=%d)", v11, v12);
            result = applog(7, sa, 0);
          }
        }

        goto LABEL_xD80;
      }

      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(sa, 2048u, "API: sent %d of remaining %d (sendc=%d)", result, v11, v12);
          result = applog(7, sa, 0);
        }
      }

LABEL_xCB0:
      v11 -= v18;
      v6 += v18;
      if ( !v18 )
      {
        goto LABEL_xCB8;
      }
    }
  }
}
