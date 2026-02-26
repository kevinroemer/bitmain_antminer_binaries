bool __fastcall tls_construct_client_hello(_DWORD *a1, int a2)
{
  _DWORD *v4; // r6
  int v5; // r0
  int v6; // r1
  _BYTE *v7; // r2
  _BYTE *v8; // r3
  int v9; // t1
  int v10; // r1
  int v11; // r1
  unsigned int v12; // r2
  int v13; // r3
  int new_session; // r6
  int v16; // r3
  _DWORD *v17; // r3
  size_t v18; // r6
  int ciphers; // r8
  int v20; // r1
  int v21; // r2
  unsigned int v22; // r10
  int v23; // r3
  unsigned int v24; // r9
  int v25; // r3
  int v26; // r6
  _BOOL4 v27; // r5
  int v28; // r11
  _BOOL4 v29; // r0
  _DWORD *v30; // r7
  int v31; // r3
  int v32; // r3
  int v33; // r3
  int v34; // r3
  _BOOL4 v35; // r11
  int v36; // r5
  int v37; // r3
  int v38; // r2
  int v39; // r5
  int v40; // r1
  int v41; // r0
  int v42; // r3
  int v43; // r9
  int v44; // r7
  int v45; // r1
  __int64 v46; // r0
  int v47; // r3
  int v48; // [sp+Ch] [bp-10h]
  _DWORD v49[2]; // [sp+14h] [bp-8h] BYREF

  v4 = (_DWORD *)a1[285];
  v5 = ssl_set_client_hello_version();
  if ( v5 )
  {
    ossl_statem_fatal(a1, 80, 487, v5, (int)"ssl/statem/statem_clnt.c", 1114);
    return 0;
  }

  if ( !v4 || !ssl_version_supported(a1, *v4, 0) || !SSL_SESSION_is_resumable(v4) )
  {
    v6 = a1[275];
    if ( v6 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) == 0 )
      {
        goto LABEL_xDD5C;
      }

      v7 = (_BYTE *)(a1[31] + 172);
      goto LABEL_xDD48;
    }

    new_session = ssl_get_new_session((int)a1, 0);
    if ( !new_session )
    {
      return new_session;
    }
  }

  v7 = (_BYTE *)(a1[31] + 172);
  if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) == 0 )
  {
    if ( !a1[275] )
    {
LABEL_xDE1E:
      new_session = 0;
      if ( ssl_fill_hello_random((int)a1, 0, v7, 32u, 0) <= 0 )
      {
        v16 = 1151;
        goto LABEL_xDE38;
      }
    }

    goto LABEL_xDD5C;
  }

LABEL_xDD48:
  v8 = v7 - 1;
  while ( 1 )
  {
    v9 = (unsigned __int8)*++v8;
    v6 = v9;
    if ( v9 )
    {
      break;
    }

    if ( v7 + 31 == v8 )
    {
      goto LABEL_xDE1E;
    }
  }

LABEL_xDD5C:
  if ( !WPACKET_put_bytes__(a2, v6, a1[321], (int)a1[321] >> 31, 2) || (v10 = a1[31], !WPACKET_memcpy(a2)) )
  {
    v13 = 1191;
    goto LABEL_xDDE0;
  }

  if ( !a1[8] )
  {
    v17 = (_DWORD *)a1[285];
    if ( *v17 != 772 )
    {
      v18 = v17[82];
      if ( *a1 == 772 )
      {
        a1[298] = v18;
        memcpy(a1 + 290, v17 + 83, v18);
      }

      if ( !WPACKET_start_sub_packet_len__(a2, 1) )
      {
        goto LABEL_xDEA6;
      }

      if ( !v18 )
      {
        goto LABEL_xDD9C;
      }

      goto LABEL_xDE96;
    }
  }

  if ( *a1 == 772 && (a1[315] & 0x100000) != 0 )
  {
    new_session = a1[275];
    a1[298] = 32;
    if ( !new_session && RAND_bytes(a1 + 290, 32) <= 0 )
    {
      v16 = 1207;
      goto LABEL_xDE38;
    }

    if ( !WPACKET_start_sub_packet_len__(a2, 1) )
    {
      goto LABEL_xDEA6;
    }

LABEL_xDE96:
    if ( !WPACKET_memcpy(a2) )
    {
      goto LABEL_xDEA6;
    }

    goto LABEL_xDD9C;
  }

  if ( !WPACKET_start_sub_packet_len__(a2, 1) )
  {
LABEL_xDEA6:
    v13 = 1226;
    goto LABEL_xDDE0;
  }

