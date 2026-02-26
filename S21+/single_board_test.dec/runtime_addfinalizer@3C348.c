// runtime.addfinalizer
bool __gostk runtime_addfinalizer(
        void *p,
        runtime_funcval *f,
        uintptr nret,
        internal_abi_Type *fint,
        internal_abi_PtrType *ot)
{
  runtime_funcval **v5; // r8
  int v6; // r10
  int v7; // r1
  runtime_specialfinalizer *v8; // r1
  runtime_funcval *v9; // r0
  internal_abi_Type *v10; // r2
  internal_abi_PtrType *v11; // r3
  _BYTE *v12; // r2
  char v13; // t1
  runtime_gcWork *v14; // r2
  int32 locks; // r1
  retval_85BB0 b; // [sp+10h] [bp-18h]
  runtime_m_0 *mp; // [sp+1Ch] [bp-Ch]
  runtime_gcWork *gcw; // [sp+20h] [bp-8h]
  runtime_specialfinalizer *s; // [sp+24h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  runtime_lock2(&runtime_mheap_.speciallock);
  s = (runtime_specialfinalizer *)runtime__ptr_fixalloc_alloc(&runtime_mheap_.specialfinalizeralloc);
  runtime_unlock2(&runtime_mheap_.speciallock);
  v8 = s;
  s->special.kind = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier6();
    v9 = f;
    *v5 = f;
    v5[1] = v8->fn;
    v10 = fint;
    v5[2] = (runtime_funcval *)fint;
    v5[3] = (runtime_funcval *)v8->fint;
    v11 = ot;
    v5[4] = (runtime_funcval *)ot;
    v5[5] = (runtime_funcval *)v8->ot;
  }
  else
  {
    v9 = f;
    v10 = fint;
    v11 = ot;
  }

  v8->fn = v9;
  v8->nret = nret;
  v8->fint = v10;
  v8->ot = v11;
  if ( runtime_addspecial(p, &v8->special) )
  {
    if ( runtime_gcphase )
    {
      b = runtime_findObject((uintptr)p, 0, 0);
      ++*(_DWORD *)(*(_DWORD *)(v6 + 24) + 152);
      mp = *(runtime_m_0 **)(v6 + 24);
      v12 = (_BYTE *)mp->p;
      v13 = *v12;
      v14 = (runtime_gcWork *)(v12 + 2412);
      if ( (b.s->spanclass & 1) == 0 )
      {
        gcw = v14;
        runtime_scanobject(b.base, v14);
        v14 = gcw;
      }

      runtime_scanblock((uintptr)&s->fn, 4u, runtime_oneptrmask, v14, nullptr);
      locks = mp->locks;
      mp->locks = locks - 1;
      if ( locks == 1 )
      {
        if ( *(_BYTE *)(v6 + 105) )
        {
          *(_DWORD *)(v6 + 8) = -1314;
        }
      }
    }

    return 1;
  }
  else
  {
    runtime_lock2(&runtime_mheap_.speciallock);
    runtime_mheap_.specialfinalizeralloc.inuse -= runtime_mheap_.specialfinalizeralloc.size;
    s->special.next = (_ptr_runtime_special)runtime_mheap_.specialfinalizeralloc.list;
    runtime_mheap_.specialfinalizeralloc.list = (runtime_mlink *)s;
    runtime_unlock2(&runtime_mheap_.speciallock);
    return 0;
  }
}
