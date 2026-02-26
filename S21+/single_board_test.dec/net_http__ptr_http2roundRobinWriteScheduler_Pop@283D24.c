// net/http.(*http2roundRobinWriteScheduler).Pop
retval_283D24 __gostk net_http__ptr_http2roundRobinWriteScheduler_Pop(net_http_http2roundRobinWriteScheduler_0 *ws)
{
  net_http_http2writeQueue_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  int len; // r1
  net_http_http2writeQueue_0 *head; // r1
  internal_abi_ITab *tab; // r8
  net_http_http2roundRobinWriteScheduler_0 *v7; // r0
  unsigned int v8; // r1
  unsigned int v9; // r2
  net_http_http2FrameWriteRequest_0 *array; // r3
  net_http_http2FrameWriteRequest_0 *v11; // r3
  internal_abi_InterfaceType *v12; // r4
  unsigned int v13; // r1
  internal_abi_ITab *v14; // r1
  void *v15; // r2
  net_http_http2stream_0 *v16; // r3
  net_http_http2writeQueue_0 *next; // r5
  net_http_http2roundRobinWriteScheduler_0 *v18; // r0
  retval_2831E4 dstLen; // [sp+Ch] [bp-28h]
  net_http_http2writeQueue_1 *q; // [sp+24h] [bp-10h]
  hchan<error> *done; // [sp+28h] [bp-Ch]
  net_http_http2stream_0 *stream; // [sp+2Ch] [bp-8h]
  void *data; // [sp+30h] [bp-4h]
  retval_283D24 result; // [sp+3Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = ws->control.s.len;
  if ( len )
  {
    data = ws->control.s.array->write.data;
    stream = ws->control.s.array->stream;
    done = ws->control.s.array->done;
    tab = ws->control.s.array->write.tab;
    runtime_typedslicecopy(
      (internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest,
      ws->control.s.array,
      len,
      (char *)ws->control.s.array + (((1 - ws->control.s.cap) >> 31) & 0x10),
      len - 1);
    v7 = ws;
    v8 = ws->control.s.len;
    v9 = v8 - 1;
    if ( v8 < v8 - 1 )
    {
      runtime_panicIndex();
    }

    array = ws->control.s.array;
    ws->control.s.array[v9].write.tab = nullptr;
    v11 = &array[v9];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v12 = (internal_abi_InterfaceType *)v11->write.data;
      runtime_gcWriteBarrier3();
      tab->Inter = v12;
      tab->Type = (_ptr_internal_abi_Type)v11->stream;
      tab->Hash = (uint32)v11->done;
    }

    v11->write.data = nullptr;
    v11->stream = nullptr;
    v11->done = nullptr;
    v13 = v7->control.s.len - 1;
    if ( v7->control.s.cap < v13 )
    {
      runtime_panicSliceAcap();
    }

    v7->control.s.len = v13;
    result._r0.write.tab = tab;
    result._r0.write.data = data;
    result._r0.stream = stream;
    result._r0.done = done;
    result._r1 = 1;
  }
  else
  {
    head = ws->head;
    if ( head )
    {
      while ( 1 )
      {
        q = head;
        dstLen = net_http__ptr_http2writeQueue_consume(head, 2147483647);
        v14 = dstLen._r0.write.tab;
        v15 = dstLen._r0.write.data;
        v16 = dstLen._r0.stream;
        if ( dstLen._r1 )
        {
          break;
        }

        if ( ws->head == q->next )
        {
          goto LABEL_xD4C;
        }

        head = q->next;
      }

      next = q->next;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = next;
        v18 = ws;
        v1[1] = ws->head;
      }
      else
      {
        v18 = ws;
      }

      v18->head = next;
      result._r0.write.tab = v14;
      result._r0.write.data = v15;
      result._r0.stream = v16;
      result._r0.done = dstLen._r0.done;
      result._r1 = 1;
    }
    else
    {
LABEL_xD4C:
      result._r0.write.tab = nullptr;
      result._r0.write.data = nullptr;
      result._r0.stream = nullptr;
      result._r0.done = nullptr;
      result._r1 = 0;
    }
  }

  return result;
}
