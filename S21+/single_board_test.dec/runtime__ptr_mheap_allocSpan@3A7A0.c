// runtime.(*mheap).allocSpan
runtime_mspan_0 *__gostk runtime__ptr_mheap_allocSpan(
        runtime_mheap *h,
        uintptr npages,
        unsigned __int8 typ,
        unsigned __int8 spanclass)
{
  int v4; // r10
  int v5; // r1
  runtime_p_0 *v6; // r0
  uintptr v7; // r1
  runtime_pageCache *p_pcache; // r4
  int key_low; // r11
  int v10; // r0
  unsigned __int64 v11; // r0
  int v12; // r2
  int v13; // r3
  unsigned int v14; // r3
  runtime_mspan_0 *v15; // r4
  uintptr v16; // r2
  __int64 v17; // r2
  int v18; // r11
  __int64 v19; // r0
  uintptr v20; // r2
  __int64 v21; // r0
  runtime_p_0 *v22; // r1
  bool v23; // zf
  uintptr v24; // r0
  __int64 v25; // r0
  int v26; // r11
  uintptr v27; // r0
  uintptr v28; // r2
  int v29; // r11
  runtime_traceLocker v30; // r0
  __int128 l; // [sp+4h] [bp-88h]
  int64 la; // [sp+4h] [bp-88h]
  string lb; // [sp+4h] [bp-88h]
  int64 v34; // [sp+Ch] [bp-80h]
  bool v35; // [sp+14h] [bp-78h]
  uintptr v36; // [sp+14h] [bp-78h]
  bool track; // [sp+1Eh] [bp-6Eh]
  char forceScavenge; // [sp+1Fh] [bp-6Dh]
  unsigned int v39; // [sp+24h] [bp-68h]
  uintptr gen; // [sp+38h] [bp-54h]
  uintptr scav; // [sp+3Ch] [bp-50h]
  uintptr scavb; // [sp+3Ch] [bp-50h]
  uintptr scava; // [sp+3Ch] [bp-50h]
  uintptr todo; // [sp+4Ch] [bp-40h]
  uintptr todob; // [sp+4Ch] [bp-40h]
  uintptr todoa; // [sp+4Ch] [bp-40h]
  uintptr bytesToScavenge; // [sp+50h] [bp-3Ch]
  uintptr bytesToScavengea; // [sp+50h] [bp-3Ch]
  uintptr basea; // [sp+54h] [bp-38h]
  uintptr baseb; // [sp+54h] [bp-38h]
  void *base; // [sp+54h] [bp-38h]
  _BYTE v52[20]; // [sp+60h] [bp-2Ch] BYREF
  runtime_traceLocker tl; // [sp+74h] [bp-18h]
  runtime_pageCache *c; // [sp+7Ch] [bp-10h]
  runtime_limiterEvent_1 *e; // [sp+80h] [bp-Ch]
  runtime_pageAlloc *p; // [sp+84h] [bp-8h]
  runtime_p_0 *pp; // [sp+88h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 12);
  v6 = *(runtime_p_0 **)(*(_DWORD *)(v4 + 24) + 116);
  pp = v6;
  if ( !v6 )
  {
    v17 = 0;
    goto LABEL_xA8F8;
  }

  v7 = npages;
  if ( npages >= 16 )
  {
    v17 = 0;
    goto LABEL_xA8F8;
  }

  p_pcache = &v6->pcache;
  if ( HIDWORD(v6->pcache.cache) == 0 && LODWORD(v6->pcache.cache) == 0 )
  {
    c = &v6->pcache;
    key_low = SLOBYTE(h->lock.key);
    p = &h->pages;
    runtime_lock2(&h->lock);
    runtime__ptr_pageAlloc_allocToCache(&h->pages);
    v10 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, runtime_pageCache *))loc_8F0AC)(v10, v52, c);
    runtime_unlock2(&h->lock);
    v7 = npages;
    p_pcache = c;
  }

  *((retval_3F960 *)&l + 1) = runtime__ptr_pageCache_alloc(p_pcache, v7);
  v11 = *((_QWORD *)&l + 1);
  if ( !DWORD2(l) )
  {
    goto LABEL_xA8D0;
  }

  v12 = *(_DWORD *)(*(_DWORD *)(v4 + 24) + 116);
  if ( v12 && (v13 = *(_DWORD *)(v12 + 1800)) != 0 )
  {
    v14 = v13 - 1;
    if ( v14 >= 128 )
    {
      goto LABEL_xAF84;
    }

    v15 = *(runtime_mspan_0 **)(v12 + 1804 + 4 * v14);
    *(_DWORD *)(v12 + 1800) = v14;
  }
  else
  {
    v15 = nullptr;
  }

  if ( !v15 )
  {
LABEL_xA8D0:
    v17 = *((_QWORD *)&l + 1);

LABEL_xA8F8:
    scav = HIDWORD(v17);
    basea = v17;
    v18 = SLOBYTE(h->lock.key);
    runtime_lock2(&h->lock);
    LODWORD(v19) = basea;
    if ( basea )
    {
      v20 = 0;
      HIDWORD(v19) = scav;

LABEL_xA9D4:
      scavb = HIDWORD(v19);
      baseb = v19;
      todob = v20;
      DWORD1(l) = runtime__ptr_mheap_allocMSpanLocked(h);
      runtime_unlock2(&h->lock);
      v16 = todob;
      v15 = (runtime_mspan_0 *)DWORD1(l);
      v11 = __PAIR64__(scavb, baseb);
      goto LABEL_xAA28;
    }

    p = &h->pages;
    *((retval_3EE18 *)&l + 1) = runtime__ptr_pageAlloc_alloc(&h->pages, npages);
    v19 = *((_QWORD *)&l + 1);
    if ( DWORD2(l) )
    {
      v20 = 0;
      goto LABEL_xA9D4;
    }

    v34 = (int64)runtime__ptr_mheap_grow(h, npages);
    if ( !BYTE4(v34) )
    {
      runtime_unlock2(&h->lock);
      return nullptr;
    }

    todo = v34;
    *((retval_3EE18 *)&l + 1) = runtime__ptr_pageAlloc_alloc(p, npages);
    LODWORD(v19) = DWORD2(l);
    if ( DWORD2(l) )
    {
      HIDWORD(v19) = HIDWORD(l);
      v20 = todo;
      goto LABEL_xA9D4;
    }

    lb.str = (uint8 *)"grew heap, but no adequate free space found";
    lb.len = 43;
    runtime_throw(lb);

LABEL_xAF84:
    runtime_panicIndex();
  }

  v16 = 0;

