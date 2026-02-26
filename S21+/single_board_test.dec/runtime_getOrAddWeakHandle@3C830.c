// runtime.getOrAddWeakHandle
internal_runtime_atomic_Uintptr_1 *__gostk runtime_getOrAddWeakHandle(void *p)
{
  internal_runtime_atomic_Uintptr **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_runtime_atomic_Uintptr *p_internal_runtime_atomic_Uintptr; // r0
  runtime_specialWeakHandle *v5; // r2
  unsigned int v6; // r2
  char v7; // t1
  int32 locks; // r1
  string l; // [sp+4h] [bp-20h]
  internal_runtime_atomic_Uintptr_1 *n0; // [sp+8h] [bp-1Ch]
  internal_runtime_atomic_Uintptr_1 *n0a; // [sp+8h] [bp-1Ch]
  runtime_m_0 *mp; // [sp+18h] [bp-Ch]
  internal_runtime_atomic_Uintptr_1 *handle; // [sp+1Ch] [bp-8h]
  runtime_specialWeakHandle *s; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  n0 = runtime_getWeakHandle(p);
  if ( n0 )
  {
    return n0;
  }

  runtime_lock2(&runtime_mheap_.speciallock);
  s = (runtime_specialWeakHandle *)runtime__ptr_fixalloc_alloc(&runtime_mheap_.specialWeakHandleAlloc);
  runtime_unlock2(&runtime_mheap_.speciallock);
  p_internal_runtime_atomic_Uintptr = (internal_runtime_atomic_Uintptr *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_runtime_atomic_Uintptr);
  v5 = s;
  s->special.kind = 2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p_internal_runtime_atomic_Uintptr;
    v1[1] = (internal_runtime_atomic_Uintptr *)v5->handle;
  }

  handle = (internal_runtime_atomic_Uintptr_1 *)p_internal_runtime_atomic_Uintptr;
  v5->handle = (internal_runtime_atomic_Uintptr_1 *)p_internal_runtime_atomic_Uintptr;
  internal_runtime_atomic_Storeuintptr();
  if ( runtime_addspecial(p, &s->special) )
  {
    if ( runtime_gcphase )
    {
      ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
      mp = *(runtime_m_0 **)(v2 + 24);
      v6 = mp->p;
      v7 = *(_BYTE *)v6;
      runtime_scanblock((uintptr)&s->handle, 4u, runtime_oneptrmask, (runtime_gcWork *)(v6 + 2412), nullptr);
      locks = mp->locks;
      mp->locks = locks - 1;
      if ( locks == 1 )
      {
        if ( *(_BYTE *)(v2 + 105) )
        {
          *(_DWORD *)(v2 + 8) = -1314;
        }
      }
    }

    return handle;
  }
  else
  {
    runtime_lock2(&runtime_mheap_.speciallock);
    runtime_mheap_.specialWeakHandleAlloc.inuse -= runtime_mheap_.specialWeakHandleAlloc.size;
    s->special.next = (_ptr_runtime_special)runtime_mheap_.specialWeakHandleAlloc.list;
    runtime_mheap_.specialWeakHandleAlloc.list = (runtime_mlink *)s;
    runtime_unlock2(&runtime_mheap_.speciallock);
    n0a = runtime_getWeakHandle(p);
    if ( !n0a )
    {
      l.str = (uint8 *)"failed to get or create weak handle";
      l.len = 35;
      runtime_throw(l);
    }

    return n0a;
  }
}
