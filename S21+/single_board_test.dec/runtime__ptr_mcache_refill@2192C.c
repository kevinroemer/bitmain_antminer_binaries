// runtime.(*mcache).refill
void __gostk runtime__ptr_mcache_refill(runtime_mcache_0 *c, unsigned __int8 spc)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int nextSample_low; // r11
  runtime_mspan_0 *v6; // r4
  int committed_low; // r11
  string v8; // [sp+4h] [bp-2Ch]
  string v9; // [sp+4h] [bp-2Ch]
  string v10; // [sp+4h] [bp-2Ch]
  string v11; // [sp+4h] [bp-2Ch]
  runtime_heapStatsDelta *v12; // [sp+8h] [bp-28h]
  uintptr tinyAllocs; // [sp+8h] [bp-28h]
  string v14; // [sp+8h] [bp-28h]
  runtime_mspan_0 *v15; // [sp+8h] [bp-28h]
  unsigned __int64 slotsUsed_low4; // [sp+18h] [bp-18h]
  runtime_mspan_0 *s; // [sp+20h] [bp-10h]
  runtime_mspan_0 *sa; // [sp+20h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = spc;
  if ( spc >= 136u )
  {
LABEL_xBA4:
    runtime_panicIndex();
  }

  nextSample_low = SLOBYTE(c->nextSample);
  v6 = c->alloc[spc];
  if ( v6->allocCount != v6->nelems )
  {
LABEL_xB90:
    v11.str = (uint8 *)"refill of span with free space remaining";
    v11.len = 40;
    runtime_throw(v11);
    goto LABEL_xBA4;
  }

  if ( v6 == &runtime_emptymspan )
  {
    goto LABEL_xAA0;
  }

  if ( v6->sweepgen != runtime_mheap_.sweepgen + 3 )
  {
    v10.str = (uint8 *)"bad sweepgen in refill";
    v10.len = 22;
    runtime_throw(v10);
    goto LABEL_xB90;
  }

  s = c->alloc[spc];
  runtime__ptr_mcentral_uncacheSpan(&runtime_mheap_.central[spc].mcentral, v6);
  v12 = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats);
  if ( (unsigned int)(spc >> 1) >= 68 )
  {
    goto LABEL_xB70;
  }

  committed_low = SLOBYTE(v12->committed);
  slotsUsed_low4 = v6->allocCount - (unsigned __int64)v6->allocCountBeforeCache;
  internal_runtime_atomic_Xadd64();
  if ( spc == 5 )
  {
    tinyAllocs = c->tinyAllocs;
    internal_runtime_atomic_Xadd64();
    c->tinyAllocs = 0;
  }

  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  v14 = (string)(slotsUsed_low4 * s->elemsize);
  internal_runtime_atomic_Xadd64();
  s->allocCountBeforeCache = 0;
  v4 = spc;

LABEL_xAA0:
  v15 = runtime__ptr_mcentral_cacheSpan(&runtime_mheap_.central[v4].mcentral);
  if ( !v15 )
  {
LABEL_xB5C:
    v9.str = (uint8 *)"out of memory";
    v9.len = 13;
    runtime_throw(v9);

LABEL_xB70:
    runtime_panicIndex();
  }

  if ( v15->allocCount == v15->nelems )
  {
    v8.str = (uint8 *)"span has no free space";
    v8.len = 22;
    runtime_throw(v8);
    goto LABEL_xB5C;
  }

  sa = v15;
  v15->sweepgen = runtime_mheap_.sweepgen + 3;
  v15->allocCountBeforeCache = v15->allocCount;
  runtime__ptr_gcControllerState_update(
    &runtime_gcController,
    (v15->npages << 13) - (unsigned __int64)(v15->allocCount * v15->elemsize),
    c->scanAlloc);
  c->scanAlloc = 0;
  c->alloc[spc] = sa;
}
