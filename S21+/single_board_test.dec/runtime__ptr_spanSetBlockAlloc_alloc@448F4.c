// runtime.(*spanSetBlockAlloc).alloc
runtime_spanSetBlock *__gostk runtime__ptr_spanSetBlockAlloc_alloc(runtime_spanSetBlockAlloc *p)
{
  int v1; // r10
  int v2; // r1
  int stack_low; // r11
  runtime_spanSetBlock *align; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  stack_low = SLOBYTE(p->stack);
  align = (runtime_spanSetBlock *)runtime__ptr_lfstack_pop(&p->stack);
  if ( align )
  {
    return align;
  }
  else
  {
    return (runtime_spanSetBlock *)runtime_persistentalloc(
                                     2064u,
                                     internal_cpu_CacheLineSize,
                                     &runtime_memstats.gcMiscSys);
  }
}
