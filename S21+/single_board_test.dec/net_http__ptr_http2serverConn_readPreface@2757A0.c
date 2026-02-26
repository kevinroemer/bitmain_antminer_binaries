// net/http.(*http2serverConn).readPreface
error_0 __gostk net_http__ptr_http2serverConn_readPreface(net_http_http2serverConn_0 *sc)
{
  net_http_http2serverConn_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_funcval *v4; // r0
  net_http_http2serverConn_0 *v5; // r1
  chan_error_0 v6; // r2
  int Inter_low; // r11
  int v8; // r3
  internal_abi_ITab *v9; // r0
  void *v10; // r1
  int v11; // r0
  int size; // [sp+8h] [bp-64h]
  string sizea; // [sp+8h] [bp-64h]
  hchan<error> *pc0a; // [sp+Ch] [bp-60h]
  uintptr *pc0; // [sp+Ch] [bp-60h]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 nsends; // [sp+10h] [bp-5Ch]
  _slice_interface__0 nsendsa; // [sp+10h] [bp-5Ch]
  uint16 order0[4]; // [sp+28h] [bp-44h] BYREF
  internal_abi_ITab *v19; // [sp+30h] [bp-3Ch]
  chan_error_0 errc; // [sp+34h] [bp-38h]
  void *v21; // [sp+38h] [bp-34h]
  int v22; // [sp+3Ch] [bp-30h] BYREF
  uintptr *v23; // [sp+40h] [bp-2Ch]
  runtime_scase cas0; // [sp+44h] [bp-28h] BYREF
  int v25; // [sp+4Ch] [bp-20h]
  void (__gostk *v26)(); // [sp+54h] [bp-18h] BYREF
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v27; // [sp+58h] [bp-14h]
  internal_abi_ITab *v28; // [sp+60h] [bp-Ch] BYREF
  void *v29; // [sp+64h] [bp-8h]
  void (**v30)(void); // [sp+68h] [bp-4h]
  error_0 result; // [sp+74h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v30 = nullptr;
  if ( sc->sawClientPreface )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    pc0a = (hchan<error> *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_error, 1);
    errc = pc0a;
    v4 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2DC7B8);
    v4->fn = (uintptr)net_http__ptr_http2serverConn_readPreface_func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v5 = sc;
      *v1 = sc;
      v6 = errc;
      v1[1] = (net_http_http2serverConn_0 *)errc;
    }
    else
    {
      v5 = sc;
      v6 = errc;
    }

    v4[1].fn = (uintptr)v5;
    v4[2].fn = (uintptr)v6;
    runtime_newproc(v4);
    nsends = net_http__ptr_http2Server_newTimer(sc->srv, 10000000000LL);
    Inter_low = SLOBYTE(nsends.tab->Inter);
    v26 = net_http__ptr_http2serverConn_readPreface_deferwrap1;
    v27 = nsends;
    v30 = (void (**)(void))&v26;
    ((void (__gostk *)(void *))nsends.tab->Fun[0])(nsends.data);
    v28 = nullptr;
    v29 = nullptr;
    ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECC0)(0, &cas0);
    v25 = v8;
    cas0.c = (runtime_hchan_0 *)errc;
    cas0.elem = &v28;
    if ( runtime_selectgo(&cas0, order0, nullptr, 0, 2, 1)._r0 )
    {
      result = net_http_http2errPrefaceTimeout;
      (*v30)();
    }
    else
    {
      v9 = v28;
      v10 = v29;
      if ( !v28 && net_http_http2VerboseLogs )
      {
        v21 = v29;
        v19 = v28;
        size = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
        v11 = size;
        v22 = 0;
        v23 = nullptr;
        if ( size )
        {
          v11 = *(_DWORD *)(size + 4);
        }

        v22 = v11;
        v23 = pc0;
        if ( net_http_http2VerboseLogs )
        {
          sizea.str = (uint8 *)"http2: server: client %v said hello";
          sizea.len = 35;
          nsendsa.array = (interface__0 *)&v22;
          *(_QWORD *)&nsendsa.len = 4294967297LL;
          net_http__ptr_http2serverConn_logf(sc, sizea, nsendsa);
        }

        v9 = v19;
        v10 = v21;
      }

      result.tab = v9;
      result.data = v10;
      (*v30)();
    }
  }

  return result;
}
