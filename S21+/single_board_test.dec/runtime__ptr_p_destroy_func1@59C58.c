// runtime.(*p).destroy.func1
void __gostk runtime__ptr_p_destroy_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r2
  unsigned int v4; // r0
  runtime_mlink *v5; // r3
  runtime_pageCache *c; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 4);
  v4 = 0;
  while ( (signed int)v4 < *(_DWORD *)(v3 + 1800) )
  {
    if ( v4 >= 128 )
    {
      runtime_panicIndex();
    }

    v5 = *(runtime_mlink **)(v3 + 1804 + 4 * v4++);
    runtime_mheap_.spanalloc.inuse -= runtime_mheap_.spanalloc.size;
    v5->next = runtime_mheap_.spanalloc.list;
    runtime_mheap_.spanalloc.list = v5;
  }

  *(_DWORD *)(v3 + 1800) = 0;
  c = (runtime_pageCache *)(v3 + 52);
  runtime_lock2(&runtime_mheap_.lock);
  runtime__ptr_pageCache_flush(c, &runtime_mheap_.pages);
  runtime_unlock2(&runtime_mheap_.lock);
}
