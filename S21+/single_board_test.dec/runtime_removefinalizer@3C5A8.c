// runtime.removefinalizer
void __gostk runtime_removefinalizer(void *p)
{
  int v1; // r10
  int v2; // r1
  runtime_mlink *v3; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (runtime_mlink *)runtime_removespecial(p, 1u);
  if ( v3 )
  {
    runtime_lock2(&runtime_mheap_.speciallock);
    runtime_mheap_.specialfinalizeralloc.inuse -= runtime_mheap_.specialfinalizeralloc.size;
    v3->next = runtime_mheap_.specialfinalizeralloc.list;
    runtime_mheap_.specialfinalizeralloc.list = v3;
    runtime_unlock2(&runtime_mheap_.speciallock);
  }
}
