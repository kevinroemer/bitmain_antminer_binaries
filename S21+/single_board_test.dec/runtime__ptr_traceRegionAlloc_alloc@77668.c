// runtime.(*traceRegionAlloc).alloc
runtime_notInHeap *__gostk runtime__ptr_traceRegionAlloc_alloc(runtime_traceRegionAlloc *a, uintptr n)
{
  int v2; // r10
  int v3; // r1
  int key_low; // r11
  string l; // [sp+4h] [bp-24h]
  string la; // [sp+4h] [bp-24h]
  string lb; // [sp+4h] [bp-24h]
  runtime_traceRegionAllocBlock *sysStat; // [sp+8h] [bp-20h]
  unsigned int v9; // [sp+Ch] [bp-1Ch]
  char *v10; // [sp+Ch] [bp-1Ch]
  uintptr n_0; // [sp+10h] [bp-18h]
  runtime_traceRegionAllocBlock *block; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( ((n + 7) & 0xFFFFFFF8) > 65528 )
  {
LABEL_x7894:
    lb.str = (uint8 *)"traceRegion: alloc too large";
    lb.len = 28;
    runtime_throw(lb);
  }

  n_0 = (n + 7) & 0xFFFFFFF8;
  key_low = SLOBYTE(a->lock.key);
  internal_runtime_atomic_Load8();
  if ( (_BYTE)sysStat )
  {
    la.str = (uint8 *)"traceRegion: alloc with concurrent drop";
    la.len = 39;
    runtime_throw(la);
    goto LABEL_x7894;
  }

  internal_runtime_atomic_Loadp();
  if ( sysStat )
  {
    block = sysStat;
    sysStat = (runtime_traceRegionAllocBlock *)((n + 7) & 0xFFFFFFF8);
    internal_runtime_atomic_Xadduintptr();
    if ( v9 <= 65528 )
    {
      if ( v9 - n_0 < 65528 )
      {
        return (runtime_notInHeap *)&block->data[v9 - n_0];
      }

LABEL_x7878:
      runtime_panicIndexU();
    }
  }

  runtime_lock2(&a->lock);
  internal_runtime_atomic_Loadp();
  if ( sysStat )
  {
    internal_runtime_atomic_Xadduintptr();
    if ( v9 <= 65528 )
    {
      runtime_unlock2(&a->lock);
      if ( v9 - n_0 >= 65528 )
      {
        runtime_panicIndexU();
      }

      return (runtime_notInHeap *)&sysStat->data[v9 - n_0];
    }

    sysStat->traceRegionAllocBlockHeader.next = a->full;
    a->full = sysStat;
  }

  v10 = (char *)runtime_sysAlloc(65536u, &runtime_memstats.other_sys);
  if ( !v10 )
  {
    l.str = (uint8 *)"traceRegion: out of memory";
    l.len = 26;
    runtime_throw(l);
    goto LABEL_x7878;
  }

  internal_runtime_atomic_Storeuintptr();
  internal_runtime_atomic_storePointer(&a->current.value, v10);
  runtime_unlock2(&a->lock);
  return (runtime_notInHeap *)(v10 + 8);
}
