// net/http.http2ConfigureServer
error_0 __gostk net_http_http2ConfigureServer(net_http_Server_0 *s, net_http_http2Server_0 *conf)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2Server *p_net_http_http2Server; // r1
  net_http_http2serverInternalState *p_net_http_http2serverInternalState; // r1
  runtime_hmap *v7; // r0
  net_http_http2Server_0 *v8; // r0
  char MaxHandlers; // t1
  __int64 IdleTimeout; // r2
  void (**f)(void); // r0
  net_http_http2serverInternalState_0 *state; // r3
  net_http_Server_0 *v13; // r0
  crypto_tls_Config_0 *TLSConfig; // r1
  uint16 *array; // r2
  signed __int32 len; // r1
  signed __int32 v17; // r3
  int v18; // r4
  crypto_tls_Config *p_crypto_tls_Config; // r1
  crypto_tls_Config_0 *v20; // r1
  string *v21; // r2
  signed __int32 v22; // r1
  signed __int32 i; // r3
  bool v24; // cc
  uint8 *str; // r5
  crypto_tls_Config_0 *v26; // r1
  unsigned int cap; // r2
  unsigned int v28; // r3
  string *v29; // r4
  string *v30; // r1
  int v31; // r2
  crypto_tls_Config_0 *v32; // r3
  unsigned int v33; // r1
  uint8 *v34; // r2
  int v35; // r2
  crypto_tls_Config_0 *v36; // r1
  string *v37; // r4
  signed __int32 v38; // r1
  signed __int32 j; // r5
  bool v40; // cc
  uint8 *v41; // r7
  crypto_tls_Config_0 *v42; // r1
  unsigned int v43; // r4
  unsigned int v44; // r5
  string *v45; // r6
  string *v46; // r1
  int v47; // r2
  crypto_tls_Config_0 *v48; // r3
  unsigned int v49; // r1
  uint8 *v50; // r4
  runtime_hmap *v51; // r1
  net_http_Server_0 *v52; // r0
  void (**v53)(net_http_Server_0 *, crypto_tls_Conn_0 *, net_http_Handler_0); // r0
  net_http_http2Server_0 *v54; // r1
  char *v55; // r0
  char v56; // t1
  func_ptr_net_http_Server_comma__ptr_crypto_tls_Conn_comma_net_http_Handler v57; // r1
  int v58; // r5
  string typ; // [sp+4h] [bp-48h]
  interface__0 typa; // [sp+4h] [bp-48h]
  _slice_interface__0 oldCap; // [sp+Ch] [bp-40h] BYREF
  runtime_slice v62; // [sp+18h] [bp-34h]
  signed __int32 v63; // [sp+28h] [bp-24h]
  signed __int32 v64; // [sp+2Ch] [bp-20h]
  int v65; // [sp+30h] [bp-1Ch]
  string *v66; // [sp+34h] [bp-18h]
  string *v67; // [sp+38h] [bp-14h]
  net_http_http2Server_0 *h2; // [sp+3Ch] [bp-10h]
  func_ptr_net_http_Server_comma__ptr_crypto_tls_Conn_comma_net_http_Handler protoHandler; // [sp+40h] [bp-Ch]
  crypto_tls_Config_0 *v70; // [sp+44h] [bp-8h]
  runtime_hmap *v71; // [sp+48h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !s )
  {
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &st.Data[4];
    runtime_gopanic(typa);
  }

  p_net_http_http2Server = (net_http_http2Server *)conf;
  if ( !conf )
  {
    p_net_http_http2Server = (net_http_http2Server *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2Server);
  }

  h2 = (net_http_http2Server_0 *)p_net_http_http2Server;
  v71 = runtime_makemap_small();
  p_net_http_http2serverInternalState = (net_http_http2serverInternalState *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverInternalState);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = v71;
    *v2 = v71;
  }
  else
  {
    v7 = v71;
  }

  p_net_http_http2serverInternalState->activeConns = v7;
  v8 = h2;
  MaxHandlers = h2->MaxHandlers;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = p_net_http_http2serverInternalState;
    v2[1] = v8->state;
  }

  v8->state = (net_http_http2serverInternalState_0 *)p_net_http_http2serverInternalState;
  if ( HIDWORD(v8->IdleTimeout) == 0 && LODWORD(v8->IdleTimeout) == 0 )
  {
    IdleTimeout = s->IdleTimeout;
    if ( HIDWORD(IdleTimeout) != 0 || (_DWORD)IdleTimeout != 0 )
    {
      LODWORD(v8->IdleTimeout) = IdleTimeout;
    }
    else
    {
      HIDWORD(IdleTimeout) = HIDWORD(s->ReadTimeout);
      LODWORD(v8->IdleTimeout) = s->ReadTimeout;
    }

    HIDWORD(v8->IdleTimeout) = HIDWORD(IdleTimeout);
  }

  f = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2D6348);
  *f = (void (*)(void))net_http__ptr_http2serverInternalState_startGracefulShutdown_fm;
  state = h2->state;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v2 = state;
  }

  f[1] = (void (*)(void))state;
  net_http__ptr_Server_RegisterOnShutdown(s, f);
  v13 = s;
  TLSConfig = s->TLSConfig;
  if ( TLSConfig )
  {
    array = TLSConfig->CipherSuites.array;
    if ( array )
    {
      if ( TLSConfig->MinVersion < 772u )
      {
        len = TLSConfig->CipherSuites.len;
        v17 = 0;
        v18 = 0;
        while ( v17 < len )
        {
          v58 = array[v17];
          if ( v58 == 49195 || v58 == 49199 )
          {
            v18 = 1;
          }

          ++v17;
        }

        if ( !v18 )
        {
          typ.str = (uint8 *)"http2: TLSConfig.CipherSuites is missing an HTTP/2-required AES_128_GCM_SHA256 cipher (need"
                             " at least one of TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256 or TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256)";
          typ.len = 189;
          memset(&oldCap, 0, sizeof(oldCap));
          return fmt_Errorf(typ, oldCap);
        }
      }
    }
  }
  else
  {
    p_crypto_tls_Config = (crypto_tls_Config *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_Config);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p_crypto_tls_Config;
      v13 = s;
      v2[1] = s->TLSConfig;
    }
    else
    {
      v13 = s;
    }

    v13->TLSConfig = (crypto_tls_Config_0 *)p_crypto_tls_Config;
  }

  v13->TLSConfig->PreferServerCipherSuites = 1;
  v20 = v13->TLSConfig;
  v21 = v20->NextProtos.array;
  v67 = v21;
  v22 = v20->NextProtos.len;
  v64 = v22;
  for ( i = 0; ; ++i )
  {
    v24 = i < v22;
    if ( i >= v22 )
    {
      break;
    }

    str = v21[i].str;
    if ( v21[i].len == 2 )
    {
      v65 = i;
      runtime_memequal();
      if ( LOBYTE(oldCap.len) )
      {
        v24 = v65 < v64;
        v13 = s;
        break;
      }

      v13 = s;
      v22 = v64;
      v21 = v67;
      i = v65;
    }
  }

  if ( !v24 )
  {
    v26 = v13->TLSConfig;
    cap = v26->NextProtos.cap;
    v28 = v26->NextProtos.len + 1;
    v29 = v26->NextProtos.array;
    if ( cap < v28 )
    {
      v70 = v13->TLSConfig;
      v62 = runtime_growslice(v29, v28, cap, 1, (internal_abi_Type *)&RTYPE_string);
      v30 = (string *)v62.array;
      v31 = v62.len;
      v32 = v70;
      v70->NextProtos.cap = v62.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v30;
        v2[1] = v32->NextProtos.array;
      }

      v32->NextProtos.array = v30;
      v13 = s;
      v29 = v30;
      v26 = v32;
      v28 = v31;
    }

    v26->NextProtos.len = v28;
    v33 = v28 - 1;
    v29[v28 - 1].len = 2;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v34 = v29[v33].str;
      runtime_gcWriteBarrier1();
      *v2 = v35;
    }

    strcpy((char *)&v29[v33], "\xF7\x88\x30");
  }

  v36 = v13->TLSConfig;
  v37 = v36->NextProtos.array;
  v66 = v37;
  v38 = v36->NextProtos.len;
  v63 = v38;
  for ( j = 0; ; ++j )
  {
    v40 = j < v38;
    if ( j >= v38 )
    {
      break;
    }

    v41 = v37[j].str;
    if ( v37[j].len == 8 )
    {
      runtime_memequal();
      if ( LOBYTE(oldCap.len) )
      {
        v40 = j < v63;
        v13 = s;
        break;
      }

      v13 = s;
      v38 = v63;
      v37 = v66;
    }
  }

  if ( !v40 )
  {
    v42 = v13->TLSConfig;
    v43 = v42->NextProtos.cap;
    v44 = v42->NextProtos.len + 1;
    v45 = v42->NextProtos.array;
    if ( v43 < v44 )
    {
      v70 = v13->TLSConfig;
      v62 = runtime_growslice(v45, v44, v43, 1, (internal_abi_Type *)&RTYPE_string);
      v46 = (string *)v62.array;
      v47 = v62.len;
      v48 = v70;
      v70->NextProtos.cap = v62.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v46;
        v2[1] = v48->NextProtos.array;
      }

      v48->NextProtos.array = v46;
      v13 = s;
      v45 = v46;
      v44 = v47;
      v42 = v48;
    }

    v42->NextProtos.len = v44;
    v49 = v44 - 1;
    v45[v44 - 1].len = 8;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v50 = v45[v49].str;
      runtime_gcWriteBarrier1();
      *v2 = v50;
    }

    v45[v49].str = (uint8 *)"http/1.1";
  }

  if ( !v13->TLSNextProto )
  {
    v51 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v51;
      v52 = s;
      v2[1] = s->TLSNextProto;
    }
    else
    {
      v52 = s;
    }

    v52->TLSNextProto = (map_string_func_ptr_net_http_Server_comma__ptr_crypto_tls_Conn_comma_net_http_Handler)v51;
  }

  v53 = (void (**)(net_http_Server_0 *, crypto_tls_Conn_0 *, net_http_Handler_0))runtime_newobject((internal_abi_Type *)&stru_2D61E0);
  *v53 = net_http_http2ConfigureServer_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v54 = h2;
    *v2 = h2;
  }
  else
  {
    v54 = h2;
  }

  protoHandler = v53;
  v53[1] = (void (*)(net_http_Server_0 *, crypto_tls_Conn_0 *, net_http_Handler_0))v54;
  v55 = (char *)runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_map_string_func_ptr_net_http_Server_comma___ptr_crypto_tls_Conn_comma__net_http_Handler,
                  (runtime_hmap *)s->TLSNextProto,
                  (string)(*(unsigned int *)asc_272364 | 0x200000000LL));
  v56 = *v55;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v57 = protoHandler;
    *v2 = protoHandler;
    v2[1] = *(_DWORD *)v55;
  }
  else
  {
    v57 = protoHandler;
  }

  *(_DWORD *)v55 = v57;
  return 0;
}
