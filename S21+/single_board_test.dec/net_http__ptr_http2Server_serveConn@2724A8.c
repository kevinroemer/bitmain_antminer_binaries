// net/http.(*http2Server).serveConn
void __gostk net_http__ptr_http2Server_serveConn(
        net_http_http2Server_0 *s,
        net_Conn_0 c,
        net_http_http2ServeConnOpts *opts,
        func_ptr_net_http_http2serverConn newf)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_Server_0 *data; // r4
  internal_abi_ITab *tab; // r2
  net_http_http2bufferedWriter_0 *v9; // r1
  bool v10; // zf
  void *v11; // r0
  net_http_http2ServeConnOpts *v12; // r2
  int v13; // r0
  int v14; // r0
  const char *v15; // r3
  net_http_ServeMux_0 *v16; // r4
  net_http_Server_0 *BaseConfig; // r3
  net_http_ServeMux_0 *v18; // r5
  uint32 MaxConcurrentStreams; // r1
  net_Conn_0 v20; // kr00_8
  net_http_http2serverConn_0 *v21; // r1
  net_http_http2Server_0 *v22; // r0
  net_http_Server_0 *v23; // r2
  void *v24; // r3
  void *v25; // r4
  uint8 *v26; // r5
  net_http_http2bufferedWriter_0 *v27; // r6
  chan_net_http_http2FrameWriteRequest *v28; // r7
  net_http_ServeMux_0 *v29; // r9
  chan_net_http_http2readFrameResult *v30; // r12
  hchan<struct_> *v31; // lr
  chan_net_http_http2FrameWriteRequest *v32; // lr
  void *SawClientPreface; // r8
  net_http_http2Server_0 *v34; // r0
  net_http_http2serverInternalState_0 *state; // r1
  _ptr_internal_abi_Type Type; // r2
  int v37; // r0
  void (__fastcall *v38)(int); // r2
  void (**NewWriteScheduler)(void); // r7
  void *v40; // r1
  net_http_http2serverConn_0 *v41; // r2
  _DWORD *v42; // r1
  runtime_hmap *v43; // r0
  int32 n; // r0
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v45; // r1
  net_http_http2serverConn_0 *v46; // r0
  uint32 MaxEncoderHeaderTableSize; // r3
  internal_abi_ITab *v48; // r1
  bool v49; // zf
  net_http_http2Framer_0 *v50; // r0
  net_http_http2bufferedWriter_0 *v51; // r1
  void *v52; // r2
  _slice_uint8 (**v53)(uint32); // r0
  net_http_http2Framer_0 *v54; // r1
  net_http_http2Server_0 *v55; // r0
  funcstring CountError; // r2
  uint32 MaxDecoderHeaderTableSize; // r2
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v58; // r1
  net_http_http2Framer_0 *v59; // r2
  net_http_http2serverConn_0 *v60; // r3
  int MaxHeaderBytes; // r4
  uint32 MaxReadFrameSize; // r5
  internal_abi_ITab *v63; // r5
  crypto_tls_ConnectionState_0 *v64; // r1
  net_http_http2serverConn_0 *v65; // r0
  crypto_tls_ConnectionState_0 *tlsState; // r2
  char Version; // t1
  net_http_http2serverConn_0 *v68; // r0
  crypto_tls_ConnectionState_0 *v69; // r3
  int data_low; // r1
  net_http_http2ServeConnOpts *v71; // r2
  _DWORD *v72; // r2
  uint8 *v73; // r4
  signed __int32 v74; // r6
  error_0 (*v75)(net_http_http2Setting); // r3
  net_http_http2ServeConnOpts *v76; // r1
  uint8 *array; // r0
  int v78; // r0
  net_http_Request_0 *UpgradeRequest; // r0
  net_http_http2ServeConnOpts *v80; // r0
  net_http_Request_0 *v81; // r1
  int v82; // r1
  net_Conn_0 ca; // [sp+4h] [bp-16Ch] BYREF
  _BYTE debug[20]; // [sp+Ch] [bp-164h]
  char v85; // [sp+6Fh] [bp-101h]
  internal_abi_ITab *v86; // [sp+70h] [bp-100h]
  internal_abi_ITab *v87; // [sp+74h] [bp-FCh]
  void *v88; // [sp+78h] [bp-F8h]
  uint32 v89; // [sp+7Ch] [bp-F4h]
  internal_abi_ITab *baseCtx_tab; // [sp+80h] [bp-F0h]
  __int32 v91; // [sp+84h] [bp-ECh]
  net_http_ServeMux_0 *v92; // [sp+88h] [bp-E8h]
  net_http_http2bufferedWriter_0 *v93; // [sp+8Ch] [bp-E4h]
  net_http_Server_0 *v94; // [sp+90h] [bp-E0h]
  net_http_http2serverConn_0 *sc; // [sp+94h] [bp-DCh]
  net_http_http2Framer_0 *fr; // [sp+98h] [bp-D8h]
  void *v97; // [sp+9Ch] [bp-D4h]
  _DWORD v98[3]; // [sp+A0h] [bp-D0h] BYREF
  error_0 (*fn[2])(net_http_http2Setting); // [sp+ACh] [bp-C4h] BYREF
  const internal_abi_Type *v100; // [sp+B4h] [bp-BCh] BYREF
  void *v101; // [sp+B8h] [bp-B8h]
  char src[100]; // [sp+BCh] [bp-B4h] BYREF
  crypto_tls_ConnectionState_0 *v103; // [sp+120h] [bp-50h]
  net_http_http2bufferedWriter_0 *bw; // [sp+124h] [bp-4Ch]
  runtime_hmap *v105; // [sp+128h] [bp-48h]
  hchan<struct_> *v106; // [sp+12Ch] [bp-44h]
  chan_net_http_http2bodyReadMsg *p_chan_net_http_http2bodyReadMsg; // [sp+130h] [bp-40h]
  chan_net_http_http2frameWriteResult *p_chan_net_http_http2frameWriteResult; // [sp+134h] [bp-3Ch]
  chan_interface_ *p_chan_interface_; // [sp+138h] [bp-38h]
  chan_net_http_http2FrameWriteRequest *p_chan_net_http_http2FrameWriteRequest; // [sp+13Ch] [bp-34h]
  chan_net_http_http2readFrameResult *p_chan_net_http_http2readFrameResult; // [sp+140h] [bp-30h]
  runtime_hmap *v112; // [sp+144h] [bp-2Ch]
  internal_abi_ITab *v113; // [sp+148h] [bp-28h]
  internal_abi_ITab *v114; // [sp+14Ch] [bp-24h]
  net_http_http2SettingsFrame f; // [sp+150h] [bp-20h] BYREF
  void (**v116)(void); // [sp+168h] [bp-8h]
  void (**v117)(void); // [sp+16Ch] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v117 = nullptr;
  *(retval_2732F4 *)&debug[4] = net_http_http2serverConnBaseContext(c, opts);
  baseCtx_tab = *(internal_abi_ITab **)&debug[4];
  v97 = *(void **)&debug[8];
  v116 = *(void (***)(void))&debug[12];
  v85 = 1;
  if ( !opts || (data = opts->BaseConfig) == nullptr )
  {
    ca.data = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Server);
    data = (net_http_Server_0 *)ca.data;
  }

  v94 = data;
  ca.data = (void *)((int (__gostk *)(void *))c.tab[1].Hash)(c.data);
  ca.data = (void *)(*((int (__gostk **)(_DWORD))ca.data + 4))(*(_DWORD *)debug);
  v114 = (internal_abi_ITab *)ca.data;
  v91 = *(_DWORD *)debug;
  tab = c.tab;
  if ( c.tab )
  {
    *(_DWORD *)debug = runtime_typeAssert(&net_http__typeAssert_21, c.tab->Type);
    tab = *(internal_abi_ITab **)debug;
  }

  v113 = tab;
  ca.data = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2bufferedWriter);
  v9 = (net_http_http2bufferedWriter_0 *)ca.data;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *((_DWORD *)ca.data + 2);
    runtime_gcWriteBarrier3();
    *v4 = v14;
    v11 = c.data;
    v4[1] = c.data;
    v4[2] = v9->w.data;
    v12 = opts;
    v10 = opts == nullptr;
  }
  else
  {
    v10 = opts == nullptr;
    v11 = c.data;
    v12 = opts;
  }

  v93 = v9;
  v9->bw = nullptr;
  v9->w.tab = v113;
  v9->w.data = v11;
  if ( v10 )
  {
    goto LABEL_x264C;
  }

  v15 = (const char *)v12->Handler.tab;
  if ( v15 )
  {
    v16 = (net_http_ServeMux_0 *)v12->Handler.data;
    goto LABEL_x2658;
  }

  BaseConfig = v12->BaseConfig;
  if ( BaseConfig && BaseConfig->Handler.tab )
  {
    v18 = (net_http_ServeMux_0 *)BaseConfig->Handler.data;
    v15 = (const char *)BaseConfig->Handler.tab;
    v16 = v18;
  }
  else
  {
LABEL_x264C:
    v16 = net_http_DefaultServeMux;
    v15 = "(Y-";
  }

