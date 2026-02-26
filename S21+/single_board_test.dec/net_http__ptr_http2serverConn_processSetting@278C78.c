// net/http.(*http2serverConn).processSetting
error_0 __gostk net_http__ptr_http2serverConn_processSetting(net_http_http2serverConn_0 *sc, net_http_http2Setting s)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  net_http_http2SettingID ID; // r1
  unsigned int v7; // r2
  uint32 v8; // r3
  error_0 v9; // r4
  uint64 val; // [sp+4h] [bp-44h]
  uint64 vala; // [sp+4h] [bp-44h]
  uint64 val_4; // [sp+8h] [bp-40h]
  uint64 val_4a; // [sp+8h] [bp-40h]
  _slice_interface__0 args; // [sp+10h] [bp-38h]
  _slice_interface__0 argsa; // [sp+10h] [bp-38h]
  unsigned __int64 serveG; // [sp+1Ch] [bp-2Ch]
  unsigned int v17; // [sp+28h] [bp-20h]
  unsigned int v18; // [sp+30h] [bp-18h]
  _DWORD v19[2]; // [sp+38h] [bp-10h] BYREF
  _DWORD v20[2]; // [sp+40h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    val = net_http_http2curGoroutineID();
    if ( HIDWORD(val) != HIDWORD(serveG) || (_DWORD)val != (_DWORD)serveG )
    {
      LODWORD(vala) = &RTYPE_string;
      HIDWORD(vala) = &st;
      runtime_gopanic((interface__0)vala);
    }

    v4 = sc;
  }

  ID = s.ID;
  v7 = s.ID;
  switch ( s.ID )
  {
    case 2u:
      v8 = s.Val;
      if ( s.Val >= 2 )
      {
        v9.tab = (internal_abi_ITab *)"`]-";
        v9.data = &_f64_0000000000000001;
        goto LABEL_xD74;
      }

      break;

    case 4u:
      v8 = s.Val;
      if ( s.Val > 2147483647 )
      {
        v9.tab = (internal_abi_ITab *)"`]-";
        v9.data = &unk_37461C;
        goto LABEL_xD74;
      }

      break;

    case 5u:
      v8 = s.Val;
      if ( s.Val - 16384 > 16760831 )
      {
        v9.tab = (internal_abi_ITab *)"`]-";
        v9.data = &_f64_0000000000000001;
        goto LABEL_xD74;
      }

      break;

    default:
      v8 = s.Val;
      break;
  }

  v9 = 0;

LABEL_xD74:
  if ( v9.tab )
  {
    return v9;
  }

  if ( net_http_http2VerboseLogs )
  {
    LOWORD(v18) = s.ID;
    v20[0] = &RTYPE_net_http_http2Setting;
    v20[1] = runtime_convT64(__PAIR64__(v8, v18));
    if ( net_http_http2VerboseLogs )
    {
      LODWORD(val_4) = "http2: server processing setting %v";
      HIDWORD(val_4) = 35;
      args.array = (interface__0 *)v20;
      *(_QWORD *)&args.len = 4294967297LL;
      net_http__ptr_http2serverConn_logf(sc, (string)val_4, args);
    }

    v4 = sc;
    ID = s.ID;
    v7 = s.ID;
    v8 = s.Val;
  }

  if ( v7 <= 3 )
  {
    switch ( v7 )
    {
      case 1u:
        vendor_golang_org_x_net_http2_hpack__ptr_Encoder_SetMaxDynamicTableSize(v4->hpackEncoder, v8);
        return 0;

      case 2u:
        v4->pushEnabled = v8 != 0;
        return 0;

      case 3u:
        v4->clientMaxStreams = v8;
        return 0;
    }

LABEL_xE94:
    if ( net_http_http2VerboseLogs )
    {
      LOWORD(v17) = ID;
      v19[0] = &RTYPE_net_http_http2Setting;
      v19[1] = runtime_convT64(__PAIR64__(v8, v17));
      if ( net_http_http2VerboseLogs )
      {
        LODWORD(val_4a) = "http2: server ignoring unknown setting %v";
        HIDWORD(val_4a) = 41;
        argsa.array = (interface__0 *)v19;
        *(_QWORD *)&argsa.len = 4294967297LL;
        net_http__ptr_http2serverConn_logf(sc, (string)val_4a, argsa);
      }
    }

    return 0;
  }

  if ( v7 != 4 )
  {
    if ( v7 == 5 )
    {
      v4->maxFrameSize = v8;
      return 0;
    }

    if ( v7 == 6 )
    {
      v4->peerMaxHeaderListSize = v8;
      return 0;
    }

    goto LABEL_xE94;
  }

  return net_http__ptr_http2serverConn_processSettingInitialWindowSize(v4, v8);
}
