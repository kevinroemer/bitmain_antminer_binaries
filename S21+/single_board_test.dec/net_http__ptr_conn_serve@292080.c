// net/http.(*conn).serve
void __gostk net_http__ptr_conn_serve(net_http_conn_0 *c, context_Context_0 ctx)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_conn_0 *v5; // r2
  uint8 *v6; // r1
  unsigned int v7; // r0
  unsigned int v8; // r2
  int v9; // r0
  void *data; // r3
  net_http_Server_0 *server; // r4
  crypto_tls_Conn_0 *len; // r3
  int ReadHeaderTimeout_high; // r6
  int ReadTimeout_high; // r6
  int WriteTimeout; // r5
  int WriteTimeout_high; // r4
  int v17; // r1
  _DWORD *v18; // r4
  unsigned int v19; // r5
  void (**v20)(void); // r1
  net_http_conn_0 *v21; // r0
  int v22; // r0
  net_http_connReader_0 *v23; // r1
  net_http_conn_0 *v24; // r0
  bufio_Reader_0 *v25; // r1
  net_http_conn_0 *v26; // r0
  bufio_Writer_0 *v27; // r1
  net_http_conn_0 *v28; // r0
  _ptr_internal_abi_InterfaceType v29; // r3
  int v30; // r0
  void (__fastcall *v31)(int); // r3
  int MaxHeaderBytes; // r1
  net_http_response_0 *v33; // r2
  error_0 v34; // kr10_8
  void *v35; // r2
  int ProtoMajor; // r1
  net_http_response_0 **v37; // r0
  net_http_Request_0 *v38; // r1
  net_http_response_0 *v39; // r3
  net_http_response_0 *v40; // r2
  runtime_hmap *Header; // r1
  int v42; // r0
  void *v43; // r2
  int v44; // r0
  net_http_connReader_0 *r; // r3
  void *v46; // r1
  net_http_Request_0 *v47; // r3
  _ptr_internal_abi_Type v48; // r1
  int v49; // r0
  void (__fastcall *v50)(int); // r2
  void *v51; // r2
  net_http_Server_0 *v52; // r3
  unsigned int IdleTimeout; // r4
  int IdleTimeout_high; // r5
  int v55; // r0
  _ptr_internal_abi_InterfaceType v56; // r1
  void (*v57)(void); // r3
  _ptr_internal_abi_InterfaceType v58; // r3
  int v59; // r0
  void (__fastcall *v60)(int); // r3
  net_http_Request_0 *v61; // r0
  int v62; // r0
  internal_abi_ITab *tab; // r1
  void *v64; // r2
  internal_abi_ITab *v65; // r1
  int v66; // r1
  uint8 *v67; // r2
  int v68; // r0
  internal_abi_ITab *v69; // r1
  void *v70; // r0
  internal_abi_ITab *v71; // r1
  unsigned int v72; // r7
  _BOOL4 v73; // r6
  int v74; // r0
  _ptr_internal_abi_InterfaceType Inter; // r1
  void (*v76)(void); // r3
  _ptr_internal_abi_Type Type; // r1
  void (*v78)(void); // r3
  int v79; // r0
  int v80; // r2
  int v81; // r4
  int v82; // r3
  char *v83; // r2
  char *v84; // r1
  char v85; // t1
  bool v86; // zf
  int v87; // r0
  io_Writer_0 v88; // r0
  __int64 v89; // r0
  int v90; // r2
  int v91; // r3
  int v92; // r0
  _ptr_internal_abi_InterfaceType v93; // r3
  int v94; // r0
  void (__fastcall *v95)(int); // r3
  _ptr_internal_abi_Type v96; // r3
  int v97; // r0
  void (__fastcall *v98)(int); // r3
  crypto_tls_ConnectionState_0 *v99; // r1
  net_http_conn_0 *v100; // r0
  crypto_tls_ConnectionState_0 *tlsState; // r2
  char Version; // t1
  net_http_conn_0 *v103; // r0
  crypto_tls_ConnectionState_0 *v104; // r3
  __int32 v105; // r4
  uint8 *str; // r3
  int v107; // r1
  void *v108; // r3
  _BYTE parent[104]; // [sp+4h] [bp-230h] BYREF
  char v110; // [sp+6Eh] [bp-1C6h] BYREF
  char v111; // [sp+6Fh] [bp-1C5h]
  char v112; // [sp+70h] [bp-1C4h]
  char v113; // [sp+71h] [bp-1C3h]
  char v114; // [sp+72h] [bp-1C2h]
  bool v115; // [sp+73h] [bp-1C1h]
  unsigned int v116; // [sp+74h] [bp-1C0h]
  int v117; // [sp+78h] [bp-1BCh]
  unsigned int v118; // [sp+7Ch] [bp-1B8h]
  int v119; // [sp+80h] [bp-1B4h]
  int code; // [sp+84h] [bp-1B0h]
  __int64 v121; // [sp+88h] [bp-1ACh]
  unsigned int v122; // [sp+90h] [bp-1A4h]
  int v123; // [sp+94h] [bp-1A0h]
  char *v124; // [sp+98h] [bp-19Ch]
  internal_abi_ITab *h_tab; // [sp+9Ch] [bp-198h]
  _DWORD v126[6]; // [sp+A0h] [bp-194h] BYREF
  unsigned int v127; // [sp+B8h] [bp-17Ch]
  unsigned int v128; // [sp+BCh] [bp-178h]
  internal_abi_ITab *ctx_tab_1; // [sp+C0h] [bp-174h]
  runtime__defer_0 v130; // [sp+C4h] [bp-170h] BYREF
  runtime__defer_0 d; // [sp+DCh] [bp-158h] BYREF
  int v132; // [sp+F4h] [bp-140h]
  string v133; // [sp+F8h] [bp-13Ch]
  net_http_Request_0 *req; // [sp+100h] [bp-134h]
  string v135; // [sp+104h] [bp-130h] BYREF
  int v136; // [sp+110h] [bp-124h] BYREF
  int v137; // [sp+114h] [bp-120h] BYREF
  io_Writer_0 v138; // [sp+118h] [bp-11Ch]
  uint8 *v139; // [sp+120h] [bp-114h]
  net_http_response_0 *inFlightResponse; // [sp+124h] [bp-110h] BYREF
  net_http_Server *v141; // [sp+128h] [bp-10Ch]
  func_ptr_net_http_Server_comma__ptr_crypto_tls_Conn_comma_net_http_Handler fn; // [sp+12Ch] [bp-108h]
  int *v143; // [sp+130h] [bp-104h]
  void *ctx_data_0; // [sp+134h] [bp-100h]
  net_http_initALPNRequest v; // [sp+138h] [bp-FCh] BYREF
  time_Time dl; // [sp+148h] [bp-ECh] BYREF
  _DWORD v147[5]; // [sp+1ACh] [bp-88h] BYREF
  io_Writer_0 v148; // [sp+1C0h] [bp-74h]
  void *v149; // [sp+1C8h] [bp-6Ch]
  sync_atomic_Pointer_net_http_response__1 *p_curReq; // [sp+1CCh] [bp-68h]
  net_http_response_0 *w; // [sp+1D0h] [bp-64h]
  void *ctx_data_1; // [sp+1D4h] [bp-60h]
  _DWORD v153[3]; // [sp+1D8h] [bp-5Ch] BYREF
  _DWORD v154[14]; // [sp+1E4h] [bp-50h] BYREF
  _DWORD v155[6]; // [sp+21Ch] [bp-18h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  *(_DWORD *)&parent[4] = ((int (__gostk *)(void *))c->rwc.tab[1].Hash)(c->rwc.data);
  if ( *(_DWORD *)&parent[4] )
  {
    *(_DWORD *)&parent[4] = (*(int (__gostk **)(_DWORD))(*(_DWORD *)&parent[4] + 16))(*(_DWORD *)&parent[8]);
    v6 = *(uint8 **)&parent[4];
    v5 = c;
    c->remoteAddr.len = *(_DWORD *)&parent[8];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v6;
      v2[1] = v5->remoteAddr.str;
    }

    v5->remoteAddr.str = v6;
  }
  else
  {
    v5 = c;
  }

  *(_DWORD *)&parent[4] = ((int (__gostk *)(void *))v5->rwc.tab[1].Inter)(v5->rwc.data);
  v7 = *(_DWORD *)&parent[4];
  if ( *(_DWORD *)&parent[4] )
  {
    v7 = *(_DWORD *)(*(_DWORD *)&parent[4] + 4);
  }

  v8 = *(_DWORD *)&parent[8];
  *(_DWORD *)&parent[8] = &RTYPE__ptr_net_http_contextKey;
  *(_DWORD *)&parent[12] = net_http_LocalAddrContextKey;
  *(context_Context_0 *)&parent[24] = context_WithValue(
                                        ctx,
                                        *(interface__0 *)&parent[8],
                                        (interface__0)__PAIR64__(v8, v7));
  ctx_data_0 = *(void **)&parent[28];
  h_tab = *(internal_abi_ITab **)&parent[24];
  inFlightResponse = nullptr;
  v153[0] = net_http__ptr_conn_serve_func1;
  v153[1] = c;
  v153[2] = &inFlightResponse;
  d.fn = (func)v153;
  runtime_deferprocStack(&d);
  if ( v9 )
  {
    runtime_deferreturn();
    return;
  }

  if ( (RTYPE **)c->rwc.tab != go_itab__ptr_crypto_tls_Conn_comma_net_Conn )
  {
    goto LABEL_x2224;
  }

  data = c->rwc.data;
  server = c->server;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v126);
  ReadHeaderTimeout_high = HIDWORD(server->ReadHeaderTimeout);
  v126[0] = server->ReadHeaderTimeout;
  v126[1] = ReadHeaderTimeout_high;
  ReadTimeout_high = HIDWORD(server->ReadTimeout);
  v126[2] = server->ReadTimeout;
  v126[3] = ReadTimeout_high;
  WriteTimeout = server->WriteTimeout;
  WriteTimeout_high = HIDWORD(server->WriteTimeout);
  v126[4] = WriteTimeout;
  v126[5] = WriteTimeout_high;
  v17 = 0;
  v18 = nullptr;
  v19 = 0;
  while ( v17 < 3 )
  {
    v72 = v126[2 * v17];
    v2 = (_DWORD *)v126[2 * v17 + 1];
    if ( (int)v2 < 0 || v2 == nullptr && v72 == 0 )
    {
      v2 = v18;
      v72 = v19;
    }

    else if ( (v18 != nullptr || v19 != 0) && (int)v18 <= (int)v2 && (v18 != v2 || v19 <= v72) )
    {
      v2 = v18;
      v72 = v19;
    }

    ++v17;
    v18 = v2;
    v19 = v72;
  }

  v133.len = (__int32)len;
  v73 = v19 != 0 && v18 == nullptr;
  v115 = v73 || (int)v18 > 0;
  if ( v73 || (int)v18 > 0 )
  {
    v121 = __PAIR64__((unsigned int)v18, v19);
    *(time_Time *)parent = time_Now();
    v74 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v74, &dl, parent);
    *(time_Time *)&parent[28] = time_Time_Add(*(time_Time *)parent, v121);
    ((void (*)(void))loc_8F0AC)();
    Inter = c->rwc.tab[2].Inter;
    *(_DWORD *)&parent[4] = ((int (__gostk *)(void *))loc_8F0AC)(c->rwc.data);
    v76();
    Type = c->rwc.tab[2].Type;
    *(_DWORD *)&parent[8] = ((int (__gostk *)(void *, _DWORD))loc_8F0AC)(c->rwc.data, *(_DWORD *)&parent[4]);
    v78();
    len = (crypto_tls_Conn_0 *)v133.len;
  }

  *(error_0 *)&parent[12] = crypto_tls__ptr_Conn_handshakeContext(
                              len,
                              (context_Context_0)__PAIR64__((unsigned int)ctx_data_0, (unsigned int)h_tab));
  if ( *(_DWORD *)&parent[12] )
  {
    if ( *(char **)&parent[12] == "`]-" )
    {
      v132 = *(_DWORD *)&parent[16];
      v117 = *(_DWORD *)&parent[12];
      ((void (*)(void))loc_8F0A4)();
      v79 = 0;
      v80 = v132;
    }
    else
    {
      v79 = ((int (__fastcall *)(_DWORD, time_Time *, _DWORD, _DWORD))loc_8ECB8)(
              0,
              &dl,
              *(_DWORD *)&parent[16],
              *(_DWORD *)&parent[12]);
    }

    v81 = v80;
    ((void (__fastcall *)(int, time_Time *, __int32 *))loc_8F0A4)(v79, &dl, &v135.len);
    if ( !v86 )
    {
      v87 = 0;

LABEL_x30E0:
      if ( v87 )
      {
        v88 = v138;
        if ( v138.tab )
        {
          ctx_data_1 = v138.data;
          *(_DWORD *)&parent[8] = runtime_typeAssert(&net_http__typeAssert_65, v138.tab->Type);
          v88 = (io_Writer_0)__PAIR64__((unsigned int)ctx_data_1, *(unsigned int *)&parent[8]);
        }

        *(_DWORD *)&parent[8] = "HTTP/1.0 400 Bad Request\r\n\r\nClient sent an HTTP request to an HTTPS server.\n";
        *(_DWORD *)&parent[12] = 76;
        *(retval_9AAB8 *)&parent[16] = io_WriteString(v88, *(string *)&parent[8]);
        *(_DWORD *)&parent[4] = ((int (__gostk *)(void *))v138.tab->Fun[0])(v138.data);
        HIDWORD(v89) = 46;
        LODWORD(v89) = "client sent an HTTP request to an HTTPS server";
      }
      else
      {
        *(_DWORD *)&parent[4] = (*(int (__gostk **)(int))(v82 + 12))(v81);
        v89 = *(_QWORD *)&parent[4];
      }

      v122 = HIDWORD(v89);
      v135.str = (uint8 *)v89;
      *(_DWORD *)&parent[4] = ((int (__gostk *)(void *))c->rwc.tab[1].Hash)(c->rwc.data);
      ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECC0)(
        0,
        v147,
        *(_DWORD *)&parent[8],
        *(_DWORD *)&parent[4]);
      if ( v91 )
      {
        v92 = *(_DWORD *)(v91 + 4);
      }
      else
      {
        v92 = 0;
      }

      v147[0] = v92;
      v147[1] = v90;
      *(_DWORD *)&parent[8] = runtime_convTstring((string)__PAIR64__(v122, (unsigned int)v135.str));
      v147[2] = &RTYPE_string;
      v147[3] = *(_DWORD *)&parent[8];
      *(_DWORD *)parent = c->server;
      *(_DWORD *)&parent[4] = "http: TLS handshake error from %s: %v";
      *(_DWORD *)&parent[8] = 37;
      *(_DWORD *)&parent[12] = v147;
      *(_QWORD *)&parent[16] = 8589934594LL;
      net_http__ptr_Server_logf(
        *(net_http_Server_0 **)parent,
        *(string *)&parent[4],
        *(_slice_interface__0 *)&parent[12]);
      runtime_deferreturn();
      return;
    }

    if ( !v138.tab )
    {
      v87 = 0;
      goto LABEL_x30E0;
    }

    v83 = &v110;
    v84 = (char *)&v136;
    do
    {
      v85 = *v84++;
      *v83++ = v85;
    }
    while ( (int)v84 <= (int)&v137 );

    if ( v110 > 72 )
    {
      if ( v110 == 79 && v111 == 80 && v112 == 84 && v113 == 73 && v114 == 79 )
      {
        goto LABEL_x30C4;
      }

      v86 = v110 == 80;
      if ( v110 == 80 )
      {
        if ( v111 == 79 )
        {
          if ( v112 == 83 )
          {
            if ( v113 == 84 )
            {
              if ( v114 == 32 )
              {
                goto LABEL_x30C4;
              }

              v86 = v110 == 80;
            }
            else
            {
              v86 = v110 == 80;
            }
          }
          else
          {
            v86 = v110 == 80;
          }
        }
        else
        {
          v86 = v110 == 80;
        }
      }

      if ( !v86 || v111 != 85 || v112 != 84 || v113 != 32 || v114 != 47 )
      {
        goto LABEL_x30CC;
      }
    }

    else if ( (v110 != 71 || v111 != 69 || v112 != 84 || v113 != 32 || v114 != 47)
           && (v110 != 72 || v111 != 69 || v112 != 65 || v113 != 68 || v114 != 32) )
    {
LABEL_x30CC:
      v87 = 0;
      goto LABEL_x30E0;
    }

