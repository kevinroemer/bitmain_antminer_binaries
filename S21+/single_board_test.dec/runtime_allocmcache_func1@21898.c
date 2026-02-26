// runtime.allocmcache.func1
void __gostk runtime_allocmcache_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char nextSample; // t1
  runtime_mcache_0 *v4; // [sp+8h] [bp-8h]
  runtime_mcache_0 **v5; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = *(runtime_mcache_0 ***)(v0 + 4);
  runtime_lock2(&runtime_mheap_.lock);
  v4 = (runtime_mcache_0 *)runtime__ptr_fixalloc_alloc(&runtime_mheap_.cachealloc);
  *v5 = v4;
  nextSample = v4->nextSample;
  internal_runtime_atomic_Store();
  runtime_unlock2(&runtime_mheap_.lock);
}
