// net/http.(*http2serverConn).serve
void __gostk net_http__ptr_http2serverConn_serve(net_http_http2serverConn_0 *sc)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  int v6; // r0
  internal_abi_ITab *tab; // r1
  int Inter_low; // r11
  void *data; // r2
  int v10; // r0
  int v11; // r0
  int v12; // r0
  chan_struct__0 doneServing; // r1
  int v14; // r0
  net_http_http2serverConn_0 *v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  net_http_Server_0 *hs; // r2
  net_http_http2Server_0 *v20; // r2
  int MaxReadFrameSize; // r3
  int MaxHeaderBytes; // r4
  int MaxDecoderHeaderTableSize; // r5
  int MaxUploadBufferPerStream; // r2
  _5_net_http_http2Setting *p__5_net_http_http2Setting; // r0
  net_http_http2serverConn_0 *v26; // r0
  int32 MaxUploadBufferPerConnection; // r1
  int v28; // r1
  net_http_http2serverConn_0 *v29; // r0
  funcnet_Conn_comma_net_http_ConnState ConnState; // r7
  void (__gostk **v31)(internal_abi_ITab *, void *, int, _DWORD); // r7
  void (**v32)(void); // r0
  net_http_http2serverConn_0 *v33; // r1
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v34; // r0
  net_http_http2serverConn_0 *v35; // r2
  int v36; // r11
  int v37; // r0
  runtime_funcval *v38; // r0
  net_http_http2serverConn_0 *v39; // r1
  int v40; // r0
  net_http_http2serverConn_0 *v41; // r1
  int v42; // r11
  int v43; // r0
  int v44; // r0
  internal_abi_ITab *v45; // r1
  int i; // r2
  int v47; // r2
  int v48; // r3
  int v49; // r0
  internal_abi_ITab *v50; // r1
  bool v51; // zf
  void *Type; // r0
  chan_net_http_http2FrameWriteRequest_0 wantWriteFrameCh; // r5
  net_http_http2startPushRequest_0 *readMore; // r7
  int v55; // r0
  int v56; // r0
  RTYPE *v57; // r0
  unsigned int Hash; // r1
  internal_abi_ITab *v59; // r0
  int v60; // r1
  net_http_http2serverConn_0 *v61; // r0
  runtime_hchan_0 *v62; // r2
  unsigned int v63; // r3
  unsigned int v64; // r4
  unsigned int v65; // r5
  unsigned int v66; // r6
  net_http_http2serverConn_0 *v67; // r2
  _BOOL4 v68; // r3
  _BOOL4 v69; // r4
  int v70; // r0
  RTYPE *v71; // r0
  _BYTE d[32]; // [sp+4h] [bp-250h] BYREF
  bool sentGoAway; // [sp+27h] [bp-22Dh]
  uint16 order0[10]; // [sp+28h] [bp-22Ch] BYREF
  uint32 v75; // [sp+3Ch] [bp-218h]
  uint32 v76; // [sp+40h] [bp-214h]
  uint32 v77; // [sp+44h] [bp-210h]
  internal_abi_ITab *settingsTimer_tab; // [sp+48h] [bp-20Ch]
  int v79; // [sp+4Ch] [bp-208h]
  int loopNum; // [sp+50h] [bp-204h]
  int v81; // [sp+54h] [bp-200h]
  int serveG; // [sp+58h] [bp-1FCh]
  int v83; // [sp+5Ch] [bp-1F8h]
  int serveG_high; // [sp+60h] [bp-1F4h]
  error_0 v85; // [sp+64h] [bp-1F0h] BYREF
  void (__gostk **v86)(); // [sp+74h] [bp-1E0h]
  runtime__defer_0 v87; // [sp+80h] [bp-1D4h] BYREF
  runtime__defer_0 v88; // [sp+98h] [bp-1BCh] BYREF
  runtime__defer_0 v89; // [sp+B0h] [bp-1A4h] BYREF
  runtime__defer_0 v90; // [sp+C8h] [bp-18Ch] BYREF
  runtime__defer_0 v91; // [sp+E0h] [bp-174h] BYREF
  runtime__defer_0 v92; // [sp+F8h] [bp-15Ch] BYREF
  int v93; // [sp+110h] [bp-144h]
  net_http_http2readFrameResult_0 res_0; // [sp+114h] [bp-140h]
  unsigned int v95; // [sp+140h] [bp-114h]
  _DWORD v96[4]; // [sp+144h] [bp-110h] BYREF
  _DWORD v97[2]; // [sp+154h] [bp-100h] BYREF
  _DWORD v98[2]; // [sp+15Ch] [bp-F8h] BYREF
  _DWORD v99[2]; // [sp+164h] [bp-F0h] BYREF
  _DWORD v100[3]; // [sp+16Ch] [bp-E8h] BYREF
  _DWORD v101[2]; // [sp+178h] [bp-DCh] BYREF
  RTYPE *v102; // [sp+180h] [bp-D4h] BYREF
  net_http_http2startPushRequest_0 *v103; // [sp+184h] [bp-D0h]
  _BYTE elem[24]; // [sp+188h] [bp-CCh] BYREF
  RTYPE *v105; // [sp+1A0h] [bp-B4h] BYREF
  net_http_http2startPushRequest_0 *msg; // [sp+1A4h] [bp-B0h]
  net_http_http2stream_0 *st; // [sp+1A8h] [bp-ACh] BYREF
  int n; // [sp+1ACh] [bp-A8h]
  _BYTE v109[20]; // [sp+1B0h] [bp-A4h] BYREF
  _BYTE v110[24]; // [sp+1C4h] [bp-90h] BYREF
  net_http_http2FrameWriteRequest_0 wr; // [sp+1DCh] [bp-78h] BYREF
  _DWORD v112[4]; // [sp+1ECh] [bp-68h] BYREF
  runtime_hchan_0 *serveMsgCh; // [sp+1FCh] [bp-58h]
  chan_net_http_http2bodyReadMsg_0 bodyReadCh; // [sp+200h] [bp-54h]
  chan_net_http_http2readFrameResult_0 readFrameCh; // [sp+204h] [bp-50h]
  chan_net_http_http2frameWriteResult_0 wroteFrameCh; // [sp+208h] [bp-4Ch]
  int v117; // [sp+20Ch] [bp-48h] BYREF
  int v118; // [sp+210h] [bp-44h]
  runtime_scase cas0; // [sp+214h] [bp-40h] BYREF
  chan_net_http_http2bodyReadMsg_0 v120; // [sp+21Ch] [bp-38h]
  net_http_http2stream_0 **p_st; // [sp+220h] [bp-34h]
  chan_net_http_http2readFrameResult_0 v122; // [sp+224h] [bp-30h]
  _BYTE *v123; // [sp+228h] [bp-2Ch]
  chan_net_http_http2frameWriteResult_0 v124; // [sp+22Ch] [bp-28h]
  _BYTE *v125; // [sp+230h] [bp-24h]
  chan_net_http_http2FrameWriteRequest_0 v126; // [sp+234h] [bp-20h]
  net_http_http2FrameWriteRequest_0 *p_wr; // [sp+238h] [bp-1Ch]
  void (__gostk *v128)(); // [sp+23Ch] [bp-18h] BYREF
  __int64 v129; // [sp+240h] [bp-14h]
  void (__gostk *v130)(); // [sp+248h] [bp-Ch] BYREF
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v131; // [sp+24Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    serveG_high = HIDWORD(sc->serveG);
    *(_QWORD *)d = net_http_http2curGoroutineID();
    if ( *(_DWORD *)&d[4] != serveG_high || *(_DWORD *)d != serveG )
    {
      goto LABEL_x5350;
    }

    v4 = sc;
  }

  v101[0] = net_http__ptr_http2serverConn_serve_deferwrap1;
  v101[1] = v4;
  v92.fn = (func)v101;
  runtime_deferprocStack(&v92);
  if ( v6 )
  {
    runtime_deferreturn();
    return;
  }

  tab = sc->conn.tab;
  Inter_low = SLOBYTE(tab->Inter);
  data = sc->conn.data;
  v100[0] = net_http__ptr_http2serverConn_serve_deferwrap2;
  v100[1] = tab;
  v100[2] = data;
  v91.fn = (func)v100;
  runtime_deferprocStack(&v91);
  if ( v10 )
  {
    runtime_deferreturn();
    return;
  }

  v99[0] = net_http__ptr_http2serverConn_serve_deferwrap3;
  v99[1] = sc;
  v90.fn = (func)v99;
  runtime_deferprocStack(&v90);
  if ( v11 )
  {
    runtime_deferreturn();
    return;
  }

  v98[0] = net_http__ptr_http2serverConn_serve_deferwrap4;
  v98[1] = sc;
  v89.fn = (func)v98;
  runtime_deferprocStack(&v89);
  if ( v12 )
  {
    runtime_deferreturn();
    return;
  }

  doneServing = sc->doneServing;
  v97[0] = net_http__ptr_http2serverConn_serve_deferwrap5;
  v97[1] = doneServing;
  v88.fn = (func)v97;
  runtime_deferprocStack(&v88);
  if ( v14 )
  {
    runtime_deferreturn();
    return;
  }

  if ( net_http_http2VerboseLogs )
  {
    *(_DWORD *)&d[4] = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
    ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECC0)(0, v96, *(_DWORD *)&d[8], *(_DWORD *)&d[4]);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 4);
    }
    else
    {
      v18 = 0;
    }

    v96[0] = v18;
    v96[1] = v16;
    v15 = sc;
    hs = sc->hs;
    v96[2] = &RTYPE__ptr_net_http_Server;
    v96[3] = hs;
    if ( net_http_http2VerboseLogs )
    {
      *(_DWORD *)&d[4] = "http2: server connection from %v on %p";
      *(_DWORD *)&d[8] = 38;
      *(_DWORD *)&d[12] = v96;
      *(_QWORD *)&d[16] = 8589934594LL;
      net_http__ptr_http2serverConn_logf(sc, *(string *)&d[4], *(_slice_interface__0 *)&d[12]);
      v15 = sc;
    }
  }
  else
  {
    v15 = sc;
  }

  v20 = v15->srv;
  MaxReadFrameSize = v15->srv->MaxReadFrameSize;
  if ( (unsigned int)(MaxReadFrameSize - 16384) > 16760831 )
  {
    MaxReadFrameSize = 1048576;
  }

  MaxHeaderBytes = v15->hs->MaxHeaderBytes;
  if ( MaxHeaderBytes <= 0 )
  {
    MaxHeaderBytes = 1048576;
  }

  MaxDecoderHeaderTableSize = v20->MaxDecoderHeaderTableSize;
  if ( !MaxDecoderHeaderTableSize )
  {
    MaxDecoderHeaderTableSize = 4096;
  }

  v79 = MaxHeaderBytes;
  v76 = MaxDecoderHeaderTableSize;
  v77 = MaxReadFrameSize;
  MaxUploadBufferPerStream = v20->MaxUploadBufferPerStream;
  if ( MaxUploadBufferPerStream <= 0 )
  {
    MaxUploadBufferPerStream = 1048576;
  }

  v75 = MaxUploadBufferPerStream;
  p__5_net_http_http2Setting = (_5_net_http_http2Setting *)runtime_newobject((internal_abi_Type *)&RTYPE__5_net_http_http2Setting);
  *(_WORD *)p__5_net_http_http2Setting = 5;
  (*p__5_net_http_http2Setting)[0].Val = v77;
  (*p__5_net_http_http2Setting)[1].ID = 3;
  (*p__5_net_http_http2Setting)[1].Val = sc->advMaxStreams;
  (*p__5_net_http_http2Setting)[2].ID = 6;
  (*p__5_net_http_http2Setting)[2].Val = v79 + 320;
  (*p__5_net_http_http2Setting)[3].ID = 1;
  (*p__5_net_http_http2Setting)[3].Val = v76;
  (*p__5_net_http_http2Setting)[4].ID = 4;
  (*p__5_net_http_http2Setting)[4].Val = v75;
  *(_DWORD *)d = p__5_net_http_http2Setting;
  *(_QWORD *)&d[4] = 21474836485LL;
  *(_DWORD *)&d[12] = runtime_convTslice(*(_slice_uint8 *)d);
  *(_DWORD *)&d[4] = go_itab_net_http_http2writeSettings_comma_net_http_http2writeFramer;
  *(_DWORD *)&d[8] = *(_DWORD *)&d[12];
  net_http__ptr_http2serverConn_writeFrame(sc, (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&d[4]);
  v26 = sc;
  ++sc->unackedSettings;
  MaxUploadBufferPerConnection = sc->srv->MaxUploadBufferPerConnection;
  if ( MaxUploadBufferPerConnection < 65535 )
  {
    MaxUploadBufferPerConnection = 1048576;
  }

  v28 = MaxUploadBufferPerConnection - 65535;
  if ( v28 > 0 )
  {
    net_http__ptr_http2serverConn_sendWindowUpdate(sc, nullptr, v28);
    v26 = sc;
  }

  *(error_0 *)&d[4] = net_http__ptr_http2serverConn_readPreface(v26);
  if ( !*(_DWORD *)&d[4] )
  {
    v29 = sc;
    ConnState = sc->hs->ConnState;
    if ( ConnState )
    {
      *(_DWORD *)&d[12] = ((int (__gostk *)(internal_abi_ITab *, void *, int))*ConnState)(
                            sc->conn.tab,
                            sc->conn.data,
                            1);
      v29 = sc;
    }

    v31 = (void (__gostk **)(internal_abi_ITab *, void *, int, _DWORD))v29->hs->ConnState;
    if ( v31 )
    {
      (*v31)(v29->conn.tab, v29->conn.data, 2, *(_DWORD *)&d[12]);
      v29 = sc;
    }

    if ( SHIDWORD(v29->srv->IdleTimeout) > 0
      || HIDWORD(v29->srv->IdleTimeout) == 0 && LODWORD(v29->srv->IdleTimeout) != 0 )
    {
      v32 = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2D6300);
      *v32 = (void (*)(void))net_http__ptr_http2serverConn_onIdleTimer_fm;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v33 = sc;
        *v1 = sc;
      }
      else
      {
        v33 = sc;
      }

      v32[1] = (void (*)(void))v33;
      v34 = net_http__ptr_http2Server_afterFunc(v33->srv, v33->srv->IdleTimeout, v32);
      v35 = sc;
      sc->idleTimer.tab = v34.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v34.data;
        v1[1] = v35->idleTimer.data;
      }

      v35->idleTimer.data = v34.data;
      v36 = SLOBYTE(v34.tab->Inter);
      v130 = net_http__ptr_http2serverConn_serve_deferwrap6;
      v131 = v34;
      v87.fn = (func)&v130;
      runtime_deferprocStack(&v87);
      if ( v37 )
      {
        runtime_deferreturn();
        return;
      }
    }

    v38 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2D64F8);
    v38->fn = (uintptr)net_http__ptr_http2serverConn_serve_gowrap7;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v39 = sc;
      *v1 = sc;
    }
    else
    {
      v39 = sc;
    }

    v38[1].fn = (uintptr)v39;
    runtime_newproc(v38);
    *(_DWORD *)&d[4] = runtime_newobject((internal_abi_Type *)&stru_2D6300);
    v40 = *(_DWORD *)&d[4];
    **(_DWORD **)&d[4] = net_http__ptr_http2serverConn_onSettingsTimer_fm;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v41 = sc;
      *v1 = sc;
    }
    else
    {
      v41 = sc;
    }

    *(_DWORD *)(v40 + 4) = v41;
    *(interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 *)&d[16] = net_http__ptr_http2Server_afterFunc(
                                                                                               v41->srv,
                                                                                               2000000000,
                                                                                               (func)v40);
    settingsTimer_tab = *(internal_abi_ITab **)&d[16];
    v42 = (char)**(_BYTE **)&d[16];
    v93 = *(_DWORD *)&d[20];
    v128 = net_http__ptr_http2serverConn_serve_deferwrap8;
    v129 = *(_QWORD *)&d[16];
    v86 = &v128;
    runtime_deferprocStack((runtime__defer_0 *)&v85.data);
    if ( v43 )
    {
      runtime_deferreturn();
      return;
    }

    v44 = 0;
    v45 = settingsTimer_tab;
    for ( i = v93; ; i = v93 )
    {
      v93 = i;
      settingsTimer_tab = v45;
      loopNum = v44 + 1;
      wantWriteFrameCh = sc->wantWriteFrameCh;
      memset(&wr, 0, sizeof(wr));
      readMore = nullptr;
      wroteFrameCh = sc->wroteFrameCh;
      v55 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB8)(0, v110);
      readFrameCh = sc->readFrameCh;
      v56 = ((int (__fastcall *)(int, _BYTE *))loc_8ECBC)(v55, v109);
      bodyReadCh = sc->bodyReadCh;
      st = nullptr;
      n = 0;
      serveMsgCh = (runtime_hchan_0 *)sc->serveMsgCh;
      v105 = nullptr;
      msg = nullptr;
      ((void (__fastcall *)(int, runtime_scase *))loc_8ECA8)(v56, &cas0);
      v126 = wantWriteFrameCh;
      p_wr = &wr;
      v124 = wroteFrameCh;
      v125 = v110;
      v122 = readFrameCh;
      v123 = v109;
      v120 = bodyReadCh;
      p_st = &st;
      cas0.c = serveMsgCh;
      cas0.elem = &v105;
      *(_DWORD *)&d[24] = runtime_selectgo(&cas0, order0, nullptr, 0, 5, 1)._r0;
      if ( !*(_DWORD *)&d[24] )
      {
        break;
      }

      switch ( *(_DWORD *)&d[24] )
      {
        case 1:
          net_http__ptr_http2serverConn_noteBodyRead(sc, st, n);
          v59 = settingsTimer_tab;
          v60 = v93;
          break;

        case 2:
          ((void (*)(void))loc_8F0AC)();
          v61 = sc;
          if ( sc->writingFrameAsync )
          {
            ((void (__fastcall *)(_DWORD, _BYTE *, chan_net_http_http2frameWriteResult_0))loc_8ECB8)(
              0,
              elem,
              sc->wroteFrameCh);
            *(retval_16050 *)&d[8] = runtime_selectnbrecv(elem, v62);
            if ( d[8] )
            {
              ((void (*)(void))loc_8F0A4)();
              ((void (*)(void))loc_8F0A4)();
              net_http__ptr_http2serverConn_wroteFrame(sc, *(net_http_http2frameWriteResult_0 *)&d[4]);
            }

            v61 = sc;
          }

          *(_DWORD *)d = v61;
          ((void (*)(void))loc_8F0AC)();
          if ( !net_http__ptr_http2serverConn_processFrameFromReader(
                  *(net_http_http2serverConn_0 **)d,
                  *(net_http_http2readFrameResult_0 *)&d[4]) )
          {
            goto LABEL_x51FC;
          }

          readMore = (net_http_http2startPushRequest_0 *)res_0.readMore;
          (*res_0.readMore)();
          v59 = settingsTimer_tab;
          if ( settingsTimer_tab )
          {
            ((void (__gostk *)(int))settingsTimer_tab[1].Type)(v93);
            v59 = nullptr;
            v60 = 0;
          }
          else
          {
            v60 = v93;
          }

          break;

        case 3:
          ((void (*)(void))loc_8F0A4)();
          ((void (*)(void))loc_8F0A4)();
          net_http__ptr_http2serverConn_wroteFrame(sc, *(net_http_http2frameWriteResult_0 *)&d[4]);
          v59 = settingsTimer_tab;
          v60 = v93;
          break;

        default:
          if ( (RTYPE **)wr.write.tab == go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
          {
            v63 = *(_DWORD *)wr.write.data;
            v64 = *((_DWORD *)wr.write.data + 1);
            v65 = *((_DWORD *)wr.write.data + 2);
            v66 = *((_DWORD *)wr.write.data + 3);
          }
          else
          {
            v63 = 0;
            v64 = 0;
            v65 = 0;
            v66 = 0;
          }

          if ( (RTYPE **)wr.write.tab == go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
          {
            *(_QWORD *)&d[4] = __PAIR64__(v64, v63);
            *(_QWORD *)&d[12] = __PAIR64__(v66, v65);
            net_http__ptr_http2serverConn_resetStream(sc, *(net_http_http2StreamError_0 *)&d[4]);
          }
          else
          {
            *(net_http_http2FrameWriteRequest_0 *)&d[4] = wr;
            net_http__ptr_http2serverConn_writeFrame(sc, *(net_http_http2FrameWriteRequest_0 *)&d[4]);
          }

          v59 = settingsTimer_tab;
          v60 = v93;
          break;
      }

LABEL_x5044:
      v67 = sc;
      if ( sc->queuedControlFrames > 10000 )
      {
        if ( net_http_http2VerboseLogs )
        {
          *(_DWORD *)&d[4] = "http2: too many control frames in send queue, closing connection";
          *(_DWORD *)&d[8] = 64;
          memset(&d[12], 0, 12);
          net_http__ptr_http2serverConn_logf(sc, *(string *)&d[4], *(_slice_interface__0 *)&d[12]);
        }

LABEL_x51FC:
        runtime_deferreturn();
        return;
      }

      v68 = sc->inGoAway && !sc->needToSendGoAway && !sc->writingFrame;
      v93 = v60;
      settingsTimer_tab = v59;
      if ( sc->goAwayCode )
      {
        v69 = 0;
      }
      else
      {
        if ( net_http_http2DebugGoroutines )
        {
          sentGoAway = v68;
          v81 = sc->serveG;
          v83 = HIDWORD(sc->serveG);
          *(_QWORD *)d = net_http_http2curGoroutineID();
          if ( *(_DWORD *)&d[4] != v83 || *(_DWORD *)d != v81 )
          {
            *(_DWORD *)d = &RTYPE_string;
            *(_DWORD *)&d[4] = &::st;
            runtime_gopanic(*(interface__0 *)d);

LABEL_x52E4:
            v102 = v57;
            v103 = readMore;
            *(_DWORD *)d = "unexpected type %T";
            *(_DWORD *)&d[4] = 18;
            *(_DWORD *)&d[8] = &v102;
            *(_QWORD *)&d[12] = 4294967297LL;
            *(string *)&d[20] = fmt_Sprintf(*(string *)d, *(_slice_interface__0 *)&d[8]);
            *(_DWORD *)&d[8] = runtime_convTstring(*(string *)&d[20]);
            *(_DWORD *)d = &RTYPE_string;
            *(_DWORD *)&d[4] = *(_DWORD *)&d[8];
            runtime_gopanic(*(interface__0 *)d);

LABEL_x533C:
            *(_DWORD *)d = &RTYPE_string;
            *(_DWORD *)&d[4] = &sUnknownTimer;
            runtime_gopanic(*(interface__0 *)d);

LABEL_x5350:
            *(_DWORD *)d = &RTYPE_string;
            *(_DWORD *)&d[4] = &::st;
            runtime_gopanic(*(interface__0 *)d);
          }

          v67 = sc;
          v68 = sentGoAway;
        }

        v69 = v67->curClientStreams + v67->curPushedStreams == 0;
      }

      if ( v68 && !v67->shutdownTimer.tab && (v67->goAwayCode || v69) )
      {
        net_http__ptr_http2serverConn_shutDownIn(v67, net_http_http2goAwayTimeout);
      }

      v44 = loopNum;
      v45 = settingsTimer_tab;
    }

    v57 = v105;
    readMore = msg;
    if ( !v105 )
    {
      goto LABEL_x52E4;
    }

    Hash = v105->Hash;
    if ( Hash > 1948842876 )
    {
      if ( Hash == 1990812404 )
      {
        if ( v105 != &RTYPE_PTR_func_ptr_net_http_http2serverConn )
        {
          goto LABEL_x52E4;
        }

        ((void (__gostk *)(net_http_http2serverConn_0 *))msg->parent)(sc);
      }
      else
      {
        if ( Hash != -591268723 || v105 != &RTYPE__ptr_net_http_http2startPushRequest )
        {
          goto LABEL_x52E4;
        }

        net_http__ptr_http2serverConn_startPush(sc, msg);
      }

      goto LABEL_x4E6C;
    }

    if ( Hash == 1214078194 )
    {
      if ( v105 != &RTYPE_PTR_funcint )
      {
        goto LABEL_x52E4;
      }

      ((void (__gostk *)(int))msg->parent)(loopNum);
    }
    else
    {
      if ( Hash != 1948842876 || v105 != &RTYPE__ptr_net_http_http2serverMessage )
      {
        goto LABEL_x52E4;
      }

      if ( net_http_http2settingsTimerMsg == (int *)msg )
      {
        *(_DWORD *)&d[4] = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
        v71 = *(RTYPE **)&d[4];
        v102 = nullptr;
        v103 = nullptr;
        if ( *(_DWORD *)&d[4] )
        {
          v71 = *(RTYPE **)(*(_DWORD *)&d[4] + 4);
        }

        v102 = v71;
        v103 = *(net_http_http2startPushRequest_0 **)&d[8];
        *(_DWORD *)&d[4] = "timeout waiting for SETTINGS frames from %v";
        *(_DWORD *)&d[8] = 43;
        *(_DWORD *)&d[12] = &v102;
        *(_QWORD *)&d[16] = 4294967297LL;
        net_http__ptr_http2serverConn_logf(sc, *(string *)&d[4], *(_slice_interface__0 *)&d[12]);
        runtime_deferreturn();
        return;
      }

      if ( net_http_http2idleTimerMsg == (int *)msg )
      {
        if ( net_http_http2VerboseLogs )
        {
          *(_DWORD *)&d[4] = "connection is idle";
          *(_DWORD *)&d[8] = 18;
          memset(&d[12], 0, 12);
          net_http__ptr_http2serverConn_logf(sc, *(string *)&d[4], *(_slice_interface__0 *)&d[12]);
        }
      }
      else
      {
        if ( net_http_http2shutdownTimerMsg == (int *)msg )
        {
          *(_DWORD *)&d[4] = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
          v70 = *(_DWORD *)&d[4];
          v117 = 0;
          v118 = 0;
          if ( *(_DWORD *)&d[4] )
          {
            v70 = *(_DWORD *)(*(_DWORD *)&d[4] + 4);
          }

          v117 = v70;
          v118 = *(_DWORD *)&d[8];
          if ( net_http_http2VerboseLogs )
          {
            *(_DWORD *)&d[4] = "GOAWAY close timer fired; closing conn from %v";
            *(_DWORD *)&d[8] = 46;
            *(_DWORD *)&d[12] = &v117;
            *(_QWORD *)&d[16] = 4294967297LL;
            net_http__ptr_http2serverConn_logf(sc, *(string *)&d[4], *(_slice_interface__0 *)&d[12]);
          }

          goto LABEL_x51FC;
        }

        if ( net_http_http2gracefulShutdownMsg != (int *)msg )
        {
          if ( net_http_http2handlerDoneMsg != (int *)msg )
          {
            goto LABEL_x533C;
          }

          net_http__ptr_http2serverConn_handlerDone(sc);
          goto LABEL_x4E6C;
        }
      }

      net_http__ptr_http2serverConn_goAway(sc, 0);
    }

LABEL_x4E6C:
    v59 = settingsTimer_tab;
    v60 = v93;
    goto LABEL_x5044;
  }

  v95 = *(_DWORD *)&d[8];
  v85.tab = *(internal_abi_ITab **)&d[4];
  *(_DWORD *)&d[4] = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
  ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD, _DWORD))loc_8ECC0)(0, v112, *(_DWORD *)&d[8], *(_DWORD *)&d[4]);
  if ( v48 )
  {
    v49 = *(_DWORD *)(v48 + 4);
    v50 = v85.tab;
    v51 = v85.tab == nullptr;
  }
  else
  {
    v50 = v85.tab;
    v51 = v85.tab == nullptr;
    v49 = 0;
  }

  v112[0] = v49;
  v112[1] = v47;
  if ( v51 )
  {
    Type = v50;
  }
  else
  {
    Type = v50->Type;
  }

  v112[2] = Type;
  v112[3] = v95;
  *(_DWORD *)&d[12] = "http2: server: error reading preface from client %v: %v";
  *(_DWORD *)&d[16] = 55;
  *(_DWORD *)&d[20] = v112;
  *(_QWORD *)&d[24] = 8589934594LL;
  net_http__ptr_http2serverConn_condlogf(
    sc,
    (error_0)__PAIR64__(v95, (unsigned int)v50),
    *(string *)&d[12],
    *(_slice_interface__0 *)&d[20]);
  runtime_deferreturn();
}
