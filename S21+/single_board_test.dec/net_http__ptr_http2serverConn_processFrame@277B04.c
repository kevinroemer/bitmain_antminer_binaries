// net/http.(*http2serverConn).processFrame
error_0 __gostk net_http__ptr_http2serverConn_processFrame(net_http_http2serverConn_0 *sc, net_http_http2Frame_0 f)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  internal_abi_ITab *tab; // r3
  _BOOL4 v7; // r1
  int (*v8)(void); // r0
  int v9; // r0
  _DWORD *data; // r1
  unsigned __int32 v11; // r3
  unsigned __int32 avail; // r4
  int v13; // r0
  void *v14; // r0
  unsigned int Hash; // r1
  int v16; // r0
  _BYTE e[12]; // [sp+4h] [bp-60h] BYREF
  _slice_interface__0 err; // [sp+10h] [bp-54h]
  char v19[8]; // [sp+20h] [bp-44h] BYREF
  uint32 v20; // [sp+28h] [bp-3Ch]
  char v21[12]; // [sp+2Ch] [bp-38h] BYREF
  unsigned __int64 serveG; // [sp+38h] [bp-2Ch]
  net_http_http2FrameHeader v23; // [sp+40h] [bp-24h] BYREF
  const internal_abi_Type *v24; // [sp+4Ch] [bp-18h] BYREF
  int v25; // [sp+50h] [bp-14h]
  net_http_http2StreamError v; // [sp+54h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    *(_QWORD *)e = net_http_http2curGoroutineID();
    if ( *(_DWORD *)&e[4] != HIDWORD(serveG) || *(_DWORD *)e != (_DWORD)serveG )
    {
      *(_DWORD *)e = &RTYPE_string;
      *(_DWORD *)&e[4] = &st;
      runtime_gopanic(*(interface__0 *)e);
    }

    v4 = sc;
  }

  if ( v4->sawFirstSettings )
  {
    tab = f.tab;
  }
  else
  {
    tab = f.tab;
    if ( (internal_abi_Type **)f.tab != go_itab__ptr_net_http_http2SettingsFrame_comma_net_http_http2Frame )
    {
      *(_DWORD *)&e[4] = "first_settings";
      *(_DWORD *)&e[8] = 14;
      err.array = (interface__0 *)"`]-";
      err.len = (int)&_f64_0000000000000001;
      return net_http__ptr_http2serverConn_countError(v4, *(string *)&e[4], *(error_0 *)&err.array);
    }

    v4->sawFirstSettings = 1;
  }

  if ( v4->inGoAway )
  {
    if ( v4->goAwayCode )
    {
      v7 = 1;
    }
    else
    {
      v8 = (int (*)(void))tab->Fun[0];
      *(_DWORD *)e = f.data;
      v9 = v8();
      ((void (__fastcall *)(int, _BYTE *, net_http_http2FrameHeader *))loc_8F0BC)(v9, &e[4], &v23);
      tab = f.tab;
      v7 = sc->maxClientStreamID < v23.StreamID;
      v4 = sc;
    }
  }
  else
  {
    v7 = 0;
  }

  if ( v7 )
  {
    if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2DataFrame_comma_net_http_http2Frame )
    {
      data = f.data;
    }
    else
    {
      data = nullptr;
    }

    if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2DataFrame_comma_net_http_http2Frame )
    {
      v11 = data[1];
      avail = v4->inflow.avail;
      if ( avail < v11 )
      {
        v13 = ((int (*)(void))loc_8F0BC)();
        ((void (__fastcall *)(int, char *, char *))loc_8F0BC)(v13, v21, v19);
        v.StreamID = v20;
        v.Code = 3;
        v.Cause.tab = nullptr;
        v.Cause.data = nullptr;
        v14 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
        *(_DWORD *)&e[4] = "data_flow";
        *(_DWORD *)&e[8] = 9;
        err.array = (interface__0 *)"`]-";
        err.len = (int)v14;
        return net_http__ptr_http2serverConn_countError(sc, *(string *)&e[4], *(error_0 *)&err.array);
      }

      v4->inflow.avail = avail - v11;
      net_http__ptr_http2serverConn_sendWindowUpdate(v4, nullptr, data[1]);
    }

    return 0;
  }
  else
  {
    if ( tab )
    {
      Hash = tab->Hash;
      if ( Hash > 1901986677 )
      {
        if ( Hash > 3216132725 )
        {
          if ( Hash == -819616163 )
          {
            if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2MetaHeadersFrame_comma_net_http_http2Frame )
            {
              return net_http__ptr_http2serverConn_processHeaders(v4, (net_http_http2MetaHeadersFrame *)f.data);
            }
          }

          else if ( Hash == -674706472 )
          {
            if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2RSTStreamFrame_comma_net_http_http2Frame )
            {
              return net_http__ptr_http2serverConn_processResetStream(v4, (net_http_http2RSTStreamFrame *)f.data);
            }
          }

          else if ( Hash == -560768308
                 && tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2WindowUpdateFrame_comma_net_http_http2Frame )
          {
            return net_http__ptr_http2serverConn_processWindowUpdate(v4, (net_http_http2WindowUpdateFrame *)f.data);
          }
        }

        else if ( Hash == -1799104643 )
        {
          if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2GoAwayFrame_comma_net_http_http2Frame )
          {
            return net_http__ptr_http2serverConn_processGoAway(v4, (net_http_http2GoAwayFrame *)f.data);
          }
        }

        else if ( Hash == -1078834571
               && tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2PushPromiseFrame_comma_net_http_http2Frame )
        {
          *(_DWORD *)&e[4] = "push_promise";
          *(_DWORD *)&e[8] = 12;
          err.array = (interface__0 *)"`]-";
          err.len = (int)&_f64_0000000000000001;
          return net_http__ptr_http2serverConn_countError(v4, *(string *)&e[4], *(error_0 *)&err.array);
        }
      }

      else if ( Hash > 492446592 )
      {
        if ( Hash == 527763871 )
        {
          if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2SettingsFrame_comma_net_http_http2Frame )
          {
            return net_http__ptr_http2serverConn_processSettings(v4, (net_http_http2SettingsFrame *)f.data);
          }
        }

        else if ( Hash == 1901986677
               && tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2PingFrame_comma_net_http_http2Frame )
        {
          return net_http__ptr_http2serverConn_processPing(v4, (net_http_http2PingFrame *)f.data);
        }
      }

      else if ( Hash == 303851750 )
      {
        if ( tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2PriorityFrame_comma_net_http_http2Frame )
        {
          return net_http__ptr_http2serverConn_processPriority(v4, (net_http_http2PriorityFrame *)f.data);
        }
      }

      else if ( Hash == 492446592
             && tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2DataFrame_comma_net_http_http2Frame )
      {
        return net_http__ptr_http2serverConn_processData(v4, (net_http_http2DataFrame *)f.data);
      }
    }

    v16 = ((int (*)(void))tab->Fun[0])();
    ((void (__fastcall *)(int, _BYTE *, net_http_http2FrameHeader *))loc_8F0BC)(v16, &e[4], &v23);
    v24 = nullptr;
    v25 = 0;
    *(_DWORD *)&e[8] = runtime_convTnoptr((internal_abi_Type *)&RTYPE_net_http_http2FrameHeader, &v23);
    v24 = &RTYPE_net_http_http2FrameHeader;
    v25 = *(_DWORD *)&e[8];
    if ( net_http_http2VerboseLogs )
    {
      *(_DWORD *)&e[4] = "http2: server ignoring frame: %v";
      *(_DWORD *)&e[8] = 32;
      err.array = (interface__0 *)&v24;
      err.len = 1;
      err.cap = 1;
      net_http__ptr_http2serverConn_logf(sc, *(string *)&e[4], err);
    }

    return 0;
  }
}
