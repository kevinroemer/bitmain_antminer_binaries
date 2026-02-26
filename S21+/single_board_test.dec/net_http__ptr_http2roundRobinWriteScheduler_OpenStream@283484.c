// net/http.(*http2roundRobinWriteScheduler).OpenStream
void __gostk net_http__ptr_http2roundRobinWriteScheduler_OpenStream(
        net_http_http2roundRobinWriteScheduler_0 *ws,
        uint32 streamID,
        net_http_http2OpenStreamOptions options)
{
  net_http_http2writeQueue **v3; // r8
  int v4; // r10
  int v5; // r1
  net_http_http2roundRobinWriteScheduler_0 *v6; // r0
  int len; // r3
  net_http_http2writeQueue_0 **array; // r4
  unsigned int v9; // r1
  net_http_http2writeQueue *p_net_http_http2writeQueue; // r5
  net_http_http2writeQueue_0 *v11; // r3
  net_http_http2writeQueue *v12; // r3
  char *v13; // r0
  char v14; // t1
  net_http_http2writeQueue *v15; // r1
  net_http_http2roundRobinWriteScheduler_0 *v16; // r0
  net_http_http2writeQueue_0 *head; // r2
  char v18; // t1
  net_http_http2writeQueue *prev; // r2
  net_http_http2writeQueue *v20; // r0
  char v21; // t1
  _ptr_net_http_http2writeQueue next; // r0
  char v23; // t1
  char v24; // t1
  void *tab; // r0
  string val; // [sp+4h] [bp-28h]
  _slice_interface__0 key; // [sp+Ch] [bp-20h]
  error_0 e; // [sp+18h] [bp-14h]
  _DWORD v29[2]; // [sp+24h] [bp-8h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  if ( *(_DWORD *)runtime_mapaccess1_fast32(
                    (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2writeQueue,
                    (runtime_hmap *)ws->streams,
                    streamID) )
  {
    v29[0] = &RTYPE_uint32;
    v29[1] = runtime_convT32(streamID);
    val.str = (uint8 *)"stream %d already opened";
    val.len = 24;
    key.array = (interface__0 *)v29;
    *(_QWORD *)&key.len = 4294967297LL;
    e = fmt_Errorf(val, key);
    tab = e.tab;
    if ( e.tab )
    {
      tab = e.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)e.data, (unsigned int)tab));
  }

  v6 = ws;
  len = ws->queuePool.len;
  if ( len )
  {
    array = ws->queuePool.array;
    v9 = len - 1;
    p_net_http_http2writeQueue = (net_http_http2writeQueue *)array[len - 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v11 = array[v9];
      runtime_gcWriteBarrier1();
      *v3 = v12;
    }

    array[v9] = nullptr;
    if ( v6->queuePool.cap < v9 )
    {
      runtime_panicSliceAcap();
    }

    v6->queuePool.len = v9;
  }
  else
  {
    p_net_http_http2writeQueue = (net_http_http2writeQueue *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeQueue);
    v6 = ws;
  }

  v13 = (char *)runtime_mapassign_fast32(
                  (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2writeQueue,
                  (runtime_hmap *)v6->streams,
                  streamID);
  v14 = *v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v15 = p_net_http_http2writeQueue;
    *v3 = p_net_http_http2writeQueue;
    v3[1] = *(net_http_http2writeQueue **)v13;
  }
  else
  {
    v15 = p_net_http_http2writeQueue;
  }

  *(_DWORD *)v13 = v15;
  v16 = ws;
  head = ws->head;
  if ( head )
  {
    v18 = (char)v15->s.array;
    prev = (net_http_http2writeQueue *)head->prev;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = prev;
      v3[1] = v15->prev;
    }

    v15->prev = prev;
    v20 = (net_http_http2writeQueue *)v16->head;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v20;
      v3[1] = v15->next;
    }

    v15->next = v20;
    v21 = (char)prev->s.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v15;
      v3[1] = prev->next;
    }

    prev->next = v15;
    next = v15->next;
    v23 = (char)next->s.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v15;
      v3[1] = next->prev;
    }

    next->prev = v15;
  }
  else
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v15;
      v3[1] = (net_http_http2writeQueue *)v16->head;
    }

    v16->head = (net_http_http2writeQueue_0 *)v15;
    v24 = (char)v15->s.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      *v3 = v15;
      v3[1] = v15->next;
      v3[2] = v15->prev;
    }

    v15->next = v15;
    v15->prev = v15;
  }
}