LABEL_xDD9C:
  if ( !WPACKET_close(a2) )
  {
    goto LABEL_xDEA6;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) != 0 )
  {
    v11 = a1[32];
    v12 = *(_DWORD *)(v11 + 256);
    if ( v12 > 256 || !WPACKET_sub_memcpy__(a2, v11, v12, 1) )
    {
      v13 = 1236;

LABEL_xDDE0:
      ossl_statem_fatal(a1, 80, 487, 68, (int)"ssl/statem/statem_clnt.c", v13);
      return 0;
    }
  }

  new_session = WPACKET_start_sub_packet_len__(a2, 2);
  if ( !new_session )
  {
    v16 = 1244;
    goto LABEL_xDE38;
  }

  ciphers = SSL_get_ciphers((int)a1);
  v48 = a1[379];
  if ( !ssl_set_client_disabled(a1) )
  {
    ossl_statem_fatal(a1, 80, 425, 191, (int)"ssl/statem/statem_clnt.c", 3745);
    return 0;
  }

  if ( !ciphers )
  {
    v47 = 3751;

LABEL_xE19E:
    ossl_statem_fatal(a1, 80, 425, 68, (int)"ssl/statem/statem_clnt.c", v47);
    return 0;
  }

  v20 = 65534;
  v21 = a1[316];
  v22 = 65530;
  v23 = 65532;
  if ( v48 )
  {
    v22 = 65532;
    v23 = 65534;
  }

  v24 = 0;
  if ( (v21 & 0x80) == 0 )
  {
    v22 = v23;
  }

  v25 = a2;
  v26 = 0;
  v27 = 0;
  v28 = v25;
  while ( 1 )
  {
    v29 = v26 < OPENSSL_sk_num(ciphers, v20, v21);
    if ( v24 >= v22 )
    {
      v29 = 0;
    }

    if ( !v29 )
    {
      break;
    }

    v30 = (_DWORD *)OPENSSL_sk_value(ciphers, v26);
    if ( ssl_cipher_disabled(a1, v30, 65537, 0) )
    {
      goto LABEL_xDF16;
    }

    if ( !(*(int (__fastcall **)(_DWORD *, int, _DWORD *))(a1[1] + 80))(v30, v28, v49) )
    {
      v47 = 3786;
      goto LABEL_xE19E;
    }

    if ( !v27 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) == 0 )
      {
        v21 = v30[9];
        v33 = *(_DWORD *)(a1[31] + 684);
        if ( v21 >= v33 )
        {
          v27 = v33 >= v30[8];
        }

        goto LABEL_xDF8A;
      }

      v21 = v30[11];
      v31 = a1[31];
      if ( v21 == 256 )
      {
        v20 = *(_DWORD *)(v31 + 684);
        if ( v20 == 256 )
        {
          v39 = v30[10];
          if ( v39 == 256 )
          {
            v39 = 65280;
          }

          v32 = 65280;
          goto LABEL_xE04E;
        }

        v32 = *(_DWORD *)(v31 + 684);
        v21 = 65280;
      }
      else
      {
        v32 = *(_DWORD *)(v31 + 684);
        if ( v32 == 256 )
        {
          v20 = 65280;
        }
        else
        {
          v20 = v32;
        }
      }

      if ( v20 >= v21 )
      {
        v39 = v30[10];
        if ( v39 == 256 )
        {
          v39 = 65280;
        }

        if ( v32 == 256 )
        {
          v32 = 65280;
        }

LABEL_xE04E:
        v27 = v32 <= v39;
      }
    }

LABEL_xDF8A:
    v24 += v49[0];

LABEL_xDF16:
    ++v26;
  }

  v34 = v28;
  v35 = v27;
  v36 = v34;
  v37 = !v35;
  if ( !v24 )
  {
    v37 |= 1u;
  }

  if ( v37 )
  {
    ossl_statem_fatal(a1, 80, 425, 181, (int)"ssl/statem/statem_clnt.c", 3808);
    if ( !v35 )
    {
      ERR_add_error_data(1, "No ciphers enabled for max supported SSL/TLS version", v38);
    }

    return 0;
  }

  if ( !v48 && !(*(int (__fastcall **)(void *, int, _DWORD *))(a1[1] + 80))(&scsv_27478, v36, v49) )
  {
    v47 = 3824;
    goto LABEL_xE19E;
  }

  if ( (a1[316] & 0x80) != 0 && !(*(int (__fastcall **)(void *, int, _DWORD *))(a1[1] + 80))(&scsv_27479, v36, v49) )
  {
    v47 = 3834;
    goto LABEL_xE19E;
  }

  new_session = WPACKET_close(v36);
  if ( !new_session )
  {
    v16 = 1254;
    goto LABEL_xDE38;
  }

  new_session = WPACKET_start_sub_packet_len__(v36, 1);
  if ( !new_session )
  {
    v16 = 1261;
    goto LABEL_xDE38;
  }

  if ( ssl_allow_compression(a1)
    && (v41 = *(_DWORD *)(a1[308] + 156)) != 0
    && ((v42 = *(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48), (v42 & 8) != 0) || *(int *)(a1[31] + 684) < 772)
    && (v43 = OPENSSL_sk_num(v41, v40, v42 << 28), v43 > 0) )
  {
    v44 = 0;
    while ( 1 )
    {
      v45 = v44++;
      v46 = OPENSSL_sk_value(*(_DWORD *)(a1[308] + 156), v45);
      if ( !WPACKET_put_bytes__(v36, HIDWORD(v46), *(_DWORD *)v46, *(int *)v46 >> 31, 1) )
      {
        break;
      }

      if ( v44 == v43 )
      {
        goto LABEL_xE15C;
      }
    }

    new_session = 0;
    v16 = 1274;

LABEL_xDE38:
    ossl_statem_fatal(a1, 80, 487, 68, (int)"ssl/statem/statem_clnt.c", v16);
  }
  else
  {
LABEL_xE15C:
    if ( !WPACKET_put_bytes__(v36, 1, 0, 0, 1) || !WPACKET_close(v36) )
    {
      v13 = 1283;
      goto LABEL_xDDE0;
    }

    return tls_construct_extensions(a1, v36, 128, 0, 0) != 0;
  }

  return new_session;
}
