int __fastcall _stratum_send(int a1, const char *a2, int a3)
{
  int v4; // r4
  int v5; // r11
  int v6; // r8
  int v7; // r8
  int v8; // r11
  fd_set *p_tv_usec; // r3
  ssize_t v11; // r0
  bool v12; // cc
  int v13; // r2
  __int64 v14; // r4
  __int64 v15; // r8
  __int64 v16; // r10
  int v17; // [sp+Ch] [bp-820h]
  size_t n; // [sp+10h] [bp-81Ch]
  struct timeval timeout; // [sp+20h] [bp-80Ch] BYREF
  fd_set writefds; // [sp+28h] [bp-804h] BYREF

  v4 = *(_DWORD *)(a1 + 588);
  if ( opt_protocol )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf((char *)&writefds, 2048u, "SEND: %s", a2);
      applog(5, (const char *)&writefds, 0);
    }
  }

  n = a3 + 1;
  *(_WORD *)&a2[strlen(a2)] = 10;
  if ( a3 + 1 <= 0 )
  {
    v14 = 0;

LABEL_x50E:
    v15 = *(_QWORD *)(a1 + 512);
    v16 = *(_QWORD *)(a1 + 504) + v14;
    ++*(_QWORD *)(a1 + 496);
    *(_QWORD *)(a1 + 504) = v16;
    *(_QWORD *)(a1 + 512) = v14 + v15;
    return 0;
  }
  else
  {
    LOBYTE(v5) = v4 & 0x1F;
    v6 = (v4 + 31) & (v4 >> 31);
    if ( v4 >= 0 )
    {
      v6 = v4;
    }

    if ( v4 <= 0 )
    {
      v5 = -(-v4 & 0x1F);
    }

    v7 = v6 >> 5;
    v8 = 1 << v5;
    v17 = 0;
    do
    {
      while ( 1 )
      {
        timeout.tv_sec = 1;
        timeout.tv_usec = 0;
        while ( 1 )
        {
          p_tv_usec = (fd_set *)&timeout.tv_usec;
          do
          {
            p_tv_usec->__fds_bits[1] = 0;
            p_tv_usec = (fd_set *)((char *)p_tv_usec + 4);
          }
          while ( &writefds.__fds_bits[31] != (__fd_mask *)p_tv_usec );

          writefds.__fds_bits[v7] |= v8;
          if ( select(v4 + 1, nullptr, &writefds, nullptr, &timeout) > 0 )
          {
            break;
          }

          if ( *_errno_location() != 4 )
          {
            return 1;
          }
        }

        v11 = send(*(_DWORD *)(a1 + 588), &a2[v17], n, 16384);
        if ( v11 < 0 )
        {
          break;
        }

        v12 = (int)(n - v11) <= 0;
        v13 = v17 + v11;
        n -= v11;
        v17 += v11;
        if ( v12 )
        {
          v14 = v13;
          goto LABEL_x50E;
        }
      }
    }
    while ( *_errno_location() == 11 );

    return 2;
  }
}
