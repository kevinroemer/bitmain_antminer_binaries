// runtime.acquireSudog
runtime_sudog_0 *__gostk runtime_acquireSudog()
{
  _DWORD *v0; // r8
  int v1; // r10
  runtime_m_0 *v2; // r3
  runtime_p_0 *p; // r4
  runtime_p_0 *v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r0
  runtime_sudog_0 **v7; // r5
  runtime_sudog_0 *v8; // r7
  runtime_sudog_0 *v9; // r6
  int32 locks; // r0
  runtime_sudog *sudogcache; // r1
  runtime_sudog_0 *next; // r3
  unsigned int oldCap; // r3
  unsigned int v14; // r4
  _ptr_runtime_sudog *array; // r5
  _ptr_runtime_sudog *v16; // r1
  int len; // r2
  runtime_p_0 *v18; // r3
  unsigned int v19; // r4
  runtime_p_0 *v20; // r0
  unsigned int cap; // r1
  unsigned int v22; // r2
  _ptr_runtime_sudog *v23; // r3
  runtime_sudog *v24; // r4
  _ptr_runtime_sudog *v25; // r1
  runtime_p_0 *v26; // r3
  unsigned int v27; // r6
  string l; // [sp+4h] [bp-30h]
  runtime_sudog *newLen; // [sp+8h] [bp-2Ch]
  runtime_slice v30; // [sp+18h] [bp-1Ch]
  runtime_slice v31; // [sp+18h] [bp-1Ch]
  runtime_m_0 *mp; // [sp+28h] [bp-Ch]
  runtime_sudog *v33; // [sp+2Ch] [bp-8h]
  runtime_sudog *v34; // [sp+2Ch] [bp-8h]
  runtime_p_0 *pp; // [sp+30h] [bp-4h]

  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  v2 = *(runtime_m_0 **)(v1 + 24);
  p = (runtime_p_0 *)v2->p;
  if ( !p->sudogcache.len )
  {
    mp = *(runtime_m_0 **)(v1 + 24);
    pp = (runtime_p_0 *)v2->p;
    runtime_lock2(&runtime_sched.sudoglock);
    v4 = p;
    while ( v4->sudogcache.len < (signed int)((unsigned int)v4->sudogcache.cap >> 1) )
    {
      sudogcache = (runtime_sudog *)runtime_sched.sudogcache;
      if ( !runtime_sched.sudogcache )
      {
        break;
      }

      next = runtime_sched.sudogcache->next;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        *v0 = next;
        v0[1] = runtime_sched.sudogcache;
        v0[2] = sudogcache->next;
      }

      runtime_sched.sudogcache = next;
      sudogcache->next = nullptr;
      oldCap = v4->sudogcache.cap;
      v14 = v4->sudogcache.len + 1;
      array = (_ptr_runtime_sudog *)v4->sudogcache.array;
      if ( oldCap < v14 )
      {
        v33 = sudogcache;
        v30 = runtime_growslice(array, v14, oldCap, 1, (internal_abi_Type *)&RTYPE__ptr_runtime_sudog);
        v16 = (_ptr_runtime_sudog *)v30.array;
        len = v30.len;
        v18 = pp;
        pp->sudogcache.cap = v30.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v0 = v16;
          v0[1] = v18->sudogcache.array;
        }

        v18->sudogcache.array = (runtime_sudog_0 **)v16;
        v4 = v18;
        v14 = len;
        array = v16;
        sudogcache = v33;
      }

      v4->sudogcache.len = v14;
      v19 = v14 - 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v0 = sudogcache;
        v0[1] = array[v19];
      }

      array[v19] = sudogcache;
    }

    runtime_unlock2(&runtime_sched.sudoglock);
    v20 = pp;
    if ( !pp->sudogcache.len )
    {
      newLen = (runtime_sudog *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_sudog);
      v20 = pp;
      cap = pp->sudogcache.cap;
      v22 = pp->sudogcache.len + 1;
      v23 = (_ptr_runtime_sudog *)pp->sudogcache.array;
      v24 = newLen;
      if ( cap < v22 )
      {
        v34 = newLen;
        v31 = runtime_growslice(v23, v22, cap, 1, (internal_abi_Type *)&RTYPE__ptr_runtime_sudog);
        v25 = (_ptr_runtime_sudog *)v31.array;
        v22 = v31.len;
        v26 = pp;
        pp->sudogcache.cap = v31.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v0 = v25;
          v0[1] = v26->sudogcache.array;
        }

        v26->sudogcache.array = (runtime_sudog_0 **)v25;
        v20 = v26;
        v24 = v34;
        v23 = v25;
      }

      v20->sudogcache.len = v22;
      v27 = v22 - 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v0 = v24;
        v0[1] = v23[v27];
      }

      v23[v27] = v24;
    }

    v2 = mp;
    p = v20;
  }

  v5 = p->sudogcache.len;
  v6 = v5 - 1;
  if ( v5 < v5 - 1 )
  {
    runtime_panicIndex();
  }

  v7 = p->sudogcache.array;
  v8 = v7[v6];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v9 = v7[v6];
    runtime_gcWriteBarrier1();
    *v0 = v9;
  }

  v7[v6] = nullptr;
  if ( p->sudogcache.cap < v6 )
  {
LABEL_xB4C:
    runtime_panicSliceAcap();
  }

  p->sudogcache.len = v6;
  if ( v8->elem )
  {
    l.str = (uint8 *)"acquireSudog: found s.elem != nil in cache";
    l.len = 42;
    runtime_throw(l);
    goto LABEL_xB4C;
  }

  locks = v2->locks;
  v2->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }

  return v8;
}
