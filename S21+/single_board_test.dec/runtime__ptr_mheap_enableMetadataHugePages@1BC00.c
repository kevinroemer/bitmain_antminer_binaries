// runtime.(*mheap).enableMetadataHugePages
void __gostk runtime__ptr_mheap_enableMetadataHugePages(runtime_mheap *h)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  int i; // r0
  void *n; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 12);
  key_low = SLOBYTE(h->lock.key);
  runtime__ptr_pageAlloc_enableChunkHugePages(&h->pages);
  runtime_lock2(&h->lock);
  if ( h->arenasHugePages )
  {
    runtime_unlock2(&h->lock);
  }
  else
  {
    h->arenasHugePages = 1;
    runtime_unlock2(&h->lock);
    for ( i = 0; i <= 0; i = 1 )
    {
      internal_runtime_atomic_Loadp();
      if ( n )
      {
        runtime_sysHugePageOS(n, 4096u);
      }
    }
  }
}
