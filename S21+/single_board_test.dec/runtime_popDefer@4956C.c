// runtime.popDefer
void __gostk runtime_popDefer(runtime_g_0 *gp)
{
  runtime__defer_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_g_0 *v4; // r3
  runtime__defer_0 *dst; // r1
  bool heap; // t1
  func fn; // r4
  runtime__defer_0 *link; // r5
  int v9; // r3
  int v10; // r4
  _DWORD *v11; // r5
  runtime__defer_0 *v12; // r0
  runtime__defer_0 *v13; // r2
  unsigned int oldCap; // r2
  unsigned int v15; // r3
  runtime__defer_0 *v16; // r6
  runtime__defer_0 *array; // r1
  int len; // r2
  _DWORD *v19; // r3
  unsigned int v20; // r1
  runtime__defer_0 *v21; // r0
  int v22; // r0
  unsigned int v23; // r6
  unsigned int v24; // r7
  int v25; // r6
  runtime__defer_0 *v26; // r9
  bool v27; // t1
  runtime__defer_0 *v28; // r0
  bool v29; // t1
  runtime__defer_0 *deferpool; // r2
  runtime__defer_0 *v31; // r1
  int v32; // r2
  int v33; // r1
  runtime_slice v34; // [sp+18h] [bp-28h]
  runtime__defer_0 *last; // [sp+30h] [bp-10h]
  runtime__defer_0 *first; // [sp+34h] [bp-Ch]
  runtime__defer_0 *d; // [sp+38h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = gp;
  dst = gp->_defer;
  heap = dst->heap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    fn = dst->fn;
    runtime_gcWriteBarrier1();
    *v1 = (runtime__defer_0 *)fn;
  }

  dst->fn = nullptr;
  link = dst->link;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v1 = link;
    v1[1] = v4->_defer;
    v1[2] = dst->link;
  }

  v4->_defer = link;
  v9 = 0;
  dst->link = nullptr;
  if ( dst->heap )
  {
    d = dst;
    ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
    v10 = *(_DWORD *)(v2 + 24);
    v11 = *(_DWORD **)(v10 + 116);
    if ( v11[21] == v11[20] )
    {
      v12 = nullptr;
      v13 = nullptr;
      while ( 1 )
      {
        v23 = v11[20];
        if ( (signed int)v23 <= v11[21] >> 1 )
        {
          break;
        }

        v24 = v23 - 1;
        if ( v23 < v23 - 1 )
        {
          v33 = v11[20];
          runtime_panicIndex();
        }

        v25 = v11[19];
        v1 = *(runtime__defer_0 ***)&runtime_writeBarrier.enabled;
        v26 = *(runtime__defer_0 **)(v25 + 4 * v24);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v1 = *(runtime__defer_0 ***)(v25 + 4 * v24);
          runtime_gcWriteBarrier1();
          *v1 = (runtime__defer_0 *)v1;
        }

        *(_DWORD *)(v25 + 4 * v24) = v9;
        if ( v11[21] < v24 )
        {
          v32 = v11[21];
          runtime_panicSliceAcap();
        }

        v11[20] = v24;
        if ( v13 )
        {
          v27 = v12->heap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v26;
            v1[1] = v12->link;
          }

          v12->link = v26;
        }
        else
        {
          v13 = v26;
        }

        v12 = v26;
      }

      first = v13;
      last = v12;
      runtime_lock2(&runtime_sched.deferlock);
      v28 = last;
      v29 = last->heap;
      deferpool = runtime_sched.deferpool;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *v1 = deferpool;
        v1[1] = v28->link;
        v31 = first;
        v1[2] = first;
        v1[3] = runtime_sched.deferpool;
      }
      else
      {
        v31 = first;
      }

      v28->link = deferpool;
      runtime_sched.deferpool = v31;
      runtime_unlock2(&runtime_sched.deferlock);
      dst = d;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbZero((internal_abi_Type *)&RTYPE_runtime__defer, dst);
    }

    ((void (__fastcall *)(_DWORD))loc_8ECB8)(0);
    oldCap = v11[21];
    v15 = v11[20] + 1;
    v16 = (runtime__defer_0 *)v11[19];
    if ( oldCap < v15 )
    {
      v34 = runtime_growslice((void *)v11[19], v15, oldCap, 1, (internal_abi_Type *)&RTYPE__ptr_runtime__defer);
      array = (runtime__defer_0 *)v34.array;
      len = v34.len;
      v19 = v11;
      v11[21] = v34.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = array;
        v1[1] = (runtime__defer_0 *)v19[19];
      }

      v19[19] = array;
      v11 = v19;
      v15 = len;
      v16 = array;
    }

    v11[20] = v15;
    v20 = v15 - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v21 = d;
      *v1 = d;
      v1[1] = *((runtime__defer_0 **)&v16->heap + v20);
    }
    else
    {
      v21 = d;
    }

    *((_DWORD *)&v16->heap + v20) = v21;
    v22 = *(_DWORD *)(v10 + 152);
    *(_DWORD *)(v10 + 152) = v22 - 1;
    if ( v22 == 1 )
    {
      if ( *(_BYTE *)(v2 + 105) )
      {
        *(_DWORD *)(v2 + 8) = -1314;
      }
    }
  }
}
