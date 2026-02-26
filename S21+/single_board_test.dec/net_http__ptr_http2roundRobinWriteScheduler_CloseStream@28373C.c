// net/http.(*http2roundRobinWriteScheduler).CloseStream
void __gostk net_http__ptr_http2roundRobinWriteScheduler_CloseStream(
        net_http_http2roundRobinWriteScheduler_0 *ws,
        uint32 streamID)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2writeQueue_0 *v5; // r0
  net_http_http2writeQueue_0 *next; // r1
  net_http_http2roundRobinWriteScheduler_0 *v7; // r1
  net_http_http2writeQueue_0 *head; // r2
  int v9; // r2
  net_http_http2writeQueue_0 *prev; // r2
  char array; // t1
  net_http_http2writeQueue_0 *v12; // r1
  char v13; // t1
  net_http_http2writeQueue_0 *v14; // r3
  net_http_http2writeQueue_0 *v15; // r3
  net_http_http2writeQueue_1 *v16; // r0
  int len; // r1
  net_http_http2roundRobinWriteScheduler_0 *v18; // r1
  unsigned int cap; // r2
  unsigned int v20; // r3
  net_http_http2writeQueue_0 **v21; // r4
  net_http_http2writeQueue_0 **v22; // r1
  int v23; // r2
  net_http_http2roundRobinWriteScheduler_0 *v24; // r3
  unsigned int v25; // r2
  net_http_http2writeQueue_0 **num; // [sp+10h] [bp-1Ch]
  runtime_slice v27; // [sp+18h] [bp-14h]
  net_http_http2writeQueue_1 *q; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  num = (net_http_http2writeQueue_0 **)runtime_mapaccess1_fast32(
                                         (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2writeQueue,
                                         (runtime_hmap *)ws->streams,
                                         streamID);
  v5 = *num;
  if ( *num )
  {
    q = *num;
    next = v5->next;
    if ( next == v5 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        head = ws->head;
        runtime_gcWriteBarrier1();
        *v2 = v9;
      }
      else
      {
        v7 = ws;
      }

      v7->head = nullptr;
    }
    else
    {
      prev = v5->prev;
      array = (char)prev->s.array;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = next;
        v2[1] = prev->next;
      }

      prev->next = next;
      v12 = v5->next;
      v13 = (char)v12->s.array;
      v14 = v5->prev;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v14;
        v2[1] = v12->prev;
      }

      v12->prev = v14;
      v7 = ws;
      if ( ws->head == v5 )
      {
        v15 = v5->next;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v15;
          v2[1] = v7->head;
        }

        v7->head = v15;
      }
    }

    runtime_mapdelete_fast32(
      (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2writeQueue,
      (runtime_hmap *)v7->streams,
      streamID);
    v16 = q;
    len = q->s.len;
    if ( len )
    {
      runtime_memclrHasPointers(q->s.array, 16 * len);
      v16 = q;
    }

    v16->s.len = 0;
    v18 = ws;
    cap = ws->queuePool.cap;
    v20 = ws->queuePool.len + 1;
    v21 = ws->queuePool.array;
    if ( cap < v20 )
    {
      v27 = runtime_growslice(
              ws->queuePool.array,
              v20,
              cap,
              1,
              (internal_abi_Type *)&RTYPE__ptr_net_http_http2writeQueue);
      v22 = (net_http_http2writeQueue_0 **)v27.array;
      v23 = v27.len;
      v24 = ws;
      ws->queuePool.cap = v27.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v22;
        v2[1] = v24->queuePool.array;
      }

      v24->queuePool.array = v22;
      v16 = q;
      v21 = v22;
      v18 = v24;
      v20 = v23;
    }

    v18->queuePool.len = v20;
    v25 = v20 - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v16;
      v2[1] = v21[v25];
    }

    v21[v25] = v16;
  }
}
