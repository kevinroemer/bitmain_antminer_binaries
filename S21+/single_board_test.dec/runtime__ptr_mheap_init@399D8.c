// runtime.(*mheap).init
void __gostk runtime__ptr_mheap_init(runtime_mheap *h)
{
  int v1; // r10
  int v2; // r1
  char key; // t1
  int i; // r2

  v2 = *(_DWORD *)(v1 + 8);
  key = h->lock.key;
  runtime__ptr_fixalloc_init(
    &h->spanalloc,
    96u,
    (funcunsafe_Pointer_comma_unsafe_Pointer)&first,
    h,
    &runtime_memstats.mspan_sys);
  runtime__ptr_fixalloc_init(&h->cachealloc, 600u, nullptr, nullptr, &runtime_memstats.mcache_sys);
  runtime__ptr_fixalloc_init(&h->specialfinalizeralloc, 24u, nullptr, nullptr, &runtime_memstats.other_sys);
  runtime__ptr_fixalloc_init(&h->specialprofilealloc, 12u, nullptr, nullptr, &runtime_memstats.other_sys);
  runtime__ptr_fixalloc_init(&h->specialReachableAlloc, 12u, nullptr, nullptr, &runtime_memstats.other_sys);
  runtime__ptr_fixalloc_init(&h->specialPinCounterAlloc, 12u, nullptr, nullptr, &runtime_memstats.other_sys);
  runtime__ptr_fixalloc_init(&h->specialWeakHandleAlloc, 12u, nullptr, nullptr, &runtime_memstats.gcMiscSys);
  runtime__ptr_fixalloc_init(&h->arenaHintAlloc, 12u, nullptr, nullptr, &runtime_memstats.other_sys);
  h->spanalloc.zero = 0;
  for ( i = 0; i < 136; ++i )
  {
    h->central[i].mcentral.spanclass = i;
  }

  runtime__ptr_pageAlloc_init(&h->pages, &h->lock, &runtime_memstats.gcMiscSys, 0);
}
