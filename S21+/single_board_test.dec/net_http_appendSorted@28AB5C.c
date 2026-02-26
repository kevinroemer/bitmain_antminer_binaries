// net/http.appendSorted
_slice_net_http_muxEntry_0 __gostk net_http_appendSorted(_slice_net_http_muxEntry_0 es, net_http_muxEntry_0 e)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  int cap; // r0
  int v7; // r1
  net_http_muxEntry_0 *array; // r2
  net_http_muxEntry_0 *v9; // r3
  void *data; // r4
  uint8 *str; // r5
  int v12; // r3
  _DWORD *p_tab; // r4
  _DWORD *v14; // r2
  int v15; // r3
  void *v16; // r3
  net_http_muxEntry_0 *v17; // r1
  net_http_muxEntry_0 *v18; // r0
  void *v19; // r1
  uint8 *v20; // r2
  int oldCap; // [sp+Ch] [bp-3Ch]
  runtime_slice v22; // [sp+18h] [bp-30h]
  runtime_slice v23; // [sp+18h] [bp-30h]
  unsigned int i; // [sp+28h] [bp-20h]
  int len; // [sp+2Ch] [bp-1Ch]
  bool (*f[2])(int); // [sp+30h] [bp-18h] BYREF
  net_http_muxEntry_0 v27; // [sp+38h] [bp-10h]
  _slice_net_http_muxEntry_0 result; // [sp+68h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  len = es.len;
  f[0] = net_http_appendSorted_func1;
  f[1] = (bool (*)(int))&es;
  v27 = e;
  oldCap = sort_Search(es.len, f);
  v5 = oldCap;
  if ( oldCap == len )
  {
    cap = es.cap;
    v7 = es.len + 1;
    array = es.array;
    if ( es.cap < (unsigned int)(es.len + 1) )
    {
      v22 = runtime_growslice(es.array, es.len + 1, es.cap, 1, (internal_abi_Type *)&RTYPE_net_http_muxEntry);
      array = (net_http_muxEntry_0 *)v22.array;
      v7 = v22.len;
      cap = v22.cap;
    }

    array[v7 - 1].h.tab = e.h.tab;
    v9 = &array[v7 - 1];
    v9->pattern.len = e.pattern.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      data = e.h.data;
      *v2 = e.h.data;
      v2[1] = v9->h.data;
      str = e.pattern.str;
      v2[2] = e.pattern.str;
      v2[3] = v9->pattern.str;
    }
    else
    {
      data = e.h.data;
      str = e.pattern.str;
    }

    v9->h.data = data;
    v9->pattern.str = str;
    result.array = array;
    result.len = v7;
    result.cap = cap;
  }
  else
  {
    i = oldCap;
    v12 = es.len + 1;
    p_tab = &es.array->h.tab;
    if ( es.cap < (unsigned int)(es.len + 1) )
    {
      v23 = runtime_growslice(es.array, es.len + 1, es.cap, 1, (internal_abi_Type *)&RTYPE_net_http_muxEntry);
      p_tab = v23.array;
      v12 = v23.len;
      es.cap = v23.cap;
      es.array = (net_http_muxEntry_0 *)v23.array;
      v5 = i;
    }

    es.len = v12;
    p_tab[4 * v12 - 4] = 0;
    v14 = &p_tab[4 * v12 - 4];
    v14[3] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v15 = v14[1];
      runtime_gcWriteBarrier2();
      *v2 = v16;
      v2[1] = (void *)v14[2];
    }

    v14[1] = 0;
    v14[2] = 0;
    if ( es.len < v5 + 1 )
    {
      runtime_panicSliceB();
    }

    if ( es.len < v5 )
    {
      runtime_panicSliceB();
    }

    runtime_typedslicecopy(
      (internal_abi_Type *)&RTYPE_net_http_muxEntry,
      (char *)es.array + (((int)(1 - (es.cap - v5)) >> 31) & (16 * (v5 + 1))),
      es.len - v5 - 1,
      (char *)es.array + (((int)(v5 - es.cap) >> 31) & (16 * v5)),
      es.len - v5);
    if ( es.len <= i )
    {
      runtime_panicIndex();
    }

    v17 = es.array;
    es.array[i].h.tab = e.h.tab;
    v18 = &v17[i];
    v18->pattern.len = e.pattern.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      v19 = e.h.data;
      *v2 = e.h.data;
      v2[1] = v18->h.data;
      v20 = e.pattern.str;
      v2[2] = e.pattern.str;
      v2[3] = v18->pattern.str;
    }
    else
    {
      v19 = e.h.data;
      v20 = e.pattern.str;
    }

    v18->h.data = v19;
    v18->pattern.str = v20;
    return es;
  }

  return result;
}
