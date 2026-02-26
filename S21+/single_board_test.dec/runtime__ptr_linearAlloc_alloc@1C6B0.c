// runtime.(*linearAlloc).alloc
void *__gostk runtime__ptr_linearAlloc_alloc(
        runtime_linearAlloc *l,
        uintptr size,
        uintptr align,
        unsigned __int64 *sysStat)
{
  int v4; // r10
  int v5; // r1
  runtime_linearAlloc *v6; // r0
  void *v7; // r1
  uintptr v8; // r3
  void *v; // r4
  uintptr v10; // r2
  uintptr pEnd; // [sp+10h] [bp-Ch]
  uintptr p; // [sp+14h] [bp-8h]
  uintptr n; // [sp+18h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = l;
  v7 = (void *)((l->next + align - 1) & -align);
  v8 = (uintptr)v7 + size;
  if ( l->end < (unsigned int)v7 + size )
  {
    return nullptr;
  }

  l->next = v8;
  v = (void *)l->mapped;
  v10 = (runtime_physPageSize + v8 - 2) & -runtime_physPageSize;
  if ( (unsigned int)v < v10 )
  {
    if ( l->mapMemory )
    {
      p = (uintptr)v7;
      pEnd = (runtime_physPageSize + v8 - 2) & -runtime_physPageSize;
      n = v10 - (_DWORD)v;
      runtime_sysMap(v, v10 - (_DWORD)v, sysStat);
      runtime_sysUsed((void *)l->mapped, n, n);
      v6 = l;
      v7 = (void *)p;
      v10 = pEnd;
    }

    v6->mapped = v10;
  }

  return v7;
}
