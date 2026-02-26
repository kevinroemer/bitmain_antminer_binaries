// net/http.(*http2serverConn).startPush
void __gostk net_http__ptr_http2serverConn_startPush(
        net_http_http2serverConn_0 *sc,
        net_http_http2startPushRequest_0 *msg)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  char srv; // t1
  int state; // r2
  uint32_comma__error (**v8)(); // r0
  net_http_http2serverConn_0 *v9; // r1
  net_http_http2startPushRequest_0 *v10; // r2
  net_http_http2writePushPromise *p_net_http_http2writePushPromise; // r0
  net_http_http2startPushRequest_0 *v12; // r1
  uint8 *str; // r3
  net_url_URL *url; // r3
  net_http_Header_0 header; // r3
  retval_2CAA28 (__gostk **v16)(); // r2
  uint64 c; // [sp+4h] [bp-28h]
  interface__0 ca; // [sp+4h] [bp-28h]
  net_http_http2FrameWriteRequest_0 elem; // [sp+8h] [bp-24h]
  unsigned __int64 serveG; // [sp+18h] [bp-14h]
  _DWORD v21[2]; // [sp+20h] [bp-Ch] BYREF
  func_uint32_comma_error allocatePromisedID; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    c = net_http_http2curGoroutineID();
    if ( HIDWORD(c) != HIDWORD(serveG) || (_DWORD)c != (_DWORD)serveG )
    {
      ca._type = (internal_abi_Type *)&RTYPE_string;
      ca.data = (void *)&st;
      runtime_gopanic(ca);
    }

    v5 = sc;
  }

  state = msg->parent->state;
  if ( state == 1 || state == 3 )
  {
    if ( v5->pushEnabled )
    {
      v8 = (uint32_comma__error (**)())runtime_newobject((internal_abi_Type *)&stru_2DC6B0);
      *v8 = net_http__ptr_http2serverConn_startPush_func1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v9 = sc;
        *v2 = sc;
        v10 = msg;
        v2[1] = msg;
      }
      else
      {
        v9 = sc;
        v10 = msg;
      }

      allocatePromisedID = v8;
      v8[1] = (uint32_comma__error (*)())v9;
      v8[2] = (uint32_comma__error (*)())v10;
      p_net_http_http2writePushPromise = (net_http_http2writePushPromise *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writePushPromise);
      v12 = msg;
      p_net_http_http2writePushPromise->streamID = msg->parent->id;
      str = msg->method.str;
      p_net_http_http2writePushPromise->method.len = msg->method.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = str;
      }

      p_net_http_http2writePushPromise->method.str = str;
      url = v12->url;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v2 = url;
      }

      p_net_http_http2writePushPromise->url = url;
      header = v12->header;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = header;
        v16 = (retval_2CAA28 (__gostk **)())allocatePromisedID;
        v2[1] = allocatePromisedID;
      }
      else
      {
        v16 = (retval_2CAA28 (__gostk **)())allocatePromisedID;
      }

      p_net_http_http2writePushPromise->h = header;
      p_net_http_http2writePushPromise->allocatePromisedID = v16;
      elem.write.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2writePushPromise_comma_net_http_http2writeFramer;
      elem.write.data = p_net_http_http2writePushPromise;
      elem.stream = v12->parent;
      elem.done = v12->done;
      net_http__ptr_http2serverConn_writeFrame(sc, elem);
    }
    else
    {
      v21[0] = "`]-";
      v21[1] = net_http_ErrNotSupported;
      runtime_chansend1((runtime_hchan_0 *)msg->done, v21);
    }
  }
  else
  {
    runtime_chansend1((runtime_hchan_0 *)msg->done, &net_http_http2errStreamClosed);
  }
}
