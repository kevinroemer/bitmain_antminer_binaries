int __fastcall singleipconnect(int a1, _DWORD *a2, int *a3)
{
  int v5; // r9
  int v6; // r4
  int (__fastcall *v8)(_DWORD, int, _DWORD); // r3
  int v9; // r0
  int v10; // r7
  int v11; // r0
  int v12; // r11
  unsigned int v13; // r8
  int v14; // r10
  bool v15; // zf
  int v16; // r3
  int v17; // r2
  int v18; // r1
  int v19; // r6
  const char *v20; // r0
  int v21; // r7
  char *v22; // r12
  int v23; // r0
  const char *v24; // r12
  int *v25; // r3
  socklen_t v26; // r7
  __int16 v27; // r3
  int *v28; // r0
  int v29; // r6
  const char *v30; // r0
  int v31; // r0
  int v32; // r7
  const char *v33; // r0
  int *v34; // r0
  int v35; // r6
  const char *v36; // r0
  char *v37; // r0
  const char *v38; // r7
  int v39; // r0
  size_t v40; // r0
  int v41; // r7
  const char *v42; // r0
  char *s2; // [sp+Ch] [bp-2F8h]
  char *s2a; // [sp+Ch] [bp-2F8h]
  char *s2b; // [sp+Ch] [bp-2F8h]
  int v46; // [sp+10h] [bp-2F4h]
  int v47; // [sp+14h] [bp-2F0h]
  int c; // [sp+18h] [bp-2ECh]
  int ca; // [sp+18h] [bp-2ECh]
  int v50; // [sp+1Ch] [bp-2E8h]
  _BOOL4 v51; // [sp+20h] [bp-2E4h]
  _BOOL4 v52; // [sp+24h] [bp-2E0h]
  _DWORD v53[2]; // [sp+28h] [bp-2DCh] BYREF
  int fd; // [sp+30h] [bp-2D4h] BYREF
  int v55; // [sp+34h] [bp-2D0h] BYREF
  int *v56; // [sp+38h] [bp-2CCh] BYREF
  int optval; // [sp+3Ch] [bp-2C8h] BYREF
  char v58[48]; // [sp+40h] [bp-2C4h] BYREF
  struct sockaddr s[8]; // [sp+70h] [bp-294h] BYREF
  struct sockaddr addr[8]; // [sp+F0h] [bp-214h] BYREF
  int v61[4]; // [sp+170h] [bp-194h] BYREF
  struct sockaddr v62; // [sp+180h] [bp-184h] BYREF
  char cp[4]; // [sp+200h] [bp-104h] BYREF
  _BYTE v64[252]; // [sp+204h] [bp-100h] BYREF

  v5 = *(_DWORD *)a1;
  *a3 = -1;
  v6 = Curl_socket((int *)a1, a2, v61, &fd);
  if ( v6 )
  {
    return 0;
  }

  if ( !getaddressinfo((const char *)&v62, v58, &v55) )
  {
    v19 = *_errno_location();
    v20 = (const char *)Curl_strerror(a1, v19);
    Curl_failf(v5, "sa_addr inet_ntop() failed with errno %d: %s", v19, v20);
    Curl_closesocket(a1, fd);
    return v6;
  }

  Curl_infof(v5, "  Trying %s...\n", v58);
  if ( (v61[0] & 0xFFFFFFF7) == 2 && v61[1] == 1 )
  {
    if ( *(_BYTE *)(v5 + 806) )
    {
      Curl_tcpnodelay((int *)a1, fd);
    }

    if ( *(_BYTE *)(v5 + 1068) )
    {
      v21 = fd;
      optval = 1;
      if ( setsockopt(fd, 1, 9, &optval, 4u) < 0 )
      {
        Curl_infof(v5, "Failed to set SO_KEEPALIVE on fd %d\n", v21);
      }
      else
      {
        optval = curlx_sltosi(*(_DWORD *)(v5 + 1072));
        if ( setsockopt(v21, 6, 4, &optval, 4u) < 0 )
        {
          Curl_infof(v5, "Failed to set TCP_KEEPIDLE on fd %d\n", v21);
        }

        optval = curlx_sltosi(*(_DWORD *)(v5 + 1076));
        if ( setsockopt(v21, 6, 5, &optval, 4u) < 0 )
        {
          Curl_infof(v5, "Failed to set TCP_KEEPINTVL on fd %d\n", v21);
        }
      }
    }
  }

  v8 = *(int (__fastcall **)(_DWORD, int, _DWORD))(v5 + 464);
  if ( v8 )
  {
    v9 = v8(*(_DWORD *)(v5 + 468), fd, 0);
    if ( v9 == 2 )
    {
      v47 = 1;
      goto LABEL_x190;
    }

    if ( v9 )
    {
      Curl_closesocket(a1, fd);
      return 42;
    }
  }

  v47 = 0;

LABEL_x190:
  v10 = v61[0];
  if ( (v61[0] & 0xFFFFFFF7) != 2 )
  {
    goto LABEL_x1CA;
  }

  v46 = fd;
  v11 = Curl_ipv6_scope(&v62);
  v12 = *(_DWORD *)a1;
  v56 = nullptr;
  v50 = v11;
  v13 = *(unsigned __int16 *)(v12 + 416);
  v14 = *(_DWORD *)(v12 + 420);
  v15 = v13 == 0;
  if ( !*(_WORD *)(v12 + 416) )
  {
    v15 = *(_DWORD *)(v12 + 856) == 0;
  }

  v16 = v15;
  c = v16;
  if ( v15 )
  {
LABEL_x1CA:
    curlx_nonblock(fd, 1);
    curlx_tvnow(v53);
    v17 = *(_DWORD *)(a1 + 528);
    v18 = v53[1];
    *(_DWORD *)(a1 + 520) = v53[0];
    *(_DWORD *)(a1 + 524) = v18;
    if ( v17 > 1 )
    {
      Curl_expire_latest(v5, *(_DWORD *)(a1 + 532));
    }

    if ( !v47 && *(_DWORD *)(a1 + 140) == 1 )
    {
      if ( connect(fd, &v62, v61[3]) == -1 )
      {
        v32 = *_errno_location();
        *(_BYTE *)(a1 + 500) = v61[0] == 10;
        if ( v32 != 11 && v32 != 115 )
        {
          v33 = (const char *)Curl_strerror(a1, v32);
          v6 = 7;
          Curl_infof(v5, "Immediate connect fail for %s: %s\n", v58, v33);
          *(_DWORD *)(v5 + 34252) = v32;
          Curl_closesocket(a1, fd);
          return v6;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 500) = v61[0] == 10;
      }
    }

    *a3 = fd;
    return v6;
  }

  v51 = v10 == 2;
  s2 = *(char **)(v12 + 856);
  v52 = v10 == 10;
  memset(s, v16, sizeof(s));
  if ( !s2 || strlen(s2) > 254 )
  {
    if ( v10 == 10 )
    {
      s[0].sa_family = 10;
      v26 = 28;
      *(_WORD *)s[0].sa_data = ((_WORD)v13 << 8) | (v13 >> 8);
      goto LABEL_x42A;
    }

    v26 = v10 == 2;
    if ( !v51 )
    {
      goto LABEL_x42A;
    }

LABEL_x480:
    s[0].sa_family = 2;
    v26 = 16;
    *(_WORD *)s[0].sa_data = ((_WORD)v13 << 8) | (v13 >> 8);
    goto LABEL_x42A;
  }

  *(_DWORD *)cp = c;
  memset(v64, c, sizeof(v64));
  if ( !strncmp("if!", s2, 3u) )
  {
    v22 = s2 + 3;
    c = 1;
  }
  else
  {
    v31 = strncmp("host!", s2, 5u);
    v22 = s2;
    if ( !v31 )
    {
      v24 = s2 + 5;
      goto LABEL_x368;
    }
  }

  s2a = v22;
  v23 = Curl_if2ip(v10, v50, *(_DWORD *)(a1 + 136), v22, cp, 256);
  v24 = s2a;
  switch ( v23 )
  {
    case 1:
      v6 = 1;
      goto LABEL_x4DA;

    case 0:
      if ( !c )
      {
        goto LABEL_x368;
      }

      v6 = 45;
      Curl_failf(v12, "Couldn't bind to interface '%s'", s2a);

LABEL_x4DA:
      Curl_closesocket(a1, fd);
      if ( v6 == 1 )
      {
        return 7;
      }

      return v6;

    case 2:
      Curl_infof(v12, "Local Interface %s is ip %s using address family %i\n", s2a, cp, v10);
      v40 = strlen(s2a);
      if ( setsockopt(v46, 1, 25, s2a, v40 + 1) )
      {
        v41 = *_errno_location();
        v42 = (const char *)Curl_strerror(a1, v41);
        Curl_infof(v12, "SO_BINDTODEVICE %s failed with errno %d: %s; will do regular bind\n", s2a, v41, v42);
      }

      goto LABEL_x3D4;
  }

  if ( c )
  {
    goto LABEL_x5AE;
  }

LABEL_x368:
  ca = *(_DWORD *)(a1 + 544);
  if ( v10 == 2 )
  {
    *(_DWORD *)(a1 + 544) = 1;
  }

  else if ( v10 == 10 )
  {
    *(_DWORD *)(a1 + 544) = 2;
  }

  s2b = (char *)v24;
  Curl_resolv(a1, v24, 0, &v56);
  v25 = v56;
  v24 = s2b;
  *(_DWORD *)(a1 + 544) = ca;
  if ( !v25 )
  {
LABEL_x5AE:
    v6 = 45;
    Curl_failf(v12, "Couldn't bind to '%s'", v24);
    goto LABEL_x4DA;
  }

  Curl_printable_address(*v25, cp, 256u);
  Curl_infof(v12, "Name '%s' family %i resolved to '%s' family %i\n", s2b, v10, cp, *(_DWORD *)(*v56 + 4));
  Curl_resolv_unlock(v12, v56);

LABEL_x3D4:
  if ( !v52 )
  {
    if ( !v51 || inet_pton(2, cp, &s[0].sa_data[2]) <= 0 )
    {
      v26 = 0;
      goto LABEL_x42A;
    }

    goto LABEL_x480;
  }

  v37 = strchr(cp, 37);
  v38 = v37;
  if ( v37 )
  {
    *v37 = 0;
    v38 = v37 + 1;
  }

  if ( inet_pton(10, cp, &s[0].sa_data[6]) > 0
    && (s[0].sa_family = 10, *(_WORD *)s[0].sa_data = ((_WORD)v13 << 8) | (v13 >> 8), v38) )
  {
    v39 = strtol(v38, nullptr, 10);
    v26 = 28;
    *(_DWORD *)&s[1].sa_data[6] = v39;
  }
  else
  {
    v26 = 28;
  }

LABEL_x42A:
  while ( 1 )
  {
    --v14;
    if ( bind(v46, s, v26) >= 0 )
    {
      break;
    }

    if ( v14 <= 0 )
    {
      v28 = _errno_location();
      v29 = *v28;
      v6 = 45;
      *(_DWORD *)(v12 + 34252) = *v28;
      v30 = (const char *)Curl_strerror(a1, v29);
      Curl_failf(v12, "bind failed with errno %d: %s", v29, v30);
      goto LABEL_x4DA;
    }

    Curl_infof(v12, "Bind to local port %hu failed, trying next\n", v13);
    v13 = (unsigned __int16)(v13 + 1);
    v27 = (_WORD)v13 << 8;
    if ( s[0].sa_family == 2 )
    {
      v27 = (_WORD)v13 << 8;
    }

    *(_WORD *)s[0].sa_data = v27 | BYTE1(v13);
  }

  optval = 128;
  memset(addr, 0, sizeof(addr));
  if ( getsockname(v46, addr, (socklen_t *)&optval) >= 0 )
  {
    Curl_infof(v12, "Local port: %hu\n", v13);
    *(_BYTE *)(a1 + 515) = 1;
    goto LABEL_x1CA;
  }

  v34 = _errno_location();
  v35 = *v34;
  v6 = 45;
  *(_DWORD *)(v12 + 34252) = *v34;
  v36 = (const char *)Curl_strerror(a1, v35);
  Curl_failf(v12, "getsockname() failed with errno %d: %s", v35, v36);
  Curl_closesocket(a1, fd);
  return v6;
}
