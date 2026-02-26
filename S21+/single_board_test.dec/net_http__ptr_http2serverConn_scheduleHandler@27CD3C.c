// net/http.(*http2serverConn).scheduleHandler
error_0 __gostk net_http__ptr_http2serverConn_scheduleHandler(
        net_http_http2serverConn_0 *sc,
        uint32 streamID,
        net_http_http2responseWriter_0 *rw,
        net_http_Request_0 *req,
        funcnet_http_ResponseWriter_comma__ptr_net_http_Request handler)
{
  _DWORD *v5; // r8
  int v6; // r10
  int v7; // r1
  net_http_http2serverConn_0 *v8; // r0
  char srv; // t1
  uint32 advMaxStreams; // r1
  uint32 curHandlers; // r2
  int len; // r2
  unsigned int oldCap; // r1
  unsigned int v14; // r2
  net_http_http2unstartedHandler_0 *array; // r3
  net_http_http2unstartedHandler_0 *v16; // r1
  net_http_http2serverConn_0 *v17; // r3
  net_http_http2unstartedHandler_0 *v18; // r0
  net_http_http2responseWriter_0 *v19; // r1
  net_http_Request_0 *v20; // r2
  funcnet_http_ResponseWriter_comma__ptr_net_http_Request v21; // r3
  runtime_funcval *v22; // r0
  net_http_http2serverConn_0 *v23; // r1
  net_http_http2responseWriter_0 *v24; // r2
  net_http_Request_0 *v25; // r3
  funcnet_http_ResponseWriter_comma__ptr_net_http_Request v26; // r4
  uint64 oldPtr; // [sp+4h] [bp-2Ch]
  interface__0 oldPtra; // [sp+4h] [bp-2Ch]
  string newLen; // [sp+8h] [bp-28h]
  error_0 num; // [sp+10h] [bp-20h]
  runtime_slice v31; // [sp+18h] [bp-18h]
  unsigned __int64 serveG; // [sp+28h] [bp-8h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    oldPtr = net_http_http2curGoroutineID();
    if ( HIDWORD(oldPtr) != HIDWORD(serveG) || (_DWORD)oldPtr != (_DWORD)serveG )
    {
      oldPtra._type = (internal_abi_Type *)&RTYPE_string;
      oldPtra.data = (void *)&st;
      runtime_gopanic(oldPtra);
    }

    v8 = sc;
  }

  advMaxStreams = v8->advMaxStreams;
  curHandlers = v8->curHandlers;
  if ( curHandlers < advMaxStreams )
  {
    v8->curHandlers = curHandlers + 1;
    v22 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E7A68);
    v22->fn = (uintptr)net_http__ptr_http2serverConn_scheduleHandler_gowrap1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v23 = sc;
      *v5 = sc;
      v24 = rw;
      v5[1] = rw;
      v25 = req;
      v5[2] = req;
      v26 = handler;
      v5[3] = handler;
    }
    else
    {
      v23 = sc;
      v24 = rw;
      v25 = req;
      v26 = handler;
    }

    v22[1].fn = (uintptr)v23;
    v22[2].fn = (uintptr)v24;
    v22[3].fn = (uintptr)v25;
    v22[4].fn = (uintptr)v26;
    runtime_newproc(v22);
    return 0;
  }
  else
  {
    len = v8->unstartedHandlers.len;
    if ( len > (int)(4 * advMaxStreams) )
    {
      newLen.str = (uint8 *)"too_many_early_resets";
      newLen.len = 21;
      num.tab = (internal_abi_ITab *)"`]-";
      num.data = "\v";
      return net_http__ptr_http2serverConn_countError(v8, newLen, num);
    }
    else
    {
      oldCap = v8->unstartedHandlers.cap;
      v14 = len + 1;
      array = v8->unstartedHandlers.array;
      if ( oldCap < v14 )
      {
        v31 = runtime_growslice(
                v8->unstartedHandlers.array,
                v14,
                oldCap,
                1,
                (internal_abi_Type *)&RTYPE_net_http_http2unstartedHandler);
        v16 = (net_http_http2unstartedHandler_0 *)v31.array;
        v14 = v31.len;
        v17 = sc;
        sc->unstartedHandlers.cap = v31.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v5 = v16;
          v5[1] = v17->unstartedHandlers.array;
        }

        v17->unstartedHandlers.array = v16;
        v8 = v17;
        array = v16;
      }

      v8->unstartedHandlers.len = v14;
      array[v14 - 1].streamID = streamID;
      v18 = &array[v14 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        v19 = rw;
        *v5 = rw;
        v5[1] = v18->rw;
        v20 = req;
        v5[2] = req;
        v5[3] = v18->req;
        v21 = handler;
        v5[4] = handler;
        v5[5] = v18->handler;
      }
      else
      {
        v19 = rw;
        v20 = req;
        v21 = handler;
      }

      v18->rw = v19;
      v18->req = v20;
      v18->handler = v21;
      return 0;
    }
  }
}