LABEL_x30C4:
    v87 = 1;
    goto LABEL_x30E0;
  }

  if ( v115 )
  {
    v93 = c->rwc.tab[2].Inter;
    *(_DWORD *)parent = c->rwc.data;
    v94 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, &parent[4]);
    v95(v94);
    v96 = c->rwc.tab[2].Type;
    *(_DWORD *)parent = c->rwc.data;
    v97 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, &parent[4]);
    v98(v97);
  }

  *(_DWORD *)&parent[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ConnectionState);
  v99 = *(crypto_tls_ConnectionState_0 **)&parent[4];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v99;
    v100 = c;
    v2[1] = c->tlsState;
  }
  else
  {
    v100 = c;
  }

  v100->tlsState = v99;
  *(crypto_tls_ConnectionState_0 *)&parent[4] = crypto_tls__ptr_Conn_ConnectionState((crypto_tls_Conn_0 *)v133.len);
  ((void (*)(void))loc_8F00C)();
  tlsState = c->tlsState;
  Version = tlsState->Version;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v147[4] = c->tlsState;
    runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_ConnectionState, tlsState, &dl);
  }

  ((void (*)(void))loc_8F00C)();
  v103 = c;
  v104 = c->tlsState;
  v105 = v104->NegotiatedProtocol.len;
  str = v104->NegotiatedProtocol.str;
  if ( !v105 )
  {
    goto LABEL_x33F4;
  }

  if ( v105 == 8 )
  {
    v139 = str;
    v123 = 8;
    *(_DWORD *)parent = str;
    *(_DWORD *)&parent[4] = "http/1.0";
    *(_DWORD *)&parent[8] = 8;
    runtime_memequal();
    if ( parent[12] )
    {
      v103 = c;
      str = v139;
      v105 = v123;

LABEL_x33F4:
      v107 = 0;
      goto LABEL_x340C;
    }

    *(_DWORD *)parent = v139;
    *(_DWORD *)&parent[4] = "http/1.1";
    *(_DWORD *)&parent[8] = 8;
    runtime_memequal();
    if ( parent[12] )
    {
      v103 = c;
      str = v139;
      v105 = v123;
      goto LABEL_x33F4;
    }

    v103 = c;
    str = v139;
    v105 = v123;
  }

  v107 = 1;

