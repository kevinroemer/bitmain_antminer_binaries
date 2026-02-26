int __fastcall Curl_SOCKS5(const char *a1, const char *a2, char *s, int a4, int a5, int *a6)
{
  _DWORD *v8; // r5
  _BOOL4 v9; // r8
  int v10; // r6
  size_t v11; // r0
  size_t v12; // r7
  int v14; // r2
  int v15; // r3
  int v16; // r10
  int v17; // r0
  char v18; // r2
  int v19; // r2
  int v20; // r7
  int v22; // r0
  int v23; // r3
  int v24; // r2
  size_t v25; // r2
  int v26; // r7
  int v27; // r8
  int v28; // r0
  int v29; // r3
  int v30; // r2
  int v31; // r3
  int v32; // r7
  int v33; // r8
  int v34; // r2
  char *v35; // r3
  size_t v36; // r0
  size_t v37; // r12
  size_t v38; // r3
  int v39; // r11
  size_t v40; // r11
  int v41; // r2
  int v42; // r3
  int v43; // r8
  size_t n; // [sp+40h] [bp-27Ch]
  size_t v45; // [sp+44h] [bp-278h]
  size_t v46; // [sp+44h] [bp-278h]
  int v49; // [sp+54h] [bp-268h] BYREF
  ssize_t v50; // [sp+58h] [bp-264h] BYREF
  int *v51; // [sp+5Ch] [bp-260h] BYREF
  unsigned __int8 v52; // [sp+60h] [bp-25Ch] BYREF
  unsigned __int8 v53; // [sp+61h] [bp-25Bh]
  char v54; // [sp+62h] [bp-25Ah] BYREF
  unsigned __int8 v55; // [sp+63h] [bp-259h]
  unsigned __int8 v56; // [sp+64h] [bp-258h]
  unsigned __int8 dest; // [sp+65h] [bp-257h] BYREF
  unsigned __int8 v58; // [sp+66h] [bp-256h]
  unsigned __int8 v59; // [sp+67h] [bp-255h]
  unsigned __int8 v60; // [sp+68h] [bp-254h]
  unsigned __int8 v61; // [sp+69h] [bp-253h]
  char v62[594]; // [sp+6Ah] [bp-252h] BYREF

  v8 = (_DWORD *)*a6;
  v9 = a6[78] == 5;
  v10 = a6[a5 + 85];
  v11 = strlen(s);
  v12 = v11;
  if ( v11 > 255 && a6[78] != 5 )
  {
    v9 = 1;
    Curl_infof((int)v8, "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n", v11);
  }

  v16 = Curl_timeleft(v8, nullptr, 1);
  if ( v16 < 0 )
  {
    v20 = 28;
    Curl_failf((int)v8, "Connection time-out");
    return v20;
  }

  curlx_nonblock(v10, 1, v14, v15);
  v17 = Curl_socket_check(-1, -1, v10, v16);
  if ( v17 == -1 )
  {
    v20 = 7;
    Curl_failf(*a6, "SOCKS5: no connection here");
    return v20;
  }

  if ( !v17 )
  {
    v20 = 28;
    Curl_failf(*a6, "SOCKS5: connection timeout");
    return v20;
  }

  if ( (v17 & 4) != 0 )
  {
    v20 = 7;
    Curl_failf(*a6, "SOCKS5: error occurred during connection");
    return v20;
  }

  if ( a1 )
  {
    v18 = 2;
  }
  else
  {
    v18 = 1;
  }

  v53 = v18;
  v54 = 0;
  v55 = 2;
  v52 = 5;
  curlx_nonblock(v10, v17 & 4, 2, 0);
  if ( Curl_write_plain(a6, v10, &v52, v53 + 2, &v50) || (v19 = v53 + 2, v19 != v50) )
  {
    Curl_failf((int)v8, "Unable to send initial SOCKS5 request.");
    return 7;
  }

  curlx_nonblock(v10, 1, v19, v50);
  v22 = Curl_socket_check(v10, -1, -1, v16);
  v24 = v22 + 1;
  if ( v22 == -1 )
  {
    v20 = 7;
    Curl_failf(*a6, "SOCKS5 nothing to read", v24);
    return v20;
  }

  if ( !v22 )
  {
    v20 = 28;
    Curl_failf(*a6, "SOCKS5 read timeout", v24);
    return v20;
  }

  if ( (v22 & 4) != 0 )
  {
    v20 = 56;
    Curl_failf(*a6, "SOCKS5 read error occurred", v24);
    return v20;
  }

  curlx_nonblock(v10, 0, v24, v23);
  if ( Curl_blockread_all((_DWORD **)a6, v10, (char *)&v52, 2u, &v49) || v49 != 2 )
  {
    Curl_failf((int)v8, "Unable to receive initial SOCKS5 response.");
    return 7;
  }

  if ( v52 != 5 )
  {
    Curl_failf((int)v8, "Received invalid version in initial SOCKS5 response.");
    return 7;
  }

  if ( v53 )
  {
    if ( v53 != 2 )
    {
      if ( v53 == 1 )
      {
        v20 = 7;
        Curl_failf((int)v8, "SOCKS5 GSSAPI per-message authentication is not supported.");
      }

      else if ( v53 == 255 )
      {
        if ( a1 && *a1 )
        {
          v20 = 7;
          Curl_failf((int)v8, "No authentication method was acceptable.");
        }
        else
        {
          v20 = 7;
          Curl_failf(
            (int)v8,
            "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/passwo"
            "rd, since none was supplied to the server on this connection.)");
        }
      }
      else
      {
        v20 = 7;
        Curl_failf((int)v8, "Undocumented SOCKS5 mode attempted to be used by server.");
      }

      return v20;
    }

    if ( a2 && a1 )
    {
      n = strlen(a1);
      v36 = strlen(a2);
      v37 = n;
      v38 = v36;
      v52 = 1;
      v53 = n;
      if ( n )
      {
        v45 = v36;
        memcpy(&v54, a1, n);
        v37 = n;
        v38 = v45;
      }

      v39 = v37 + 3;
      *(&v52 + v37 + 2) = v38;
      if ( v38 )
      {
        v46 = v38;
        memcpy(&v52 + v39, a2, v38);
        v38 = v46;
      }
    }
    else
    {
      v52 = 1;
      v39 = 3;
      v38 = 0;
      v53 = 0;
      v54 = 0;
    }

    v40 = v39 + v38;
    if ( Curl_write_plain(a6, v10, &v52, v40, &v50) || v40 != v50 )
    {
      Curl_failf((int)v8, "Failed to send SOCKS5 sub-negotiation request.");
      return 7;
    }

    if ( Curl_blockread_all((_DWORD **)a6, v10, (char *)&v52, 2u, &v49) || v49 != 2 )
    {
      Curl_failf((int)v8, "Unable to receive SOCKS5 sub-negotiation response.");
      return 7;
    }

    if ( v53 )
    {
      v20 = 7;
      Curl_failf((int)v8, "User was rejected by the SOCKS5 server (%d %d).", v52, v53);
      return v20;
    }
  }

  v52 = 5;
  v53 = 1;
  v54 = 0;
  if ( v9 )
  {
    v28 = Curl_resolv(a6, s, a4, &v51);
    if ( v28 == -1 || v28 == 1 )
    {
      return 6;
    }

    if ( v51 )
    {
      v29 = *v51;
      if ( *v51 )
      {
        v30 = *(_DWORD *)(v29 + 4);
        if ( v30 == 2 )
        {
          v55 = 1;
          v32 = 0;
          v33 = *(_DWORD *)(v29 + 24);
          do
          {
            v34 = *(unsigned __int8 *)(v33 + v32 + 4);
            v35 = (char *)(&v52 + v32++);
            v35[4] = v34;
            Curl_infof((int)v8, "%d\n", v34);
          }
          while ( v32 != 4 );

          v26 = 8;
        }
        else
        {
          if ( v30 != 10 )
          {
            Curl_resolv_unlock((int)v8, v51);
            goto LABEL_xF088;
          }

          v26 = 4;
          v55 = 4;
          v31 = *(_DWORD *)(v29 + 24);
          do
          {
            *(&v52 + v26) = *(_BYTE *)(v31 + v26 + 4);
            ++v26;
          }
          while ( v26 != 20 );
        }

        Curl_resolv_unlock((int)v8, v51);
        goto LABEL_xF014;
      }
    }

LABEL_xF088:
    Curl_failf((int)v8, "Failed to resolve \"%s\" for SOCKS5 connect.", s);
    return 6;
  }

  v25 = v12;
  v56 = v12;
  v26 = v12 + 5;
  v55 = 3;
  memcpy(&dest, s, v25);

LABEL_xF014:
  v27 = v26 + 2;
  *(&v52 + v26) = BYTE1(a4);
  *(&v52 + v26 + 1) = a4;
  v20 = Curl_write_plain(a6, v10, &v52, v26 + 2, &v50);
  if ( v20 || v27 != v50 )
  {
    Curl_failf((int)v8, "Failed to send SOCKS5 connect request.");
    return 7;
  }

  if ( Curl_blockread_all((_DWORD **)a6, v10, (char *)&v52, 10u, &v49) || v49 != 10 )
  {
LABEL_xF246:
    Curl_failf((int)v8, "Failed to receive SOCKS5 connect request ack.");
    return 7;
  }

  if ( v52 != 5 )
  {
    Curl_failf((int)v8, "SOCKS5 reply has wrong version, version should be 5.");
    return 7;
  }

  v42 = v55;
  if ( !v53 )
  {
    if ( v55 == 3 )
    {
      v42 = v56 + 7;
      if ( v42 <= 10 )
      {
        goto LABEL_xF292;
      }
    }
    else
    {
      if ( v55 != 4 )
      {
        goto LABEL_xF292;
      }

      v42 = 22;
    }

    v43 = v42 - 10;
    if ( Curl_blockread_all((_DWORD **)a6, v10, v62, v42 - 10, &v49) )
    {
      goto LABEL_xF246;
    }

    v42 = v49;
    if ( v43 != v49 )
    {
      goto LABEL_xF246;
    }

LABEL_xF292:
    curlx_nonblock(v10, 1, v41, v42);
    return v20;
  }

  if ( v55 == 1 )
  {
    v20 = 7;
    Curl_failf(
      (int)v8,
      "Can't complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",
      v56,
      dest,
      v58,
      v59,
      v61 | (v60 << 8),
      v53);
  }

  else if ( v55 == 3 )
  {
    v20 = 7;
    Curl_failf((int)v8, "Can't complete SOCKS5 connection to %s:%d. (%d)", s, v61 | (v60 << 8), v53);
  }
  else
  {
    v20 = 7;
    if ( v55 == 4 )
    {
      Curl_failf(
        (int)v8,
        "Can't complete SOCKS5 connection to %02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%d. (%d)",
        v56,
        dest,
        v58,
        v59,
        v60,
        v61,
        (unsigned __int8)v62[0],
        (unsigned __int8)v62[1],
        (unsigned __int8)v62[2],
        (unsigned __int8)v62[3],
        (unsigned __int8)v62[4],
        (unsigned __int8)v62[5],
        (unsigned __int8)v62[6],
        (unsigned __int8)v62[7],
        (unsigned __int8)v62[8],
        (unsigned __int8)v62[9],
        v61 | (v60 << 8),
        v53);
    }
  }

  return v20;
}
