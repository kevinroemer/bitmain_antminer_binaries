// runtime.stackfree
void __gostk runtime_stackfree(runtime_stack stk)
{
  int v1; // r10
  int v2; // r1
  uintptr base; // r3
  uintptr v4; // r2
  runtime_traceLocker v5; // r0
  uintptr v6; // r0
  uint8 v7; // r1
  char v8; // t1
  runtime_heapArena *v9; // r1
  char v10; // t1
  int next_low; // r11
  unsigned int npages; // r1
  unsigned int v13; // r2
  int v14; // r2
  int v15; // r4
  int v16; // r2
  runtime_mcache_0 *v17; // r4
  int nextSample_low; // r11
  runtime_stackfreelist *stackcache; // r5
  int v20; // r6
  runtime_traceLocker tl; // [sp+4h] [bp-44h]
  string tla; // [sp+4h] [bp-44h]
  string tlb; // [sp+4h] [bp-44h]
  uint8 order; // [sp+13h] [bp-35h]
  uintptr gen; // [sp+14h] [bp-34h]
  uintptr v; // [sp+18h] [bp-30h]
  runtime_mspan_0 *v_4; // [sp+1Ch] [bp-2Ch]
  unsigned int x; // [sp+20h] [bp-28h]
  unsigned int log2npage; // [sp+28h] [bp-20h]
  int v30; // [sp+2Ch] [bp-1Ch]
  _runtime_item_runtime_stackpoolItem_runtime____20_uint8_ *l; // [sp+30h] [bp-18h]
  runtime_m_0 *mp; // [sp+34h] [bp-14h]
  int v33; // [sp+40h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 12);
  base = stk.lo;
  v4 = stk.hi - stk.lo;
  if ( ((stk.hi - stk.lo - 1) & (stk.hi - stk.lo)) != 0 )
  {
    tlb.str = (uint8 *)"stack not a power of 2";
    tlb.len = 22;
    runtime_throw(tlb);
  }

  if ( runtime_debug.efence )
  {
    runtime_sysFault((void *)stk.lo, stk.hi - stk.lo);
  }
  else
  {
    if ( runtime_trace.enabledWithAllocFree )
    {
      if ( runtime_trace.enabled )
      {
        tl = runtime_traceTryAcquireEnabled();
        v5 = tl;
        v4 = stk.hi - stk.lo;
        base = stk.lo;
      }
      else
      {
        v5 = 0;
      }

      if ( v5.gen )
      {
        gen = v5.gen;
        mp = v5.mp;
        runtime_traceLocker_GoroutineStackFree(v5, base);
        runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
        v4 = stk.hi - stk.lo;
        base = stk.lo;
      }
    }

    if ( v4 >= 32768 )
    {
      v8 = *(_BYTE *)runtime_mheap_.arenas[0];
      v9 = (*runtime_mheap_.arenas[0])[base >> 22];
      v10 = (char)v9->spans[0];
      v_4 = v9->spans[(base >> 13) & 0x1FF];
      next_low = SLOBYTE(v_4->next);
      internal_runtime_atomic_Load8();
      if ( LOBYTE(tl.gen) != 2 )
      {
        v = v_4->startAddr;
        runtime_printlock();
        runtime_printhex(v);
        runtime_printsp();
        runtime_printpointer((void *)stk.lo);
        runtime_printnl();
        runtime_printunlock();
        tla.str = (uint8 *)"bad span state";
        tla.len = 14;
        runtime_throw(tla);
        goto LABEL_xAF0;
      }

      if ( runtime_gcphase )
      {
        npages = v_4->npages;
        v13 = 0;
        while ( npages > 1 )
        {
          npages >>= 1;
          ++v13;
        }

        log2npage = v13;
        runtime_lock2(&runtime_stackLarge.lock);
        if ( log2npage >= 19 )
        {
          runtime_panicIndex();
        }

        runtime__ptr_mSpanList_insert(&runtime_stackLarge.free[log2npage], v_4);
        runtime_unlock2(&runtime_stackLarge.lock);
      }
      else
      {
        runtime__ptr_mheap_freeManual(&runtime_mheap_, v_4, 1u);
      }
    }
    else
    {
      v6 = v4;
      v7 = 0;
      while ( v4 > 2048 )
      {
LABEL_xAF0:
        ++v7;
        v4 >>= 1;
      }

      v14 = *(_DWORD *)(v1 + 24);
      v15 = *(_DWORD *)(v14 + 116);
      x = base;
      if ( v15 && !*(_DWORD *)(v14 + 148) )
      {
        v16 = v7;
        if ( v7 >= 4u )
        {
          runtime_panicIndex();
        }

        v17 = *(runtime_mcache_0 **)(v15 + 48);
        nextSample_low = SLOBYTE(v17->nextSample);
        stackcache = v17->stackcache;
        v20 = (int)&v17->stackcache[v7];
        if ( *(_DWORD *)(v20 + 4) >= 32768u )
        {
          v30 = v7;
          v33 = (int)&v17->stackcache[v7];
          runtime_stackcacherelease(v17, v7);
          v6 = stk.hi - stk.lo;
          v16 = v30;
          base = x;
          stackcache = v17->stackcache;
          v20 = v33;
        }

        *(_DWORD *)base = stackcache[v16].list;
        stackcache[v16].list = base;
        *(_DWORD *)(v20 + 4) += v6;
      }
      else
      {
        if ( v7 >= 4u )
        {
          runtime_panicIndex();
        }

        order = v7;
        l = &runtime_stackpool[v7];
        runtime_lock2(&l->item.mu);
        runtime_stackpoolfree(x, order);
        runtime_unlock2(&l->item.mu);
      }
    }
  }
}
