// net/http.(*http2serverConn).processSettings
error_0 __gostk net_http__ptr_http2serverConn_processSettings(
        net_http_http2serverConn_0 *sc,
        net_http_http2SettingsFrame *f)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  int v6; // r1
  uint64 e; // [sp+4h] [bp-2Ch]
  interface__0 ea; // [sp+4h] [bp-2Ch]
  string e_4; // [sp+8h] [bp-28h]
  string e_4a; // [sp+8h] [bp-28h]
  error_0 v11; // [sp+Ch] [bp-24h]
  error_0 v12; // [sp+10h] [bp-20h]
  error_0 v13; // [sp+10h] [bp-20h]
  unsigned __int64 serveG; // [sp+20h] [bp-10h]
  error_0 (*fn[2])(net_http_http2Setting); // [sp+28h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&st;
      runtime_gopanic(ea);
    }

    v4 = sc;
  }

  if ( (f->http2FrameHeader.Flags & 1) != 0 )
  {
    v6 = v4->unackedSettings - 1;
    v4->unackedSettings = v6;
    if ( v6 >= 0 )
    {
      return 0;
    }

    e_4.str = (uint8 *)"ack_mystery";
    e_4.len = 11;
    v12.tab = (internal_abi_ITab *)"`]-";
    v12.data = &_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(v4, e_4, v12);
  }

  if ( (int)((unsigned __int64)(2863311531LL * f->p.len) >> 32) >> 2 > 100 )
  {
LABEL_xB84:
    e_4a.str = (uint8 *)"settings_big_or_dups";
    e_4a.len = 20;
    v13.tab = (internal_abi_ITab *)"`]-";
    v13.data = &_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(v4, e_4a, v13);
  }

  if ( net_http__ptr_http2SettingsFrame_HasDuplicates(f) )
  {
    v4 = sc;
    goto LABEL_xB84;
  }

  fn[0] = net_http__ptr_http2serverConn_processSetting_fm;
  fn[1] = (error_0 (*)(net_http_http2Setting))sc;
  v11 = net_http__ptr_http2SettingsFrame_ForeachSetting(f, fn);
  if ( v11.tab )
  {
    return v11;
  }

  sc->needToSendSettingsAck = 1;
  net_http__ptr_http2serverConn_scheduleFrameWrite(sc);
  return 0;
}
