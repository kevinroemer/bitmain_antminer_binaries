// runtime.releaseSudog
void __gostk runtime_releaseSudog(runtime_sudog_0 *s)
{
  runtime_sudog_0 **v1; // r8
  int v2; // r10
  runtime_sudog_0 *v3; // r3
  int v4; // r4
  _DWORD *v5; // r5
  runtime_sudog_0 *v6; // r0
  runtime_sudog_0 *v7; // r1
  unsigned int oldCap; // r0
  unsigned int newLen; // r1
  runtime_sudog_0 *v10; // r2
  runtime_sudog_0 *array; // r1
  int len; // r2
  _DWORD *v13; // r3
  runtime_sudog_0 *v14; // r0
  unsigned int v15; // r1
  int v16; // r0
  unsigned int v17; // r6
  unsigned int v18; // r7
  int v19; // r6
  runtime_sudog_0 *v20; // r9
  _DWORD *v21; // r8
  int v22; // r2
  char g; // t1
  runtime_sudog_0 *v24; // r0
  char v25; // t1
  runtime_sudog_0 *sudogcache; // r2
  runtime_sudog_0 *v27; // r1
  int v28; // r1
  string oldPtr; // [sp+4h] [bp-34h]
  string oldPtra; // [sp+4h] [bp-34h]
  string oldPtrb; // [sp+4h] [bp-34h]
  string oldPtrc; // [sp+4h] [bp-34h]
  string oldPtrd; // [sp+4h] [bp-34h]
  string oldPtre; // [sp+4h] [bp-34h]
  string oldPtrf; // [sp+4h] [bp-34h]
  runtime_slice v36; // [sp+18h] [bp-20h]
  runtime_sudog_0 *last; // [sp+2Ch] [bp-Ch]
  runtime_sudog_0 *first; // [sp+30h] [bp-8h]

  v3 = s;
  if ( s->elem )
  {
LABEL_xE0C0:
    oldPtrf.str = (uint8 *)"runtime: sudog with non-nil elem";
    oldPtrf.len = 32;
    runtime_throw(oldPtrf);
    while ( 1 )
    {
      ;
    }
  }

  if ( s->isSelect )
  {
LABEL_xE0AC:
    oldPtre.str = (uint8 *)"runtime: sudog with non-false isSelect";
    oldPtre.len = 38;
    runtime_throw(oldPtre);
    goto LABEL_xE0C0;
  }

  if ( s->next )
  {
LABEL_xE098:
    oldPtrd.str = (uint8 *)"runtime: sudog with non-nil next";
    oldPtrd.len = 32;
    runtime_throw(oldPtrd);
    goto LABEL_xE0AC;
  }

  if ( s->prev )
  {
LABEL_xE084:
    oldPtrc.str = (uint8 *)"runtime: sudog with non-nil prev";
    oldPtrc.len = 32;
    runtime_throw(oldPtrc);
    goto LABEL_xE098;
  }

  if ( s->waitlink )
  {
LABEL_xE070:
    oldPtrb.str = (uint8 *)"runtime: sudog with non-nil waitlink";
    oldPtrb.len = 36;
    runtime_throw(oldPtrb);
    goto LABEL_xE084;
  }

  if ( s->c )
  {
LABEL_xE05C:
    oldPtra.str = (uint8 *)"runtime: sudog with non-nil c";
    oldPtra.len = 29;
    runtime_throw(oldPtra);
    goto LABEL_xE070;
  }

  if ( *(_DWORD *)(v2 + 72) )
  {
    oldPtr.str = (uint8 *)"runtime: releaseSudog with non-nil gp.param";
    oldPtr.len = 43;
    runtime_throw(oldPtr);
    goto LABEL_xE05C;
  }

  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  v4 = *(_DWORD *)(v2 + 24);
  v5 = *(_DWORD **)(v4 + 116);
  if ( v5[321] == v5[320] )
  {
    v6 = nullptr;
    v7 = nullptr;
    while ( 1 )
    {
      v17 = v5[320];
      if ( (signed int)v17 <= v5[321] >> 1 )
      {
        break;
      }

      v18 = v17 - 1;
      if ( v17 < v17 - 1 )
      {
        v28 = v5[320];
        runtime_panicIndex();
      }

      v19 = v5[319];
      v20 = *(runtime_sudog_0 **)(v19 + 4 * v18);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v21 = *(_DWORD **)(v19 + 4 * v18);
        runtime_gcWriteBarrier1();
        *v21 = v22;
      }

      v1 = nullptr;
      *(_DWORD *)(v19 + 4 * v18) = 0;
      if ( v5[321] < v18 )
      {
        runtime_panicSliceAcap();
      }

      v5[320] = v18;
      if ( v7 )
      {
        g = (char)v6->g;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          MEMORY[0] = v20;
          MEMORY[4] = v6->next;
          v1 = nullptr;
        }

        v6->next = v20;
      }
      else
      {
        v7 = v20;
      }

      v6 = v20;
    }

    first = v7;
    last = v6;
    runtime_lock2(&runtime_sched.sudoglock);
    v24 = last;
    v25 = (char)last->g;
    sudogcache = runtime_sched.sudogcache;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v1 = sudogcache;
      v1[1] = v24->next;
      v27 = first;
      v1[2] = first;
      v1[3] = runtime_sched.sudogcache;
    }
    else
    {
      v27 = first;
    }

    v24->next = sudogcache;
    runtime_sched.sudogcache = v27;
    runtime_unlock2(&runtime_sched.sudoglock);
    v3 = s;
  }

  oldCap = v5[321];
  newLen = v5[320] + 1;
  v10 = (runtime_sudog_0 *)v5[319];
  if ( oldCap < newLen )
  {
    v36 = runtime_growslice((void *)v5[319], newLen, oldCap, 1, (internal_abi_Type *)&RTYPE__ptr_runtime_sudog);
    array = (runtime_sudog_0 *)v36.array;
    len = v36.len;
    v13 = v5;
    v5[321] = v36.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = array;
      v1[1] = (runtime_sudog_0 *)v13[319];
    }

    v13[319] = array;
    v5 = v13;
    v3 = s;
    v14 = array;
    newLen = len;
    v10 = v14;
  }

  v5[320] = newLen;
  v15 = newLen - 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v3;
    v1[1] = *((runtime_sudog_0 **)&v10->g + v15);
  }

  *((_DWORD *)&v10->g + v15) = v3;
  v16 = *(_DWORD *)(v4 + 152);
  *(_DWORD *)(v4 + 152) = v16 - 1;
  if ( v16 == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }
}
