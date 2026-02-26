// net/http.(*maxBytesReader).Read
retval_2888EC __gostk net_http__ptr_maxBytesReader_Read(net_http_maxBytesReader_0 *l, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int64 n; // r6
  void *v5; // r8
  int v6; // r0
  net_http_maxBytesReader_0 *v7; // r1
  int64 v8; // r2
  internal_abi_ITab *tab; // r0
  void *data; // r3
  net_http_MaxBytesError *p_net_http_MaxBytesError; // r0
  net_http_maxBytesReader_0 *v12; // r1
  int i_high; // r3
  internal_abi_TypeAssert *s; // [sp+4h] [bp-24h]
  int v15; // [sp+14h] [bp-14h]
  int v17; // [sp+20h] [bp-8h]
  void *v18; // [sp+24h] [bp-4h]
  retval_2888EC result; // [sp+3Ch] [bp+14h]
  error_0 v20; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( l->err.tab )
  {
    result.n = 0;
    result.err = l->err;
  }

  else if ( p.len )
  {
    n = l->n;
    v5 = (void *)(p.len - 1 > (unsigned int)n);
    if ( (SHIDWORD(n) < (int)((unsigned __int64)(p.len - 1LL) >> 32))
       | (unsigned __int8)v5 & (HIDWORD(n) == (unsigned __int64)(p.len - 1LL) >> 32) )
    {
      if ( (unsigned __int64)(n + 1) >> 32 )
      {
        runtime_panicExtendSliceAcap();
      }

      if ( (unsigned int)(n + 1) > p.cap )
      {
        runtime_panicSliceAcap();
      }
    }

    s = (internal_abi_TypeAssert *)l->r.data;
    ((void (*)(void))l->r.tab[1].Inter)();
    v6 = v15;
    v7 = l;
    v8 = l->n;
    if ( (unsigned int)v8 >= v15 && HIDWORD(v8) == v15 >> 31 || SHIDWORD(v8) > v15 >> 31 )
    {
      l->n = v8 - v15;
      l->err.tab = v20.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v5 = v20.data;
        *(_DWORD *)((p.len - 1 > (unsigned int)n) + 4) = v7->err.data;
      }

      v7->err.data = v20.data;
      result.n = v6;
      result.err = v20;
    }
    else
    {
      v17 = l->n;
      l->n = 0;
      tab = l->w.tab;
      data = l->w.data;
      if ( l->w.tab )
      {
        v18 = l->w.data;
        tab = runtime_typeAssert(&net_http__typeAssert_42, tab->Type);
      }

      if ( tab )
      {
        ((void (*)(void))tab->Fun[0])();
      }

      p_net_http_MaxBytesError = (net_http_MaxBytesError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_MaxBytesError);
      v12 = l;
      i_high = HIDWORD(l->i);
      LODWORD(p_net_http_MaxBytesError->Limit) = l->i;
      HIDWORD(p_net_http_MaxBytesError->Limit) = i_high;
      l->err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v5 = p_net_http_MaxBytesError;
        *(_DWORD *)((p.len - 1 > (unsigned int)n) + 4) = v12->err.data;
      }

      v12->err.data = p_net_http_MaxBytesError;
      result.n = v17;
      result.err = v12->err;
    }
  }
  else
  {
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