LABEL_xAA28:
  scava = HIDWORD(v11);
  base = (void *)v11;
  todoa = v16;
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Load8();
  if ( BYTE4(l) )
  {
    LODWORD(v21) = 0;
    BYTE4(v21) = 0;
  }
  else
  {
    internal_runtime_atomic_Load64();
    v21 = *(_QWORD *)((char *)&l + 4) + scava;
    HIDWORD(v21) = DWORD2(l) < HIDWORD(v21) || DWORD2(l) == HIDWORD(v21) && (unsigned int)v21 > DWORD1(l);
    if ( HIDWORD(v21) )
    {
      LODWORD(v21) = v21 - DWORD1(l);
    }
    else
    {
      LODWORD(v21) = 0;
    }
  }

  forceScavenge = BYTE4(v21);
  bytesToScavenge = v21;
  LODWORD(l) = &runtime_scavenge;
  internal_runtime_atomic_Load64();
  if ( DWORD2(l) != -1 || DWORD1(l) != -1 )
  {
    if ( todoa )
    {
      v39 = DWORD1(l);
      *(_QWORD *)&l = runtime_heapRetained();
      v25 = l + todoa;
      if ( DWORD2(l) < HIDWORD(v25) || DWORD2(l) == HIDWORD(v25) && (unsigned int)v25 > v39 )
      {
        v24 = v25 - v39;
        if ( v24 >= todoa )
        {
          v24 = todoa;
        }

        if ( bytesToScavenge >= v24 )
        {
          v23 = pp == nullptr;
          v22 = pp;
          v24 = bytesToScavenge;
        }
        else
        {
          v22 = pp;
          v23 = pp == nullptr;
        }
      }
      else
      {
        v22 = pp;
        v23 = pp == nullptr;
        v24 = bytesToScavenge;
      }
    }
    else
    {
      v22 = pp;
      v23 = pp == nullptr;
      v24 = bytesToScavenge;
    }
  }
  else
  {
    v22 = pp;
    v23 = pp == nullptr;
    v24 = bytesToScavenge;
  }

  if ( !v23 )
  {
    if ( v24 )
    {
      bytesToScavengea = v24;
      e = &v22->limiterEvent;
      runtime_nanotime1();
      v35 = runtime__ptr_limiterEvent_start(e, 3u, l);
      v26 = SLOBYTE(h->lock.key);
      track = v35;
      v36 = runtime__ptr_pageAlloc_scavenge(&h->pages, bytesToScavengea, (func_bool)&shouldStop, forceScavenge);
      LODWORD(la) = &runtime_mheap_.pages.scav.releasedEager;
      HIDWORD(la) = v36;
      internal_runtime_atomic_Xadduintptr();
      runtime_nanotime1();
      if ( track )
      {
        runtime__ptr_limiterEvent_stop(e, 3u, la);
      }

      internal_runtime_atomic_Xaddint64();
    }
  }

  runtime__ptr_mheap_initSpan(h, v15, typ, spanclass, (uintptr)base, npages);
  v27 = npages;
  v28 = scava;
  if ( scava )
  {
    runtime_sysUsed(base, npages << 13, scava);
    runtime__ptr_sysMemStat_add(&runtime_gcController.heapReleased, -(__int64)scava);
    v27 = npages;
    v28 = scava;
  }

  runtime__ptr_sysMemStat_add(&runtime_gcController.heapFree, -(__int64)((v27 << 13) - v28));
  if ( !typ )
  {
    runtime__ptr_sysMemStat_add(&runtime_gcController.heapInUse, npages << 13);
  }

  tl.gen = (uintptr)runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats);
  v29 = *(char *)tl.gen;
  internal_runtime_atomic_Xaddint64();
  internal_runtime_atomic_Xaddint64();
  if ( typ < 4u )
  {
    internal_runtime_atomic_Xaddint64();
  }

  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  if ( runtime_trace.enabledWithAllocFree )
  {
    if ( runtime_trace.enabled )
    {
      v30 = runtime_traceTryAcquireEnabled();
    }
    else
    {
      v30 = 0;
    }

    if ( v30.gen )
    {
      gen = v30.gen;
      tl.mp = v30.mp;
      runtime_traceLocker_SpanAlloc(v30, v15);
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl.mp));
    }
  }

  return v15;
}
