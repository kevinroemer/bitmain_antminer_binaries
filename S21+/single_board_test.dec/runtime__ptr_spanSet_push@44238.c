// runtime.(*spanSet).push
void __gostk runtime__ptr_spanSet_push(runtime_spanSet *b, runtime_mspan_0 *s)
{
  int v2; // r10
  int v3; // r1
  int key_low; // r11
  uintptr i; // r0
  uintptr spineCap; // r1
  int v7; // r1
  char *v8; // r2
  int v9; // r11
  uintptr align; // [sp+8h] [bp-38h]
  uintptr newCap; // [sp+20h] [bp-20h]
  uintptr cursor; // [sp+24h] [bp-1Ch]
  runtime_spanSetBlock *block; // [sp+34h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  key_low = SLOBYTE(b->spineLock.key);
  align = runtime__ptr_atomicHeadTailIndex_incTail(&b->index);
  cursor = align - 1;
  internal_runtime_atomic_Loaduintptr();
  for ( i = align; ; i = align )
  {
    if ( i > cursor >> 9 )
    {
      internal_runtime_atomic_Loadp();
      internal_runtime_atomic_Loadp();
      v8 = (char *)align;
      goto LABEL_x460;
    }

    runtime_lock2(&b->spineLock);
    internal_runtime_atomic_Loaduintptr();
    if ( align <= cursor >> 9 )
    {
      break;
    }

    runtime_unlock2(&b->spineLock);
  }

  internal_runtime_atomic_Loadp();
  spineCap = b->spineCap;
  if ( align == spineCap )
  {
    v7 = 2 * spineCap;
    if ( !v7 )
    {
      v7 = 256;
    }

    newCap = v7;
    runtime_persistentalloc(4 * v7, internal_cpu_CacheLineSize, &runtime_memstats.gcMiscSys);
    if ( b->spineCap )
    {
      runtime_memmove();
    }

    internal_runtime_atomic_StorepNoWB();
    b->spineCap = newCap;
  }

  block = runtime__ptr_spanSetBlockAlloc_alloc(&runtime_spanSetBlockPool);
  internal_runtime_atomic_StorepNoWB();
  internal_runtime_atomic_Storeuintptr();
  runtime_unlock2(&b->spineLock);
  v8 = (char *)block;

LABEL_x460:
  v9 = *v8;
  internal_runtime_atomic_StorepNoWB();
}
