// net/http.(*routingNode).addSegments
void __gostk net_http__ptr_routingNode_addSegments(
        net_http_routingNode_1 *n,
        _slice_net_http_segment segs,
        net_http_pattern *p,
        net_http_Handler_0 h)
{
  net_http_pattern **v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_routingNode_1 *v7; // r0
  net_http_pattern *v8; // r1
  void *data; // r2
  net_http_routingNode_1 *v10; // r0
  char pattern; // t1
  net_http_routingNode_0 *v12; // r2
  net_http_pattern *v13; // r0
  void *v14; // r1
  net_http_routingNode_1 *typ; // [sp+4h] [bp-1Ch]
  interface__0 typa; // [sp+4h] [bp-1Ch]
  interface__0 typb; // [sp+4h] [bp-1Ch]
  interface__0 typc; // [sp+4h] [bp-1Ch]
  net_http_routingNode_0 *key; // [sp+8h] [bp-18h]
  _slice_net_http_segment keya; // [sp+8h] [bp-18h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( !segs.len )
  {
    v7 = n;
    if ( !n->pattern && !n->handler.tab )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        v8 = p;
        *v4 = p;
        v4[1] = v7->pattern;
        data = h.data;
        v4[2] = (net_http_pattern *)h.data;
        v4[3] = (net_http_pattern *)v7->handler.data;
      }
      else
      {
        v8 = p;
        data = h.data;
      }

      v7->pattern = v8;
      v7->handler.tab = h.tab;
      v7->handler.data = data;
      return;
    }

LABEL_x668:
    typc._type = (internal_abi_Type *)&RTYPE_string;
    typc.data = &p2.method;
    runtime_gopanic(typc);
  }

  if ( segs.array->multi )
  {
    if ( segs.len == 1 )
    {
      key = (net_http_routingNode_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_routingNode);
      v10 = n;
      pattern = (char)n->pattern;
      v12 = key;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = (net_http_pattern *)v12;
        v4[1] = (net_http_pattern *)v10->multiChild;
      }

      v10->multiChild = v12;
      if ( !v12->pattern && !v12->handler.tab )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier4();
          v13 = p;
          *v4 = p;
          v4[1] = v12->pattern;
          v14 = h.data;
          v4[2] = (net_http_pattern *)h.data;
          v4[3] = (net_http_pattern *)v12->handler.data;
        }
        else
        {
          v13 = p;
          v14 = h.data;
        }

        v12->pattern = v13;
        v12->handler.tab = h.tab;
        v12->handler.data = v14;
        return;
      }

      typa._type = (internal_abi_Type *)&RTYPE_string;
      typa.data = &p2.method;
      runtime_gopanic(typa);
    }

    typb._type = (internal_abi_Type *)&RTYPE_string;
    typb.data = &p2.host;
    runtime_gopanic(typb);
    goto LABEL_x668;
  }

  if ( segs.array->wild )
  {
    typ = net_http__ptr_routingNode_addChild(n, 0);
  }
  else
  {
    typ = net_http__ptr_routingNode_addChild(n, segs.array->s);
  }

  keya.array = (net_http_segment *)((char *)segs.array + (((1 - segs.cap) >> 31) & 0xC));
  keya.len = segs.len - 1;
  keya.cap = segs.cap - 1;
  net_http__ptr_routingNode_addSegments(typ, keya, p, h);
}
