// runtime.stackalloc
runtime_stack __gostk runtime_stackalloc(uint32 n)
{
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r2
  uint32 v4; // r3
  uint32 v5; // r0
  uint8 v6; // r1
  uint32 v7; // r0
  uint32 v8; // r1
  unsigned int v9; // r2
  runtime_mspan_0 *first; // r2
  runtime_mspan_0 *v11; // r0
  runtime_mspan_0 *v12; // r0
  uintptr v13; // r1
  uintptr startAddr; // r0
  uintptr gen; // r2
  runtime_m_0 *mp; // r3
  int v17; // r3
  _DWORD *v18; // r3
  int v19; // r2
  runtime_mcache_0 *v20; // r3
  int nextSample_low; // r11
  runtime_stackfreelist *stackcache; // r4
  _DWORD *list; // r6
  string na; // [sp+4h] [bp-44h]
  runtime_traceLocker nb; // [sp+4h] [bp-44h]
  string nc; // [sp+4h] [bp-44h]
  string nd; // [sp+4h] [bp-44h]
  string ne; // [sp+4h] [bp-44h]
  void *typ; // [sp+Ch] [bp-3Ch]
  runtime_mspan_0 *size; // [sp+10h] [bp-38h]
  uint8 order; // [sp+17h] [bp-31h]
  uintptr v32; // [sp+18h] [bp-30h]
  uint32 n_0; // [sp+1Ch] [bp-2Ch]
  unsigned int x; // [sp+20h] [bp-28h]
  runtime_mspan_0 *s; // [sp+24h] [bp-24h]
  unsigned int log2npage; // [sp+28h] [bp-20h]
  int v37; // [sp+2Ch] [bp-1Ch]
  _runtime_item_runtime_stackpoolItem_runtime____20_uint8_ *l; // [sp+30h] [bp-18h]
  runtime_mspan_0 *v39; // [sp+34h] [bp-14h]
  uintptr npages; // [sp+38h] [bp-10h]
  runtime_m_0 *tl; // [sp+3Ch] [bp-Ch]
  uintptr tl_4; // [sp+40h] [bp-8h]
  runtime_stackfreelist *v43; // [sp+44h] [bp-4h]
  runtime_stack result; // [sp+50h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 12);
  v3 = *(_DWORD **)(v1 + 24);
  if ( v1 != *v3 )
  {
LABEL_x7864:
    ne.str = (uint8 *)"stackalloc not on scheduler stack";
    ne.len = 33;
    runtime_throw(ne);
  }

  v4 = n;
  if ( (n & (n - 1)) != 0 )
  {
    nd.str = (uint8 *)"stack size not a power of 2";
    nd.len = 27;
    runtime_throw(nd);
    goto LABEL_x7864;
  }

  if ( !runtime_debug.efence )
  {
    if ( n < 32768 )
    {
      v5 = n;
      v6 = 0;
      while ( v4 > 2048 )
      {
        ++v6;
        v4 >>= 1;
      }

      v17 = v3[29];
      if ( v17 && !v3[37] )
      {
        v19 = v6;
        if ( v6 >= 4u )
        {
          runtime_panicIndex();
        }

        v20 = *(runtime_mcache_0 **)(v17 + 48);
        nextSample_low = SLOBYTE(v20->nextSample);
        stackcache = v20->stackcache;
        list = (_DWORD *)v20->stackcache[v6].list;
        if ( !list )
        {
          v43 = v20->stackcache;
          v37 = v6;
          runtime_stackcacherefill(v20, v6);
          v19 = v37;
          stackcache = v43;
          list = (_DWORD *)v43[v37].list;
          v5 = n;
        }

        v18 = list;
        stackcache[v19].list = *list;
        stackcache[v19].size -= v5;
      }
      else
      {
        if ( v6 >= 4u )
        {
          runtime_panicIndex();
        }

        order = v6;
        l = &runtime_stackpool[v6];
        runtime_lock2(&l->item.mu);
        x = runtime_stackpoolalloc(order);
        runtime_unlock2(&l->item.mu);
        v5 = n;
        v18 = (_DWORD *)x;
      }

      v13 = v5;
      startAddr = (uintptr)v18;
      goto LABEL_x7680;
    }

    v7 = n >> 13;
    v8 = n >> 13;
    v9 = 0;
    while ( v7 > 1 )
    {
LABEL_x75B4:
      v7 >>= 1;
      ++v9;
    }

    npages = v8;
    log2npage = v9;
    runtime_lock2(&runtime_stackLarge.lock);
    if ( log2npage < 19 )
    {
      first = runtime_stackLarge.free[log2npage].first;
      if ( first )
      {
        v39 = runtime_stackLarge.free[log2npage].first;
        runtime__ptr_mSpanList_remove(&runtime_stackLarge.free[log2npage], first);
        v11 = v39;
      }
      else
      {
        v11 = nullptr;
      }

      s = v11;
      runtime_unlock2(&runtime_stackLarge.lock);
      v12 = s;
      if ( s )
      {
        v13 = n;

LABEL_x7678:
        startAddr = v12->startAddr;

LABEL_x7680:
        if ( runtime_trace.enabledWithAllocFree )
        {
          tl_4 = startAddr;
          if ( runtime_trace.enabled )
          {
            nb = runtime_traceTryAcquireEnabled();
            gen = nb.gen;
            mp = nb.mp;
            startAddr = tl_4;
            v13 = n;
          }
          else
          {
            gen = 0;
            mp = nullptr;
          }

          if ( gen )
          {
            v32 = gen;
            tl = mp;
            runtime_traceLocker_GoroutineStackAlloc(
              (runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp),
              startAddr,
              v13);
            runtime_traceRelease((runtime_traceLocker)__PAIR64__(v32, (unsigned int)tl));
            startAddr = tl_4;
            v13 = n;
          }
        }

        result.lo = startAddr;
        result.hi = v13 + startAddr;
        return result;
      }

      size = runtime__ptr_mheap_allocManual(&runtime_mheap_, npages, 1u);
      v12 = size;
      if ( size )
      {
        v13 = n;
        size->elemsize = n;
        goto LABEL_x7678;
      }

      nc.str = (uint8 *)"out of memory";
      nc.len = 13;
      runtime_throw(nc);
    }

    runtime_panicIndex();
  }

  n_0 = (runtime_physPageSize + n - 1) & -runtime_physPageSize;
  typ = runtime_sysAlloc(n_0, &runtime_memstats.stacks_sys);
  if ( !typ )
  {
    na.str = (uint8 *)"out of memory (stackalloc)";
    na.len = 26;
    runtime_throw(na);
    goto LABEL_x75B4;
  }

  result.lo = (uintptr)typ;
  result.hi = (uintptr)typ + n_0;
  return result;
}
