// runtime.(*mcache).releaseAll
void __gostk runtime__ptr_mcache_releaseAll(runtime_mcache_0 *c)
{
  int v1; // r10
  int v2; // r1
  runtime_mcache_0 *v3; // r0
  int v4; // r4
  int64 v5; // kr10_8
  runtime_mspan_1 *v6; // r8
  unsigned int allocCountBeforeCache; // r1
  int committed_low; // r11
  char committed; // r11
  runtime_heapStatsDelta *dHeapLive; // [sp+8h] [bp-3Ch]
  int64 dHeapLivea; // [sp+8h] [bp-3Ch]
  int64 dHeapLiveb; // [sp+8h] [bp-3Ch]
  uint32 sg; // [sp+20h] [bp-24h]
  runtime_mspan_0 *s; // [sp+24h] [bp-20h]
  unsigned int v15; // [sp+34h] [bp-10h]
  unsigned int allocCount; // [sp+38h] [bp-Ch]
  uintptr scanAlloc; // [sp+3Ch] [bp-8h]
  runtime_mspan_0 **scanAlloc_4; // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = c;
  scanAlloc = c->scanAlloc;
  c->scanAlloc = 0;
  sg = runtime_mheap_.sweepgen;
  v4 = 0;
  v5 = 0;
  while ( v4 < 136 )
  {
    v6 = v3->alloc[v4];
    if ( v6 != &runtime_emptymspan )
    {
      scanAlloc_4 = v3->alloc;
      s = v3->alloc[v4];
      allocCount = v6->allocCount;
      allocCountBeforeCache = v6->allocCountBeforeCache;
      v6->allocCountBeforeCache = 0;
      v15 = allocCountBeforeCache;
      dHeapLive = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats);
      if ( (unsigned int)((unsigned __int8)v4 >> 1) >= 68 )
      {
        runtime_panicIndex();
      }

      committed_low = SLOBYTE(dHeapLive->committed);
      internal_runtime_atomic_Xadd64();
      runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
      dHeapLivea = (allocCount - (unsigned __int64)v15) * v6->elemsize;
      internal_runtime_atomic_Xadd64();
      if ( v6->sweepgen != sg + 1 )
      {
        v5 -= v6->elemsize * (unsigned __int64)(unsigned __int16)(v6->nelems - v6->allocCount);
      }

      runtime__ptr_mcentral_uncacheSpan(&runtime_mheap_.central[v4].mcentral, v6);
      scanAlloc_4[v4] = &runtime_emptymspan;
      v3 = c;
    }

    ++v4;
  }

  v3->tiny = 0;
  v3->tinyoffset = 0;
  committed = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
  dHeapLiveb = c->tinyAllocs;
  internal_runtime_atomic_Xadd64();
  c->tinyAllocs = 0;
  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  runtime__ptr_gcControllerState_update(&runtime_gcController, v5, scanAlloc);
}