LABEL_x2658:
  v92 = v16;
  v87 = (internal_abi_ITab *)v15;
  v112 = runtime_makemap_small();
  p_chan_net_http_http2readFrameResult = (chan_net_http_http2readFrameResult *)runtime_makechan(
                                                                                 (internal_abi_ChanType *)&RTYPE_chan_net_http_http2readFrameResult,
                                                                                 0);
  p_chan_net_http_http2FrameWriteRequest = (chan_net_http_http2FrameWriteRequest *)runtime_makechan(
                                                                                     (internal_abi_ChanType *)&RTYPE_chan_net_http_http2FrameWriteRequest,
                                                                                     8);
  p_chan_interface_ = (chan_interface_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_interface_, 8);
  p_chan_net_http_http2frameWriteResult = (chan_net_http_http2frameWriteResult *)runtime_makechan(
                                                                                   (internal_abi_ChanType *)&RTYPE_chan_net_http_http2frameWriteResult,
                                                                                   1);
  p_chan_net_http_http2bodyReadMsg = (chan_net_http_http2bodyReadMsg *)runtime_makechan(
                                                                         (internal_abi_ChanType *)&RTYPE_chan_net_http_http2bodyReadMsg,
                                                                         0);
  *(_DWORD *)debug = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
  MaxConcurrentStreams = s->MaxConcurrentStreams;
  if ( !MaxConcurrentStreams )
  {
    MaxConcurrentStreams = 250;
  }

  v106 = *(hchan<struct_> **)debug;
  v89 = MaxConcurrentStreams;
  if ( net_http_http2DebugGoroutines )
  {
    ca = (net_Conn_0)net_http_http2curGoroutineID();
    v20 = ca;
  }
  else
  {
    v20 = 0;
  }

  v88 = v20.data;
  v86 = v20.tab;
  ca.data = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverConn);
  v21 = (net_http_http2serverConn_0 *)ca.data;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier8();
    *v4 = s;
    v4[1] = v94;
    v4[2] = c.data;
    v25 = v97;
    v4[3] = v97;
    v26 = (uint8 *)v114;
    v4[4] = v114;
    v27 = v93;
    v4[5] = v93;
    v29 = v92;
    v4[6] = v92;
    v4[7] = v112;
    runtime_gcWriteBarrier6();
    v30 = p_chan_net_http_http2readFrameResult;
    *v4 = p_chan_net_http_http2readFrameResult;
    v32 = p_chan_net_http_http2FrameWriteRequest;
    v4[1] = p_chan_net_http_http2FrameWriteRequest;
    v28 = v32;
    v4[2] = p_chan_interface_;
    v4[3] = p_chan_net_http_http2frameWriteResult;
    v4[4] = p_chan_net_http_http2bodyReadMsg;
    v31 = v106;
    v4[5] = v106;
  }
  else
  {
    v22 = s;
    v23 = v94;
    v24 = c.data;
    v25 = v97;
    v26 = (uint8 *)v114;
    v27 = v93;
    v28 = p_chan_net_http_http2FrameWriteRequest;
    v29 = v92;
    v30 = p_chan_net_http_http2readFrameResult;
    v31 = v106;
  }

  sc = v21;
  v21->srv = v22;
  v21->hs = v23;
  v21->conn.tab = c.tab;
  v21->conn.data = v24;
  v21->baseCtx.tab = baseCtx_tab;
  v21->baseCtx.data = v25;
  v21->remoteAddrStr.len = v91;
  v21->remoteAddrStr.str = v26;
  v21->bw = v27;
  v21->handler.tab = v87;
  v21->handler.data = v29;
  v21->streams = (map_uint32__ptr_net_http_http2stream_0)v112;
  v21->readFrameCh = (chan_net_http_http2readFrameResult_0)v30;
  v21->wantWriteFrameCh = (chan_net_http_http2FrameWriteRequest_0)v28;
  v21->serveMsgCh = (chan_interface__0)p_chan_interface_;
  v21->wroteFrameCh = (chan_net_http_http2frameWriteResult_0)p_chan_net_http_http2frameWriteResult;
  v21->bodyReadCh = (chan_net_http_http2bodyReadMsg_0)p_chan_net_http_http2bodyReadMsg;
  v21->doneServing = v31;
  v21->clientMaxStreams = -1;
  v21->advMaxStreams = v89;
  v21->initialStreamSendWindowSize = 65535;
  v21->maxFrameSize = 16384;
  LODWORD(v21->serveG) = v86;
  HIDWORD(v21->serveG) = v88;
  v21->pushEnabled = 1;
  SawClientPreface = (void *)opts->SawClientPreface;
  v21->sawClientPreface = (char)SawClientPreface;
  if ( newf )
  {
    ca.data = (void *)((int (__gostk *)(net_http_http2serverConn_0 *))*newf)(v21);
    v22 = s;
    v21 = sc;
  }

  net_http__ptr_http2serverInternalState_registerConn(v22->state, v21);
  v34 = s;
  state = s->state;
  v98[0] = net_http__ptr_http2Server_serveConn_deferwrap1;
  v98[1] = state;
  v98[2] = sc;
  v117 = (void (**)(void))v98;
  v85 = 3;
  if ( SHIDWORD(sc->hs->WriteTimeout) > 0 || HIDWORD(sc->hs->WriteTimeout) == 0 && LODWORD(sc->hs->WriteTimeout) != 0 )
  {
    Type = sc->conn.tab[2].Type;
    ca.tab = (internal_abi_ITab *)sc->conn.data;
    v37 = ((int (__fastcall *)(_DWORD, void **, _ptr_internal_abi_Type))loc_8ECBC)(0, &ca.data, Type);
    v38(v37);
    v34 = s;
  }

  NewWriteScheduler = (void (**)(void))v34->NewWriteScheduler;
  if ( NewWriteScheduler )
  {
    (*NewWriteScheduler)();
    v40 = ca.data;
    v41 = sc;
    sc->writeSched.tab = ca.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)SawClientPreface = v40;
      *((_DWORD *)SawClientPreface + 1) = v41->writeSched.data;
    }

    v41->writeSched.data = v40;
  }
  else
  {
    v105 = runtime_makemap_small();
    ca.data = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2roundRobinWriteScheduler);
    v42 = ca.data;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v43 = v105;
      *(_DWORD *)SawClientPreface = v105;
      *((_DWORD *)SawClientPreface + 1) = v42;
      v41 = sc;
      *((_DWORD *)SawClientPreface + 2) = sc->writeSched.data;
    }
    else
    {
      v43 = v105;
      v41 = sc;
    }

    v42[5] = v43;
    v41->writeSched.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2roundRobinWriteScheduler_comma_net_http_http2WriteScheduler;
    v41->writeSched.data = v42;
  }

  n = v41->flow.n;
  if ( n + 65535 > 65535 == n > 0 )
  {
    v41->flow.n = n + 65535;
  }

  v41->inflow.avail = 65535;
  ca.tab = (internal_abi_ITab *)"xW-";
  ca.data = &v41->headerWriteBuf;
  *(_DWORD *)debug = vendor_golang_org_x_net_http2_hpack_NewEncoder(ca);
  v45 = *(vendor_golang_org_x_net_http2_hpack_Encoder_0 **)debug;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)SawClientPreface = v45;
    v46 = sc;
    *((_DWORD *)SawClientPreface + 1) = sc->hpackEncoder;
  }
  else
  {
    v46 = sc;
  }

  v46->hpackEncoder = v45;
  MaxEncoderHeaderTableSize = s->MaxEncoderHeaderTableSize;
  if ( !MaxEncoderHeaderTableSize )
  {
    MaxEncoderHeaderTableSize = 4096;
  }

  v45->maxSizeLimit = MaxEncoderHeaderTableSize;
  if ( MaxEncoderHeaderTableSize < v45->dynTab.maxSize )
  {
    v45->tableSizeUpdate = 1;
    v45->dynTab.maxSize = MaxEncoderHeaderTableSize;
    vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_evict(&v45->dynTab);
    v49 = c.tab == nullptr;
    v46 = sc;
    v48 = c.tab;
  }
  else
  {
    v48 = c.tab;
    v49 = c.tab == nullptr;
  }

  bw = v46->bw;
  if ( !v49 )
  {
    *(_DWORD *)debug = runtime_typeAssert(&net_http__typeAssert_22, v48->Type);
    v48 = *(internal_abi_ITab **)debug;
  }

  v114 = v48;
  ca.data = runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2Framer);
  v50 = (net_http_http2Framer_0 *)ca.data;
  *((_DWORD *)ca.data + 17) = "xW-";
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v51 = bw;
    *(_DWORD *)SawClientPreface = bw;
    v52 = c.data;
    *((_DWORD *)SawClientPreface + 1) = c.data;
  }
  else
  {
    v51 = bw;
    v52 = c.data;
  }

  fr = v50;
  v50->w.data = v51;
  v50->r.tab = v114;
  v50->r.data = v52;
  v50->countError = (funcstring)&off_323220;
  v50->logReads = net_http_http2logFrameReads;
  v50->logWrites = net_http_http2logFrameWrites;
  v50->debugReadLoggerf = (funcstring_comma____interface_)&off_323214;
  v50->debugWriteLoggerf = (funcstring_comma____interface_)&off_323214;
  ca.data = runtime_newobject((internal_abi_Type *)&stru_2D64B0);
  v53 = (_slice_uint8 (**)(uint32))ca.data;
  *(_DWORD *)ca.data = net_http__ptr_http2Server_serveConn_http2NewFramer_func2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v54 = fr;
    *(_DWORD *)SawClientPreface = fr;
    *((_DWORD *)SawClientPreface + 1) = v53;
    *((_DWORD *)SawClientPreface + 2) = v54->getReadBuf;
  }
  else
  {
    v54 = fr;
  }

  v53[1] = (_slice_uint8 (*)(uint32))v54;
  v54->getReadBuf = v53;
  v54->maxReadSize = 16777215;
  v55 = s;
  CountError = s->CountError;
  if ( CountError )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)SawClientPreface = CountError;
      *((_DWORD *)SawClientPreface + 1) = v54->countError;
    }

    v54->countError = CountError;
  }

  MaxDecoderHeaderTableSize = v55->MaxDecoderHeaderTableSize;
  if ( !MaxDecoderHeaderTableSize )
  {
    MaxDecoderHeaderTableSize = 4096;
  }

  *(_DWORD *)debug = vendor_golang_org_x_net_http2_hpack_NewDecoder(MaxDecoderHeaderTableSize, nullptr);
  v58 = *(vendor_golang_org_x_net_http2_hpack_Decoder_0 **)debug;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)SawClientPreface = v58;
    v59 = fr;
    *((_DWORD *)SawClientPreface + 1) = fr->ReadMetaHeaders;
  }
  else
  {
    v59 = fr;
  }

  v59->ReadMetaHeaders = v58;
  v60 = sc;
  MaxHeaderBytes = sc->hs->MaxHeaderBytes;
  if ( MaxHeaderBytes <= 0 )
  {
    MaxHeaderBytes = 1048576;
  }

  v59->MaxHeaderListSize = MaxHeaderBytes + 320;
  MaxReadFrameSize = s->MaxReadFrameSize;
  if ( MaxReadFrameSize - 16384 > 16760831 )
  {
    MaxReadFrameSize = 1048576;
  }

  v59->maxReadSize = MaxReadFrameSize;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)SawClientPreface = v59;
    *((_DWORD *)SawClientPreface + 1) = v60->framer;
  }

  v63 = c.tab;
  v60->framer = v59;
  if ( c.tab )
  {
    *(_DWORD *)debug = runtime_typeAssert(&net_http__typeAssert_23, c.tab->Type);
    v60 = sc;
    v63 = *(internal_abi_ITab **)debug;
  }

  if ( v63 )
  {
    v114 = v63;
    ca.data = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ConnectionState);
    v64 = (crypto_tls_ConnectionState_0 *)ca.data;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)SawClientPreface = v64;
      v65 = sc;
      *((_DWORD *)SawClientPreface + 1) = sc->tlsState;
    }
    else
    {
      v65 = sc;
    }

    v65->tlsState = v64;
    ca.data = (void *)((int (__gostk *)(void *))v114->Fun[0])(c.data);
    ((void (*)(void))loc_8F00C)();
    tlsState = sc->tlsState;
    Version = tlsState->Version;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v103 = sc->tlsState;
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_ConnectionState, tlsState, src);
    }

    ((void (*)(void))loc_8F00C)();
    v68 = sc;
    v69 = sc->tlsState;
    if ( v69->Version < 771u )
    {
      *(_DWORD *)debug = "TLS version too low";
      *(_DWORD *)&debug[4] = 19;
      net_http__ptr_http2serverConn_rejectConn(sc, 12u, *(string *)debug);
      v85 = 1;
      (*v117)();
      v85 = 0;
      (*v116)();
      return;
    }

    if ( s->PermitProhibitedCipherSuites )
    {
      data_low = 0;
    }
    else
    {
      LOBYTE(ca.data) = net_http_http2isBadCipher(v69->CipherSuite);
      data_low = LOBYTE(ca.data);
      v68 = sc;
    }

    if ( data_low )
    {
      v100 = nullptr;
      v101 = nullptr;
      ca.data = runtime_convT16(v68->tlsState->CipherSuite);
      v100 = &RTYPE_uint16;
      v101 = ca.data;
      ca.tab = (internal_abi_ITab *)"Prohibited TLS 1.2 Cipher Suite: %x";
      ca.data = (void *)35;
      *(_DWORD *)debug = &v100;
      *(_DWORD *)&debug[4] = 1;
      *(_DWORD *)&debug[8] = 1;
      *(string *)&debug[12] = fmt_Sprintf((string)ca, *(_slice_interface__0 *)debug);
      net_http__ptr_http2serverConn_rejectConn(sc, 12u, *(string *)&debug[12]);
      v85 = 1;
      (*v117)();
      v85 = 0;
      (*v116)();
      return;
    }

    v60 = v68;
  }

  v71 = opts;
  if ( opts->Settings.array )
  {
    ((void (__fastcall *)(_DWORD, net_http_http2SettingsFrame *))loc_8ECB8)(0, &f);
    f.http2FrameHeader.valid = 1;
    v73 = (uint8 *)v72[6];
    v74 = v72[8];
    f.p.len = v72[7];
    f.p.cap = v74;
    f.p.array = v73;
    fn[0] = net_http__ptr_http2serverConn_processSetting_fm;
    fn[1] = v75;
    *(error_0 *)debug = net_http__ptr_http2SettingsFrame_ForeachSetting(&f, fn);
    if ( *(_DWORD *)debug )
    {
      *(_DWORD *)debug = "invalid settings";
      *(_DWORD *)&debug[4] = 16;
      net_http__ptr_http2serverConn_rejectConn(sc, 1u, *(string *)debug);
      v85 = 1;
      (*v117)();
      v85 = 0;
      (*v116)();
      return;
    }

    v76 = opts;
    opts->Settings.len = 0;
    opts->Settings.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      array = opts->Settings.array;
      runtime_gcWriteBarrier1();
      *(_DWORD *)SawClientPreface = v78;
    }

    v76->Settings.array = nullptr;
    v71 = v76;
    v60 = sc;
  }

  if ( net_http_http2testHookGetServerConn )
  {
    ca.data = (void *)((int (__gostk *)(net_http_http2serverConn_0 *))*net_http_http2testHookGetServerConn)(v60);
    v71 = opts;
    v60 = sc;
  }

  UpgradeRequest = v71->UpgradeRequest;
  if ( UpgradeRequest )
  {
    net_http__ptr_http2serverConn_upgradeRequest(v60, UpgradeRequest);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v81 = opts->UpgradeRequest;
      runtime_gcWriteBarrier1();
      *(_DWORD *)SawClientPreface = v82;
    }
    else
    {
      v80 = opts;
    }

    v80->UpgradeRequest = nullptr;
    v60 = sc;
  }

  net_http__ptr_http2serverConn_serve(v60);
  v85 = 1;
  (*v117)();
  v85 = 0;
  (*v116)();
}