LABEL_x340C:
  if ( v107 )
  {
    *(_DWORD *)&parent[16] = runtime_mapaccess1_faststr(
                               (internal_abi_MapType *)&RTYPE_map_string_func_ptr_net_http_Server_comma___ptr_crypto_tls_Conn_comma__net_http_Handler,
                               (runtime_hmap *)v103->server->TLSNextProto,
                               (string)__PAIR64__(v105, (unsigned int)str));
    if ( **(_DWORD **)&parent[16] )
    {
      fn = **(func_ptr_net_http_Server_comma__ptr_crypto_tls_Conn_comma_net_http_Handler **)&parent[16];
      v141 = (net_http_Server *)c->server;
      v108 = c->rwc.data;
      *(_DWORD *)&parent[4] = c->rwc.tab;
      *(_DWORD *)&parent[8] = v108;
      net_http__ptr_conn_setState(c, *(net_Conn_0 *)&parent[4], 1, 0);
      v.ctx.tab = h_tab;
      v.ctx.data = ctx_data_0;
      v.c = (_ptr_crypto_tls_Conn)v133.len;
      v.h.srv = v141;
      *(_DWORD *)&parent[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_http_initALPNRequest, &v);
      *(_DWORD *)&parent[16] = ((int (__gostk *)(net_http_Server_0 *, __int32, const char *, _DWORD))*fn)(
                                 c->server,
                                 v133.len,
                                 "(Y-",
                                 *(_DWORD *)&parent[8]);
    }

LABEL_x34E0:
    runtime_deferreturn();
    return;
  }

