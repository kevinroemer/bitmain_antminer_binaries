// runtime.(*p).destroy.freemcache.func2
void __gostk runtime__ptr_p_destroy_freemcache_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_mcache_0 *c; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  c = *(runtime_mcache_0 **)(v0 + 4);
  runtime__ptr_mcache_releaseAll(c);
  runtime_stackcache_clear(c);
  runtime_lock(&runtime_mheap_.lock);
  runtime__ptr_fixalloc_free(&runtime_mheap_.cachealloc, c);
  runtime_unlock(&runtime_mheap_.lock);
}
