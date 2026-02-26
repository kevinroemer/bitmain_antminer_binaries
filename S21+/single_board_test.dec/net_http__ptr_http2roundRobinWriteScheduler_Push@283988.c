// net/http.(*http2roundRobinWriteScheduler).Push
void __gostk net_http__ptr_http2roundRobinWriteScheduler_Push(
        net_http_http2roundRobinWriteScheduler_0 *ws,
        net_http_http2FrameWriteRequest_0 wr)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2stream_0 *stream; // r0
  net_http_http2roundRobinWriteScheduler_0 *v6; // r1
  unsigned int oldCap; // r2
  unsigned int newLen; // r3
  net_http_http2FrameWriteRequest_0 *v9; // r4
  net_http_http2FrameWriteRequest_0 *v10; // r1
  int v11; // r2
  net_http_http2roundRobinWriteScheduler_0 *v12; // r3
  net_http_http2FrameWriteRequest_0 *v13; // r1
  void *v14; // r2
  chan_error_0 v15; // r3
  net_http_http2writeQueue_1 *v16; // r0
  unsigned int cap; // r1
  unsigned int len; // r2
  net_http_http2FrameWriteRequest *array; // r3
  net_http_http2FrameWriteRequest *v20; // r1
  net_http_http2writeQueue_1 *v21; // r3
  net_http_http2FrameWriteRequest *v22; // r0
  void *data; // r1
  net_http_http2stream_0 *v24; // r2
  chan_error_0 done; // r3
  internal_abi_ITab *tab; // r0
  void *v27; // r1
  int v28; // r2
  net_http_http2roundRobinWriteScheduler_0 *v29; // r2
  unsigned int v30; // r3
  unsigned int v31; // r4
  net_http_http2FrameWriteRequest_0 *v32; // r5
  net_http_http2FrameWriteRequest_0 *v33; // r1
  int v34; // r2
  net_http_http2roundRobinWriteScheduler_0 *v35; // r3
  net_http_http2FrameWriteRequest_0 *v36; // r2
  net_http_http2stream_0 *v37; // r0
  chan_error_0 v38; // r3
  interface__0 oldPtr; // [sp+4h] [bp-28h]
  net_http_http2writeQueue_1 **num; // [sp+10h] [bp-1Ch]
  runtime_slice v41; // [sp+18h] [bp-14h]
  runtime_slice v42; // [sp+18h] [bp-14h]
  runtime_slice v43; // [sp+18h] [bp-14h]
  net_http_http2writeQueue_1 *q; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  stream = wr.stream;
  if ( wr.stream )
  {
    num = (net_http_http2writeQueue_1 **)runtime_mapaccess1_fast32(
                                           (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2writeQueue,
                                           (runtime_hmap *)ws->streams,
                                           wr.stream->id);
    v16 = *num;
    if ( *num )
    {
      cap = v16->s.cap;
      len = v16->s.len + 1;
      array = (net_http_http2FrameWriteRequest *)v16->s.array;
      if ( cap < len )
      {
        q = *num;
        v42 = runtime_growslice(array, len, cap, 1, (internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest);
        v20 = (net_http_http2FrameWriteRequest *)v42.array;
        len = v42.len;
        v21 = q;
        q->s.cap = v42.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v20;
          v2[1] = v21->s.array;
        }

        v21->s.array = (net_http_http2FrameWriteRequest_0 *)v20;
        v16 = v21;
        array = v20;
      }

      v16->s.len = len;
      array[len - 1].write.tab = wr.write.tab;
      v22 = &array[len - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        data = wr.write.data;
        *v2 = wr.write.data;
        v2[1] = v22->write.data;
        v24 = wr.stream;
        v2[2] = wr.stream;
        v2[3] = v22->stream;
        done = wr.done;
        v2[4] = wr.done;
        v2[5] = v22->done;
      }
      else
      {
        data = wr.write.data;
        v24 = wr.stream;
        done = wr.done;
      }

      v22->write.data = data;
      v22->stream = (_ptr_net_http_http2stream)v24;
      v22->done = done;
    }
    else
    {
      tab = wr.write.tab;
      v27 = wr.write.data;
      if ( (RTYPE **)wr.write.tab == go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer )
      {
        v28 = *((_DWORD *)wr.write.data + 2);
      }
      else
      {
        v28 = 0;
      }

      if ( v28 > 0 )
      {
        oldPtr._type = (internal_abi_Type *)&RTYPE_string;
        oldPtr.data = &sAddDataOnNonOp;
        runtime_gopanic(oldPtr);
      }

      v29 = ws;
      v30 = ws->control.s.cap;
      v31 = ws->control.s.len + 1;
      v32 = ws->control.s.array;
      if ( v30 < v31 )
      {
        v43 = runtime_growslice(
                ws->control.s.array,
                v31,
                v30,
                1,
                (internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest);
        v33 = (net_http_http2FrameWriteRequest_0 *)v43.array;
        v34 = v43.len;
        v35 = ws;
        ws->control.s.cap = v43.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v33;
          v2[1] = v35->control.s.array;
        }

        v35->control.s.array = v33;
        tab = wr.write.tab;
        v31 = v34;
        v32 = v33;
        v27 = wr.write.data;
        v29 = v35;
      }

      v29->control.s.len = v31;
      v32[v31 - 1].write.tab = tab;
      v36 = &v32[v31 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        *v2 = v27;
        v2[1] = v36->write.data;
        v37 = wr.stream;
        v2[2] = wr.stream;
        v2[3] = v36->stream;
        v38 = wr.done;
        v2[4] = wr.done;
        v2[5] = v36->done;
      }
      else
      {
        v37 = wr.stream;
        v38 = wr.done;
      }

      v36->write.data = v27;
      v36->stream = v37;
      v36->done = v38;
    }
  }
  else
  {
    v6 = ws;
    oldCap = ws->control.s.cap;
    newLen = ws->control.s.len + 1;
    v9 = ws->control.s.array;
    if ( oldCap < newLen )
    {
      v41 = runtime_growslice(
              ws->control.s.array,
              newLen,
              oldCap,
              1,
              (internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest);
      v10 = (net_http_http2FrameWriteRequest_0 *)v41.array;
      v11 = v41.len;
      v12 = ws;
      ws->control.s.cap = v41.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v10;
        v2[1] = v12->control.s.array;
      }

      v12->control.s.array = v10;
      stream = nullptr;
      v9 = v10;
      v6 = v12;
      newLen = v11;
    }

    v6->control.s.len = newLen;
    v9[newLen - 1].write.tab = wr.write.tab;
    v13 = &v9[newLen - 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier6();
      v14 = wr.write.data;
      *v2 = wr.write.data;
      v2[1] = v13->write.data;
      v2[2] = stream;
      v2[3] = v13->stream;
      v15 = wr.done;
      v2[4] = wr.done;
      v2[5] = v13->done;
    }
    else
    {
      v14 = wr.write.data;
      v15 = wr.done;
    }

    v13->write.data = v14;
    v13->stream = stream;
    v13->done = v15;
  }
}
