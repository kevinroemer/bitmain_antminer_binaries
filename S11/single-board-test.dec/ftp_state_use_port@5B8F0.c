int __fastcall ftp_state_use_port(int a1, int a2)
{
  int v2; // r11
  char *v3; // r4
  int v4; // r8
  const char *v6; // r6
  size_t v7; // r0
  size_t v8; // r0
  int v9; // r3
  char *v10; // r7
  const char *v11; // r1
  char *v12; // r0
  char *v13; // r0
  const char *v14; // r6
  unsigned int v15; // r10
  unsigned int v16; // r0
  char *v17; // r0
  unsigned int v18; // r0
  unsigned int v19; // r9
  int v20; // r3
  const char *v21; // r6
  int v22; // r0
  int v23; // r0
  int v24; // r0
  char *v25; // r1
  char *v26; // r2
  socklen_t v27; // r3
  int v28; // r7
  int *v29; // r0
  char *v30; // r0
  int v31; // r6
  unsigned int v32; // r4
  __int16 sa_family; // r3
  int *v34; // r0
  int v35; // r1
  unsigned __int16 v36; // r2
  int v37; // r3
  bool v38; // zf
  char *v39; // r0
  int v40; // r0
  char *v41; // r0
  const char *v43; // r2
  int *v44; // r0
  char *v45; // r2
  char *v46; // r0
  int *v47; // r0
  char *v48; // r0
  int *v49; // r0
  char *v50; // r0
  int v51; // r2
  int v52; // r1
  unsigned int v53; // r0
  int i; // r4
  char *v55; // r4
  char *v56; // r2
  char *v57; // r7
  int v58; // r1
  int v59; // t1
  unsigned int v60; // r0
  unsigned int v61; // r7
  int v62; // r3
  int v63; // r3
  unsigned int v64; // r0
  unsigned int v65; // r4
  const char *v66; // r0
  const char *v67; // r0
  int *v68; // [sp+8h] [bp-99Ch]
  int fd; // [sp+10h] [bp-994h] BYREF
  socklen_t len; // [sp+14h] [bp-990h] BYREF
  int *v72; // [sp+18h] [bp-98Ch] BYREF
  struct sockaddr buf[8]; // [sp+1Ch] [bp-988h] BYREF
  char v74[4]; // [sp+9Ch] [bp-908h] BYREF
  _BYTE s[252]; // [sp+A0h] [bp-904h] BYREF
  char v76; // [sp+19Ch] [bp-808h] BYREF
  char v77; // [sp+19Dh] [bp-807h] BYREF
  char v78[1032]; // [sp+59Ch] [bp-408h] BYREF

  v3 = nullptr;
  v4 = *(_DWORD *)a1;
  *(_DWORD *)v74 = 0;
  fd = -1;
  memset(s, 0, sizeof(s));
  v6 = *(const char **)(v4 + 872);
  v72 = nullptr;
  if ( !v6 )
  {
    v3 = nullptr;
    v19 = 0;
    v15 = 0;
    goto LABEL_xA04;
  }

  v7 = strlen(v6);
  if ( v7 <= 1 )
  {
    v19 = 0;
    v15 = 0;
    goto LABEL_xA04;
  }

  if ( v7 <= 45 )
  {
    v8 = 47;
  }
  else
  {
    v8 = v7 + 1;
  }

  v3 = (char *)Curl_ccalloc(v8, 1u);
  if ( !v3 )
  {
    return 27;
  }

  v9 = *(unsigned __int8 *)v6;
  if ( v9 == 91 )
  {
    v10 = strchr(v6, 93);
    if ( v10 )
    {
      strncpy(v3, v6 + 1, v10 - (v6 + 1));
      goto LABEL_x97A;
    }

LABEL_xB8A:
    v15 = 0;

LABEL_xB8E:
    v19 = v15;
    goto LABEL_x9C4;
  }

  if ( v9 == 58 )
  {
    v10 = (char *)v6;
    goto LABEL_x97A;
  }

  v10 = strchr(v6, 58);
  if ( !v10 )
  {
    v11 = v6;
    v12 = v3;
    goto LABEL_xB86;
  }

  v38 = inet_pton(10, v6, buf) == 1;
  v11 = v6;
  v12 = v3;
  if ( v38 )
  {
LABEL_xB86:
    strcpy(v12, v11);
    goto LABEL_xB8A;
  }

  strncpy(v3, v6, v10 - v6);

LABEL_x97A:
  v13 = strchr(v10, 58);
  v14 = v13;
  v15 = (unsigned int)v13;
  if ( !v13 )
  {
    goto LABEL_xB8E;
  }

  v16 = strtoul(v13 + 1, nullptr, 10);
  v15 = curlx_ultous(v16);
  v17 = strchr(v14, 45);
  if ( !v17 )
  {
    goto LABEL_xB8E;
  }

  v18 = strtoul(v17 + 1, nullptr, 10);
  v19 = curlx_ultous(v18);
  if ( v15 > v19 )
  {
    v19 = 0;
    v15 = 0;
  }

LABEL_x9C4:
  if ( *v3 )
  {
    v20 = *(_DWORD *)(a1 + 76);
    v21 = v78;
    v2 = *(_DWORD *)(v20 + 4);
    v22 = Curl_ipv6_scope(*(_DWORD *)(v20 + 24));
    v23 = Curl_if2ip(v2, v22, *(_DWORD *)(a1 + 136), (int)v3, (int)v78, 1025);
    switch ( v23 )
    {
      case 1:
        return 30;

      case 0:
        v21 = v3;

LABEL_x9FA:
        LOBYTE(v2) = 1;
        goto LABEL_xA48;

      case 2:
        goto LABEL_x9FA;
    }
  }

LABEL_xA04:
  v24 = *(_DWORD *)(a1 + 340);
  len = 128;
  v21 = (const char *)getsockname(v24, buf, &len);
  if ( v21 )
  {
    v44 = _errno_location();
    v31 = 30;
    v45 = Curl_strerror(a1, *v44);
    Curl_failf(v4, "getsockname() failed: %s", v45);
    goto LABEL_xB9E;
  }

  if ( buf[0].sa_family == 10 )
  {
    v26 = v78;
    v25 = &buf[0].sa_data[6];
    v27 = 1025;
  }
  else
  {
    LOBYTE(v2) = 0;
    v21 = v78;
  }

  if ( buf[0].sa_family == 10 )
  {
    LOBYTE(v2) = (_BYTE)v21;
    v21 = v26;
  }
  else
  {
    v26 = (char *)v21;
    v25 = &buf[0].sa_data[2];
    v27 = 1025;
  }

  inet_ntop(buf[0].sa_family, v25, v26, v27);

LABEL_xA48:
  Curl_resolv((int *)a1, v21, 0, &v72);
  if ( !v72 || (v28 = *v72, Curl_resolv_unlock(v4, v72), !v28) )
  {
    v43 = v21;
    v31 = 30;
    Curl_failf(v4, "failed to resolve the address provided to PORT: %s", v43);

LABEL_xB9E:
    Curl_cfree(v3);
    return v31;
  }

  Curl_cfree(v3);
  fd = -1;
  while ( Curl_socket((int *)a1, (_DWORD *)v28, nullptr, &fd) )
  {
    v29 = _errno_location();
    v28 = *(_DWORD *)(v28 + 28);
    if ( !v28 )
    {
      v30 = Curl_strerror(a1, *v29);
      Curl_failf(v4, "socket failure: %s", v30);
      return 30;
    }
  }

  v31 = 0;
  memcpy(buf, *(const void **)(v28 + 24), *(_DWORD *)(v28 + 16));
  len = *(_DWORD *)(v28 + 16);
  if ( v15 > v19 )
  {
LABEL_xB0C:
    Curl_failf(v4, "bind() failed, we ran out of ports!");
    v31 = 30;
    Curl_closesocket(a1, fd);
    return v31;
  }

  v32 = v15;
  while ( 1 )
  {
    sa_family = buf[0].sa_family;
    if ( buf[0].sa_family == 2 )
    {
      sa_family = BYTE1(v32) | (unsigned __int16)((_WORD)v32 << 8);
    }
    else
    {
      *(_WORD *)buf[0].sa_data = BYTE1(v32) | (unsigned __int16)((_WORD)v32 << 8);
    }

    if ( buf[0].sa_family == 2 )
    {
      *(_WORD *)buf[0].sa_data = sa_family;
    }

    if ( !bind(fd, buf, len) )
    {
      break;
    }

    v34 = _errno_location();
    v35 = *v34;
    v36 = v32 + 1;
    if ( *v34 == 99 )
    {
      v37 = v2 & 1;
    }
    else
    {
      v37 = 0;
    }

    if ( v37 )
    {
      v68 = v34;
      v39 = Curl_strerror(a1, 99);
      Curl_infof(v4, "bind(port=%hu) on non-local address failed: %s\n", v32, v39);
      v40 = *(_DWORD *)(a1 + 340);
      len = 128;
      v32 = v15;
      if ( getsockname(v40, buf, &len) )
      {
        v41 = Curl_strerror(a1, *v68);
        v31 = 30;
        Curl_failf(v4, "getsockname() failed: %s", v41);
        Curl_closesocket(a1, fd);
        return v31;
      }

      LOBYTE(v2) = 0;
    }
    else
    {
      v38 = v35 == 13;
      if ( v35 != 13 )
      {
        v38 = v35 == 98;
      }

      if ( !v38 )
      {
        v31 = 30;
        v46 = Curl_strerror(a1, v35);
        Curl_failf(v4, "bind(port=%hu) failed: %s", v32, v46);
        Curl_closesocket(a1, fd);
        return v31;
      }

      v32 = v36;
      if ( v36 > v19 )
      {
        goto LABEL_xB0C;
      }
    }
  }

  len = 128;
  if ( getsockname(fd, buf, &len) )
  {
    v47 = _errno_location();
    v48 = Curl_strerror(a1, *v47);
    v31 = 30;
    Curl_failf(v4, "getsockname() failed: %s", v48);
    Curl_closesocket(a1, fd);
    return v31;
  }

  if ( listen(fd, 1) )
  {
    v49 = _errno_location();
    v50 = Curl_strerror(a1, *v49);
    v31 = 30;
    Curl_failf(v4, "socket failure: %s", v50);
    Curl_closesocket(a1, fd);
    return v31;
  }

  Curl_printable_address(v28, v74, 256u);
  if ( !*(_BYTE *)(a1 + 510) )
  {
    if ( *(_BYTE *)(a1 + 500) )
    {
      *(_BYTE *)(a1 + 510) = 1;
    }
  }

  if ( a2 == 2 )
  {
LABEL_xD50:
    v51 = 2;
    goto LABEL_xD2E;
  }

  v51 = a2 + 1;
  v52 = *(unsigned __int8 *)(a1 + 510);
  v53 = (unsigned __int16)(*(_WORD *)buf[0].sa_data << 8) | HIBYTE(*(unsigned __int16 *)buf[0].sa_data);
  for ( i = a2; ; ++i )
  {
    if ( !*(_BYTE *)(a1 + 510) && !i )
    {
      goto LABEL_xCD0;
    }

    if ( i == 1 )
    {
      if ( buf[0].sa_family != 2 )
      {
        goto LABEL_xD50;
      }

      v55 = v74;
      v56 = &v77;
      do
      {
        v59 = (unsigned __int8)*v55++;
        v58 = v59;
        v57 = v56 - 1;
        if ( !v59 )
        {
          break;
        }

        v57 = v56;
        *(v56++ - 1) = v58 == 46 ? 44 : v58;
      }
      while ( v55 );

      *v57 = 0;
      curl_msnprintf((int)v57, 20, ",%d,%d", v53 >> 8, (unsigned __int8)v53);
      v60 = Curl_pp_sendf((_DWORD *)(a1 + 960), "%s %s", "PORT", &v76);
      v61 = v60;
      if ( !v60 )
      {
        v51 = 1;
        goto LABEL_xD2E;
      }

      v67 = curl_easy_strerror(v60);
      v31 = v61;
      Curl_failf(v4, "Failure sending PORT command: %s", v67);
      Curl_closesocket(a1, fd);
      *(_DWORD *)(a1 + 1064) = 0;
      return v31;
    }

    if ( (buf[0].sa_family == 2 || buf[0].sa_family == 10) && !i )
    {
      break;
    }

    if ( v51 == 2 )
    {
      goto LABEL_xD2E;
    }

LABEL_xCD0:
    ++v51;
  }

  if ( buf[0].sa_family == 2 )
  {
    v63 = 1;
  }
  else
  {
    v63 = 2;
  }

  v64 = Curl_pp_sendf(
          (_DWORD *)(a1 + 960),
          "%s |%d|%s|%hu|",
          "EPRT",
          v63,
          v74,
          (unsigned __int16)(*(_WORD *)buf[0].sa_data << 8) | HIBYTE(*(unsigned __int16 *)buf[0].sa_data));
  v51 = 0;
  v65 = v64;
  if ( v64 )
  {
    v66 = curl_easy_strerror(v64);
    v31 = v65;
    Curl_failf(v4, "Failure sending EPRT command: %s", v66);
    Curl_closesocket(a1, fd);
    *(_DWORD *)(a1 + 1052) = 1;
    *(_DWORD *)(a1 + 1064) = 0;
    return v31;
  }

LABEL_xD2E:
  *(_DWORD *)(a1 + 1052) = v51;
  close_secondarysocket(a1);
  v62 = fd;
  *(_BYTE *)(a1 + 503) = 1;
  *(_DWORD *)(a1 + 1064) = 28;
  *(_DWORD *)(a1 + 344) = v62;
  return v31;
}