LABEL_x2224:
  *(retval_119750 *)&parent[8] = context_WithCancel((context_Context_0)__PAIR64__(
                                                                         (unsigned int)ctx_data_0,
                                                                         (unsigned int)h_tab));
  v20 = *(void (***)(void))&parent[16];
  ctx_data_1 = *(void **)&parent[12];
  ctx_tab_1 = *(internal_abi_ITab **)&parent[8];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v20;
    v21 = c;
    v2[1] = c->cancelCtx;
  }
  else
  {
    v21 = c;
  }

  v21->cancelCtx = v20;
  v130.fn = v20;
  runtime_deferprocStack(&v130);
  if ( v22 )
  {
    goto LABEL_x34E0;
  }

  *(_DWORD *)&parent[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_connReader);
  v23 = *(net_http_connReader_0 **)&parent[4];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v24 = c;
    *v2 = c;
    v2[1] = v23;
    v2[2] = c->r;
  }
  else
  {
    v24 = c;
  }

  v23->conn = v24;
  v24->r = v23;
  *(_DWORD *)parent = go_itab__ptr_net_http_connReader_comma_io_Reader;
  *(_DWORD *)&parent[4] = v23;
  *(_DWORD *)&parent[8] = net_http_newBufioReader(*(io_Reader_0 *)parent);
  v25 = *(bufio_Reader_0 **)&parent[8];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v25;
    v26 = c;
    v2[1] = c->bufr;
  }
  else
  {
    v26 = c;
  }

  v26->bufr = v25;
  *(_DWORD *)parent = "xW-";
  *(_DWORD *)&parent[4] = v26;
  *(_DWORD *)&parent[12] = net_http_newBufioWriterSize(*(io_Writer_0 *)parent, 4096);
  v27 = *(bufio_Writer_0 **)&parent[12];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v27;
    v28 = c;
    v2[1] = c->bufw;
  }
  else
  {
    v28 = c;
  }

  v28->bufw = v27;
  while ( 1 )
  {
    *(retval_28DDE4 *)&parent[12] = net_http__ptr_conn_readRequest(
                                      v28,
                                      (context_Context_0)__PAIR64__((unsigned int)ctx_data_1, (unsigned int)ctx_tab_1));
    MaxHeaderBytes = c->server->MaxHeaderBytes;
    v33 = *(net_http_response_0 **)&parent[12];
    v34 = *(error_0 *)&parent[16];
    if ( MaxHeaderBytes <= 0 )
    {
      MaxHeaderBytes = 1048576;
    }

    v143 = *(int **)&parent[20];
    v124 = *(char **)&parent[16];
    w = *(net_http_response_0 **)&parent[12];
    if ( MaxHeaderBytes + 4096 != LODWORD(c->r->remain)
      || HIDWORD(c->r->remain) != (unsigned __int64)(MaxHeaderBytes + 4096LL) >> 32 )
    {
      v35 = c->rwc.data;
      *(_DWORD *)&parent[4] = c->rwc.tab;
      *(_DWORD *)&parent[8] = v35;
      net_http__ptr_conn_setState(c, *(net_Conn_0 *)&parent[4], 1, 1);
      v33 = w;
      v34 = (error_0)__PAIR64__((unsigned int)v143, (unsigned int)v124);
    }

    if ( v34.tab )
    {
      break;
    }

    req = v33->req;
    parent[4] = net_http__ptr_Request_expectsContinue(req);
    if ( parent[4] )
    {
      ProtoMajor = req->ProtoMajor;
      if ( (ProtoMajor > 1 || ProtoMajor == 1 && req->ProtoMinor > 0)
        && (HIDWORD(req->ContentLength) != 0 || LODWORD(req->ContentLength) != 0) )
      {
        *(_DWORD *)&parent[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_expectContinueReader);
        v37 = *(net_http_response_0 ***)&parent[4];
        v38 = req;
        v39 = (net_http_response_0 *)req->Body.data;
        *(_DWORD *)(*(_DWORD *)&parent[4] + 4) = req->Body.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          *v2 = v39;
          v40 = w;
          v2[1] = w;
          v2[2] = v37;
          v2[3] = v38->Body.data;
        }
        else
        {
          v40 = w;
        }

        v37[2] = v39;
        *v37 = v40;
        v38->Body.tab = (internal_abi_ITab *)go_itab__ptr_net_http_expectContinueReader_comma_io_ReadCloser;
        v38->Body.data = v37;
        *(_DWORD *)parent = &v40->canWriteContinue;
        *(_DWORD *)&parent[4] = 1;
        sync_atomic_StoreUint32();
      }
    }
    else
    {
      Header = (runtime_hmap *)req->Header;
      *(_DWORD *)&parent[8] = "Expect";
      *(_DWORD *)&parent[12] = 6;
      *(_DWORD *)&parent[16] = runtime_mapaccess1_faststr(
                                 (internal_abi_MapType *)&RTYPE_net_http_Header,
                                 Header,
                                 *(string *)&parent[8]);
      if ( *(_DWORD *)(*(_DWORD *)&parent[16] + 4) )
      {
        v42 = *(_DWORD *)(**(_DWORD **)&parent[16] + 4);
      }
      else
      {
        v42 = 0;
      }

      if ( v42 )
      {
        net_http__ptr_response_sendExpectationFailed(w);
        runtime_deferreturn();
        return;
      }
    }

    p_curReq = &c->curReq;
    sync_atomic_StorePointer(&c->curReq.v, w);
    v43 = req->Body.data;
    *(_DWORD *)parent = req->Body.tab;
    *(_DWORD *)&parent[4] = v43;
    parent[8] = net_http_requestBodyRemains(*(io_ReadCloser_0 *)parent);
    if ( parent[8] )
    {
      *(_DWORD *)&parent[4] = runtime_newobject((internal_abi_Type *)&stru_2D62B8);
      v44 = *(_DWORD *)&parent[4];
      **(_DWORD **)&parent[4] = net_http__ptr_connReader_startBackgroundRead_fm;
      r = w->conn->r;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = r;
      }

      *(_DWORD *)(v44 + 4) = r;
      v46 = req->Body.data;
      *(_DWORD *)parent = req->Body.tab;
      *(_DWORD *)&parent[4] = v46;
      net_http_registerOnHitEOF(*(io_ReadCloser_0 *)parent, (func)v44);
    }
    else
    {
      net_http__ptr_connReader_startBackgroundRead(w->conn->r);
    }

    inFlightResponse = w;
    v47 = w->req;
    *(_DWORD *)parent = c->server;
    *(_DWORD *)&parent[4] = go_itab__ptr_net_http_response_comma_net_http_ResponseWriter;
    *(_DWORD *)&parent[8] = w;
    net_http_serverHandler_ServeHTTP(*(net_http_serverHandler_0 *)parent, *(net_http_ResponseWriter_0 *)&parent[4], v47);
    inFlightResponse = nullptr;
    (*w->cancelCtx)();
    parent[4] = net_http__ptr_conn_hijacked(c);
    if ( parent[4] )
    {
      goto LABEL_x34E0;
    }

    net_http__ptr_response_finishRequest(w);
    v48 = c->rwc.tab[2].Type;
    *(_DWORD *)parent = c->rwc.data;
    v49 = ((int (__fastcall *)(_DWORD, _BYTE *, _ptr_internal_abi_Type))loc_8ECBC)(0, &parent[4], v48);
    v50(v49);
    parent[4] = net_http__ptr_response_shouldReuseConnection(w);
    if ( !parent[4] )
    {
      if ( w->requestBodyLimitHit
        || ((v61 = w->req, (internal_abi_Type **)v61->Body.tab != go_itab__ptr_net_http_body_comma_io_ReadCloser)
          ? (v62 = 0)
          : (parent[4] = net_http__ptr_body_didEarlyClose((net_http_body_0 *)v61->Body.data), v62 = parent[4]),
            v62) )
      {
        net_http__ptr_conn_closeWriteAndWait(c);
      }

      goto LABEL_x34E0;
    }

    v51 = c->rwc.data;
    *(_DWORD *)&parent[4] = c->rwc.tab;
    *(_DWORD *)&parent[8] = v51;
    net_http__ptr_conn_setState(c, *(net_Conn_0 *)&parent[4], 2, 1);
    sync_atomic_StorePointer(&p_curReq->v, nullptr);
    parent[4] = net_http__ptr_Server_doKeepAlives(w->conn->server);
    if ( !parent[4] )
    {
      goto LABEL_x34E0;
    }

    v52 = c->server;
    IdleTimeout = c->server->IdleTimeout;
    IdleTimeout_high = HIDWORD(c->server->IdleTimeout);
    if ( IdleTimeout_high == 0 && IdleTimeout == 0 )
    {
      IdleTimeout = v52->ReadTimeout;
      IdleTimeout_high = HIDWORD(v52->ReadTimeout);
    }

    if ( IdleTimeout_high > 0 || IdleTimeout != 0 && IdleTimeout_high == 0 )
    {
      v116 = IdleTimeout;
      v118 = IdleTimeout_high;
      *(time_Time *)parent = time_Now();
      v55 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v55, &dl, parent);
      *(time_Time *)&parent[28] = time_Time_Add(*(time_Time *)parent, __SPAIR64__(v118, v116));
      ((void (*)(void))loc_8F0AC)();
      v56 = c->rwc.tab[2].Inter;
      *(_DWORD *)&parent[4] = ((int (__gostk *)(void *))loc_8F0AC)(c->rwc.data);
      v57();
    }
    else
    {
      v58 = c->rwc.tab[2].Inter;
      *(_DWORD *)parent = c->rwc.data;
      v59 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, &parent[4]);
      v60(v59);
    }

    *(retval_A7514 *)&parent[8] = bufio__ptr_Reader_Peek(c->bufr, 4);
    if ( *(_DWORD *)&parent[20] )
    {
      goto LABEL_x34E0;
    }

    v29 = c->rwc.tab[2].Inter;
    *(_DWORD *)parent = c->rwc.data;
    v30 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, &parent[4]);
    v31(v30);
    v28 = c;
  }

  if ( net_http_errTooLarge.tab == v34.tab )
  {
    parent[12] = runtime_ifaceeq(v34.tab, v34.data, net_http_errTooLarge.data);
    if ( parent[12] )
    {
      tab = c->rwc.tab;
      v64 = c->rwc.data;
      if ( tab )
      {
        ctx_data_1 = c->rwc.data;
        *(_DWORD *)&parent[8] = runtime_typeAssert(&net_http__typeAssert_66, tab->Type);
        tab = *(internal_abi_ITab **)&parent[8];
        v64 = ctx_data_1;
      }

      *(_DWORD *)&parent[8] = "HTTP/1.1 431 Request Header Fields Too Large\r\n"
                              "Content-Type: text/plain; charset=utf-8\r\n"
                              "Connection: close\r\n"
                              "\r\n"
                              "431 Request Header Fields Too Large";
      *(_DWORD *)&parent[12] = 143;
      memset(&parent[16], 0, 12);
      *(retval_FEBF8 *)&parent[28] = fmt_Fprintf(
                                       (io_Writer_0)__PAIR64__((unsigned int)v64, (unsigned int)tab),
                                       *(string *)&parent[8],
                                       *(_slice_interface__0 *)&parent[16]);
      net_http__ptr_conn_closeWriteAndWait(c);
      runtime_deferreturn();
      return;
    }

    v34 = (error_0)__PAIR64__((unsigned int)v143, (unsigned int)v124);
  }

  if ( (char *)v34.tab == "`]-" )
  {
    *(string *)&parent[4] = net_http_StatusText(501);
    v65 = c->rwc.tab;
    ctx_data_1 = c->rwc.data;
    v128 = *(_DWORD *)&parent[8];
    v149 = *(void **)&parent[4];
    if ( v65 )
    {
      *(_DWORD *)&parent[8] = runtime_typeAssert(&net_http__typeAssert_67, v65->Type);
      v65 = *(internal_abi_ITab **)&parent[8];
    }

    v148.data = v65;
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v155);
    *(_DWORD *)&parent[4] = runtime_convT32(501u);
    v155[0] = &RTYPE_int;
    v155[1] = *(_DWORD *)&parent[4];
    *(_DWORD *)&parent[8] = runtime_convTstring((string)__PAIR64__(v128, (unsigned int)v149));
    v155[2] = &RTYPE_string;
    v155[3] = *(_DWORD *)&parent[8];
    v155[4] = &RTYPE_string;
    v155[5] = &sContentTypeTex;
    *(_DWORD *)&parent[8] = "HTTP/1.1 %d %s%sUnsupported transfer encoding";
    *(_DWORD *)&parent[12] = 45;
    *(_DWORD *)&parent[16] = v155;
    *(_QWORD *)&parent[20] = 12884901891LL;
    *(retval_FEBF8 *)&parent[28] = fmt_Fprintf(
                                     (io_Writer_0)__PAIR64__((unsigned int)ctx_data_1, (unsigned int)v148.data),
                                     *(string *)&parent[8],
                                     *(_slice_interface__0 *)&parent[16]);
    runtime_deferreturn();
  }
  else
  {
    parent[8] = net_http_isCommonNetReadError(v34);
    if ( parent[8] )
    {
      goto LABEL_x34E0;
    }

    if ( v124 == "`]-" )
    {
      v66 = *v143;
      v67 = (uint8 *)v143[1];
      v68 = v143[2];
    }
    else
    {
      v66 = 0;
      v68 = 0;
      v67 = nullptr;
    }

    if ( v124 == "`]-" )
    {
      v119 = v68;
      v133.str = v67;
      code = v66;
      *(string *)&parent[4] = net_http_StatusText(v66);
      v128 = *(_DWORD *)&parent[8];
      ctx_data_1 = *(void **)&parent[4];
      *(string *)&parent[4] = net_http_StatusText(code);
      v71 = c->rwc.tab;
      v149 = c->rwc.data;
      v127 = *(_DWORD *)&parent[8];
      v148.data = *(void **)&parent[4];
      if ( v71 )
      {
        *(_DWORD *)&parent[8] = runtime_typeAssert(&net_http__typeAssert_68, v71->Type);
        v71 = *(internal_abi_ITab **)&parent[8];
      }

      v148.tab = v71;
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8EC98)(0, v154);
      *(_DWORD *)&parent[4] = runtime_convT32(code);
      v154[0] = &RTYPE_int;
      v154[1] = *(_DWORD *)&parent[4];
      *(_DWORD *)&parent[8] = runtime_convTstring((string)__PAIR64__(v128, (unsigned int)ctx_data_1));
      v154[2] = &RTYPE_string;
      v154[3] = *(_DWORD *)&parent[8];
      *(_DWORD *)&parent[8] = runtime_convTstring((string)__PAIR64__(v119, (unsigned int)v133.str));
      v154[4] = &RTYPE_string;
      v154[5] = *(_DWORD *)&parent[8];
      v154[6] = &RTYPE_string;
      v154[7] = &sContentTypeTex;
      *(_DWORD *)&parent[4] = runtime_convT32(code);
      v154[8] = &RTYPE_int;
      v154[9] = *(_DWORD *)&parent[4];
      *(_DWORD *)&parent[8] = runtime_convTstring((string)__PAIR64__(v127, (unsigned int)v148.data));
      v154[10] = &RTYPE_string;
      v154[11] = *(_DWORD *)&parent[8];
      *(_DWORD *)&parent[8] = runtime_convTstring((string)__PAIR64__(v119, (unsigned int)v133.str));
      v154[12] = &RTYPE_string;
      v154[13] = *(_DWORD *)&parent[8];
      *(_DWORD *)&parent[8] = "HTTP/1.1 %d %s: %s%s%d %s: %s";
      *(_DWORD *)&parent[12] = 29;
      *(_DWORD *)&parent[16] = v154;
      *(_QWORD *)&parent[20] = 30064771079LL;
      *(retval_FEBF8 *)&parent[28] = fmt_Fprintf(
                                       (io_Writer_0)__PAIR64__((unsigned int)v149, (unsigned int)v148.tab),
                                       *(string *)&parent[8],
                                       *(_slice_interface__0 *)&parent[16]);
      runtime_deferreturn();
    }
    else
    {
      v69 = c->rwc.tab;
      v70 = c->rwc.data;
      if ( v69 )
      {
        ctx_data_1 = c->rwc.data;
        *(_DWORD *)&parent[8] = runtime_typeAssert(&net_http__typeAssert_69, v69->Type);
        v69 = *(internal_abi_ITab **)&parent[8];
        v70 = ctx_data_1;
      }

      *(_DWORD *)&parent[8] = "HTTP/1.1 400 Bad Request\r\n"
                              "Content-Type: text/plain; charset=utf-8\r\n"
                              "Connection: close\r\n"
                              "\r\n"
                              "400 Bad Request";
      *(_DWORD *)&parent[12] = 103;
      memset(&parent[16], 0, 12);
      *(retval_FEBF8 *)&parent[28] = fmt_Fprintf(
                                       (io_Writer_0)__PAIR64__((unsigned int)v70, (unsigned int)v69),
                                       *(string *)&parent[8],
                                       *(_slice_interface__0 *)&parent[16]);
      runtime_deferreturn();
    }
  }
}
