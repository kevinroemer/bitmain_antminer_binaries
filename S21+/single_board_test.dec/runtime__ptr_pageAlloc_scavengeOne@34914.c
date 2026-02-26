// runtime.(*pageAlloc).scavengeOne
uintptr __gostk runtime__ptr_pageAlloc_scavengeOne(runtime_pageAlloc *p, unsigned int ci, uint searchIdx, uintptr max)
{
  int v4; // r10
  int v5; // r1
  uintptr v6; // r1
  uintptr v7; // r0
  runtime_pageAlloc *v8; // r0
  unsigned int v9; // r2
  unsigned __int64 *array; // r3
  int v11; // r4
  unsigned int v12; // r3
  unsigned int v13; // r3
  runtime_pallocData *v14; // r1
  int v15; // r11
  runtime_pallocData *v16; // r5
  int v17; // r11
  runtime_pageAlloc *v18; // r0
  char committed; // r11
  runtime_pallocData *v20; // r3
  int v21; // r11
  runtime_pallocData *v22; // r1
  int v23; // r11
  retval_34F50 i; // [sp+14h] [bp-30h]
  uintptr minPages; // [sp+20h] [bp-24h]
  uintptr maxPages; // [sp+24h] [bp-20h]
  void *b; // [sp+2Ch] [bp-18h]

  v5 = *(_DWORD *)(v4 + 12);
  v6 = max >> 13;
  if ( (max & 0x1FFF) != 0 )
  {
    ++v6;
  }

  maxPages = v6;
  v7 = runtime_physPageSize >> 13;
  if ( !(runtime_physPageSize >> 13) )
  {
    v7 = 1;
  }

  minPages = v7;
  runtime_lock2(p->mheapLock);
  v8 = p;
  v9 = ci;
  if ( ci >= p->summary[3].len )
  {
    runtime_panicIndexU();
  }

  array = p->summary[3].array;
  v11 = HIDWORD(array[ci]);
  v12 = array[ci];
  if ( v11 >= 0 )
  {
    v13 = ((v12 >> 18) | (v11 << 14)) & 0x3FFFF;
  }
  else
  {
    v13 = 262144;
  }

  if ( minPages > v13 )
  {
    goto LABEL_xC30;
  }

  if ( ci >= 1024 )
  {
    runtime_panicIndexU();
  }

  v14 = (runtime_pallocData *)p->chunks[0];
  v15 = SLOBYTE(v14->pallocBits[0]);
  i = runtime__ptr_pallocData_findScavengeCandidate(&v14[ci], searchIdx, minPages, maxPages);
  if ( !i._r1 )
  {
    v8 = p;
    v9 = ci;

LABEL_xC30:
    runtime__ptr_scavengeIndex_setEmpty(&v8->scav.index, v9);
    runtime_unlock2(p->mheapLock);
    return 0;
  }

  b = (void *)((ci << 22) + (i._r0 << 13));
  v16 = (runtime_pallocData *)p->chunks[0];
  v17 = SLOBYTE(v16->pallocBits[0]);
  runtime__ptr_pallocData_allocRange(&v16[ci], i._r0, i._r1);
  runtime__ptr_pageAlloc_update(p, (uintptr)b, i._r1, 1, 1);
  runtime_unlock2(p->mheapLock);
  v18 = p;
  if ( !p->test )
  {
    runtime_sysUnused(b, i._r1 << 13);
    runtime__ptr_sysMemStat_add(&runtime_gcController.heapReleased, i._r1 << 13);
    runtime__ptr_sysMemStat_add(&runtime_gcController.heapFree, -(__int64)(i._r1 << 13));
    committed = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
    internal_runtime_atomic_Xaddint64();
    internal_runtime_atomic_Xaddint64();
    runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
    v18 = p;
  }

  runtime_lock2(v18->mheapLock);
  if ( p->searchAddr.a > (unsigned int)b )
  {
    p->searchAddr.a = (uintptr)b;
  }

  v20 = (runtime_pallocData *)p->chunks[0];
  v21 = SLOBYTE(v20->pallocBits[0]);
  runtime__ptr_pageBits_clearRange((runtime_pageBits *)&v20[ci], i._r0, i._r1);
  runtime__ptr_pageAlloc_update(p, (uintptr)b, i._r1, 1, 0);
  v22 = (runtime_pallocData *)p->chunks[0];
  v23 = SLOBYTE(v22->pallocBits[0]);
  runtime__ptr_pageBits_setRange((runtime_pageBits *)v22[ci].scavenged, i._r0, i._r1);
  runtime_unlock2(p->mheapLock);
  return i._r1 << 13;
}
