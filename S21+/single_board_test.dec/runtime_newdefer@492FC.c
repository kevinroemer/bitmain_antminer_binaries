// runtime.newdefer
runtime__defer_0 *__gostk runtime_newdefer()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_m_0 *v3; // r0
  runtime_p_0 *p; // r3
  runtime_p_0 *v5; // r0
  int v6; // r4
  runtime__defer_0 **v7; // r5
  unsigned int v8; // r1
  runtime__defer *p__defer; // r6
  runtime__defer_0 *v10; // r4
  int32 locks; // r1
  runtime__defer *deferpool; // r1
  runtime__defer_0 *link; // r3
  unsigned int oldCap; // r3
  unsigned int newLen; // r4
  _ptr_runtime__defer *array; // r5
  _ptr_runtime__defer *v17; // r1
  int len; // r2
  runtime_p_0 *v19; // r3
  unsigned int v20; // r4
  runtime_slice v21; // [sp+18h] [bp-1Ch]
  runtime_m_0 *mp; // [sp+28h] [bp-Ch]
  runtime__defer *v23; // [sp+2Ch] [bp-8h]
  runtime_p_0 *pp; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v1 + 24) + 152);
  v3 = *(runtime_m_0 **)(v1 + 24);
  p = (runtime_p_0 *)v3->p;
  if ( !p->deferpool.len )
  {
    if ( runtime_sched.deferpool )
    {
      mp = *(runtime_m_0 **)(v1 + 24);
      pp = (runtime_p_0 *)v3->p;
      runtime_lock2(&runtime_sched.deferlock);
      v5 = pp;
      while ( v5->deferpool.len < (signed int)((unsigned int)v5->deferpool.cap >> 1) )
      {
        deferpool = (runtime__defer *)runtime_sched.deferpool;
        if ( !runtime_sched.deferpool )
        {
          break;
        }

        link = runtime_sched.deferpool->link;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          *v0 = link;
          v0[1] = runtime_sched.deferpool;
          v0[2] = deferpool->link;
        }

        runtime_sched.deferpool = link;
        deferpool->link = nullptr;
        oldCap = v5->deferpool.cap;
        newLen = v5->deferpool.len + 1;
        array = (_ptr_runtime__defer *)v5->deferpool.array;
        if ( oldCap < newLen )
        {
          v23 = deferpool;
          v21 = runtime_growslice(array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE__ptr_runtime__defer);
          v17 = (_ptr_runtime__defer *)v21.array;
          len = v21.len;
          v19 = pp;
          pp->deferpool.cap = v21.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v0 = v17;
            v0[1] = v19->deferpool.array;
          }

          v19->deferpool.array = (runtime__defer_0 **)v17;
          v5 = v19;
          newLen = len;
          array = v17;
          deferpool = v23;
        }

        v5->deferpool.len = newLen;
        v20 = newLen - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v0 = deferpool;
          v0[1] = array[v20];
        }

        array[v20] = deferpool;
      }

      runtime_unlock2(&runtime_sched.deferlock);
      v3 = mp;
      p = pp;
    }
  }

  v6 = p->deferpool.len;
  if ( v6 )
  {
    v7 = p->deferpool.array;
    v8 = v6 - 1;
    p__defer = (runtime__defer *)v7[v6 - 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v10 = v7[v8];
      runtime_gcWriteBarrier1();
      *v0 = v10;
    }

    v7[v8] = nullptr;
    if ( p->deferpool.cap < v8 )
    {
      runtime_panicSliceAcap();
    }

    p->deferpool.len = v8;
  }
  else
  {
    p__defer = nullptr;
  }

  locks = v3->locks;
  v3->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }

  if ( !p__defer )
  {
    p__defer = (runtime__defer *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime__defer);
  }

  p__defer->heap = 1;
  return (runtime__defer_0 *)p__defer;
}
