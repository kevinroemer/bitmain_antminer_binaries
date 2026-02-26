// runtime.(*mheap).initSpan
void __gostk runtime__ptr_mheap_initSpan(
        runtime_mheap *h,
        runtime_mspan_0 *s,
        unsigned __int8 typ,
        unsigned __int8 spanclass,
        uintptr base,
        uintptr npages)
{
  int v6; // r10
  int v7; // r1
  runtime_mspan_0 *v8; // r3
  char v9; // r5
  runtime_mspan_0 *v10; // r2
  int v11; // r0
  uintptr v12; // r5
  int v13; // r6
  uint16 v14; // r0
  uintptr startAddr; // r0
  char v16; // t1
  int v17; // r3
  runtime_heapArena *v18; // r0
  int v19; // r11
  int key_low; // r11
  uintptr sweepgen; // [sp+8h] [bp-18h]

  v7 = *(_DWORD *)(v6 + 8);
  runtime__ptr_mspan_init(s, base, npages);
  if ( runtime__ptr_mheap_allocNeedsZero(h, base, npages) )
  {
    v8 = s;
    s->needzero = 1;
  }
  else
  {
    v8 = s;
  }

  if ( typ )
  {
    v8->manualFreeList = 0;
    v8->nelems = 0;
    v8->limit = v8->startAddr + (v8->npages << 13);
    internal_runtime_atomic_Store8();
  }
  else
  {
    v8->spanclass = spanclass;
    v9 = spanclass >> 1;
    if ( spanclass >> 1 )
    {
      v11 = v9;
      if ( (unsigned int)v9 >= 68 )
      {
        runtime_panicIndex();
      }

      v12 = runtime_class_to_size[v9];
      v8->elemsize = v12;
      if ( (v8->spanclass & 1) != 0 )
      {
        if ( !v12 )
        {
          runtime_panicdivide();
        }
      }

      else if ( !v12 )
      {
        runtime_panicdivide();
      }

      v13 = v11;
      runtime_udiv();
      v10 = s;
      s->nelems = v14;
      s->divMul = runtime_class_to_divmagic[v13];
    }
    else
    {
      v8->elemsize = npages << 13;
      v8->nelems = 1;
      v8->divMul = 0;
      v10 = v8;
    }

    v10->freeindex = 0;
    v10->freeIndexForScan = 0;
    LODWORD(v10->allocCache) = -1;
    HIDWORD(v10->allocCache) = -1;
    s->gcmarkBits = runtime_newMarkBits(v10->nelems);
    s->allocBits = runtime_newMarkBits(s->nelems);
    sweepgen = h->sweepgen;
    internal_runtime_atomic_Store();
    internal_runtime_atomic_Store8();
  }

  runtime__ptr_mheap_setSpans(h, s->startAddr, npages, s);
  if ( !typ )
  {
    startAddr = s->startAddr;
    v16 = *(_BYTE *)runtime_mheap_.arenas[0];
    v17 = 1 << ((startAddr >> 13) & 7);
    v18 = (*runtime_mheap_.arenas[0])[startAddr >> 22];
    v19 = SLOBYTE(v18->spans[0]);
    internal_runtime_atomic_Or8(&v18->pageInUse[HIWORD(s->startAddr) & 0x3F], v17);
    key_low = SLOBYTE(h->lock.key);
    internal_runtime_atomic_Xadduintptr();
  }

  runtime_publicationBarrier();
}
