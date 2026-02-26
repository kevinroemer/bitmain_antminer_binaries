// net/http.(*http2serverConn).handlerDone
void __gostk net_http__ptr_http2serverConn_handlerDone(net_http_http2serverConn_0 *sc)
{
  net_http_http2serverConn_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r2
  char srv; // t1
  int j; // r0
  net_http_http2unstartedHandler_0 *array; // r1
  uint32 key; // r3
  net_http_http2unstartedHandler_0 *v9; // r1
  net_http_http2serverConn_0 *v10; // r0
  unsigned int v11; // r2
  uint32 curHandlers; // r3
  runtime_funcval *v13; // r0
  net_http_http2serverConn_0 *v14; // r2
  uintptr v15; // r3
  uintptr v16; // r4
  uintptr v17; // r5
  net_http_http2unstartedHandler_0 *v18; // r3
  net_http_http2unstartedHandler_0 *v19; // r3
  net_http_http2responseWriter_0 *v20; // r5
  unsigned int len; // r1
  net_http_http2unstartedHandler_0 *v22; // r3
  int cap; // r4
  int v24; // r1
  int v25; // r4
  net_http_http2unstartedHandler_0 *v26; // r0
  net_http_http2unstartedHandler_0 *v27; // r0
  net_http_http2serverConn_0 *v28; // r0
  uint64 e; // [sp+4h] [bp-2Ch]
  interface__0 ea; // [sp+4h] [bp-2Ch]
  uint32 maxHandlers; // [sp+14h] [bp-1Ch]
  unsigned int i; // [sp+18h] [bp-18h]
  unsigned __int64 serveG; // [sp+1Ch] [bp-14h]
  net_http_http2serverConn_0 *handler; // [sp+24h] [bp-Ch]
  net_http_http2serverConn_0 *req; // [sp+28h] [bp-8h]
  net_http_http2serverConn_0 *rw; // [sp+2Ch] [bp-4h]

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

  --v4->curHandlers;
  maxHandlers = v4->advMaxStreams;
  for ( j = 0; j < v4->unstartedHandlers.len; j = (int)v1 )
  {
    i = j;
    array = v4->unstartedHandlers.array;
    key = array[j].streamID;
    v9 = &array[j];
    rw = (net_http_http2serverConn_0 *)v9->rw;
    req = (net_http_http2serverConn_0 *)v9->req;
    handler = (net_http_http2serverConn_0 *)v9->handler;
    if ( *(_DWORD *)runtime_mapaccess1_fast32(
                      (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream,
                      (runtime_hmap *)v4->streams,
                      key) )
    {
      v4 = sc;
      curHandlers = sc->curHandlers;
      if ( curHandlers >= maxHandlers )
      {
        j = i;
        break;
      }

      sc->curHandlers = curHandlers + 1;
      v13 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E7A68);
      v13->fn = (uintptr)net_http__ptr_http2serverConn_handlerDone_gowrap1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        v14 = sc;
        *v1 = sc;
        v15 = (uintptr)rw;
        v1[1] = rw;
        v16 = (uintptr)req;
        v1[2] = req;
        v17 = (uintptr)handler;
        v1[3] = handler;
      }
      else
      {
        v14 = sc;
        v15 = (uintptr)rw;
        v16 = (uintptr)req;
        v17 = (uintptr)handler;
      }

      v13[1].fn = (uintptr)v14;
      v13[2].fn = v15;
      v13[3].fn = v16;
      v13[4].fn = v17;
      runtime_newproc(v13);
      v10 = sc;
      v11 = i;
      if ( i >= sc->unstartedHandlers.len )
      {
        runtime_panicIndex();
      }

      v18 = sc->unstartedHandlers.array;
      v18[i].streamID = 0;
      v19 = &v18[i];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v20 = v19->rw;
        runtime_gcWriteBarrier3();
        *v1 = (net_http_http2serverConn_0 *)v20;
        v1[1] = (net_http_http2serverConn_0 *)v19->req;
        v1[2] = (net_http_http2serverConn_0 *)v19->handler;
      }

      v19->rw = nullptr;
      v19->req = nullptr;
      v19->handler = nullptr;
    }
    else
    {
      v10 = sc;
      v11 = i;
    }

    v1 = (net_http_http2serverConn_0 **)(v11 + 1);
    v4 = v10;
  }

  len = v4->unstartedHandlers.len;
  if ( j > len )
  {
    runtime_panicSliceB();
  }

  v22 = v4->unstartedHandlers.array;
  cap = v4->unstartedHandlers.cap;
  v24 = len - j;
  v4->unstartedHandlers.len = v24;
  v25 = cap - j;
  v4->unstartedHandlers.cap = v25;
  v26 = (net_http_http2unstartedHandler_0 *)((char *)v22 + ((-v25 >> 31) & (16 * j)));
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = (net_http_http2serverConn_0 *)v26;
    v1[1] = (net_http_http2serverConn_0 *)v4->unstartedHandlers.array;
  }

  v4->unstartedHandlers.array = v26;
  if ( !v24 )
  {
    v4->unstartedHandlers.len = 0;
    v4->unstartedHandlers.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v27 = v4->unstartedHandlers.array;
      runtime_gcWriteBarrier1();
      *v1 = v28;
    }

    v4->unstartedHandlers.array = nullptr;
  }
}
