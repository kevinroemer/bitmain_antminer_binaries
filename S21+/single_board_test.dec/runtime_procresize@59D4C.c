// runtime.procresize
runtime_p_0 *__gostk runtime_procresize(int32 nallp_cap)
{
  int v1; // r10
  int v2; // r1
  int32 v3; // r1
  unsigned int v4; // r2
  unsigned int v5; // r3
  unsigned __int32 v6; // r6
  int32 v7; // r4
  signed __int32 v8; // r5
  int v9; // r8
  runtime_p_0 **v10; // r3
  uint32 *v11; // r0
  int v12; // r1
  uint32 *v13; // r0
  runtime_p *p_p; // r1
  int32 *v15; // r6
  int v16; // r7
  uintptr gen; // r1
  runtime_m_0 *mp; // r6
  int v19; // r6
  runtime_p_0 *v20; // r0
  runtime_traceLocker v21; // r0
  int32 v22; // r2
  int32 v23; // r3
  uint32 v24; // r0
  int v25; // r3
  int v26; // r4
  runtime_p_0 *v27; // r1
  runtime_p_0 *v28; // r5
  unsigned int midle; // r2
  unsigned int v30; // r3
  int32 v31; // r4
  unsigned int v32; // r5
  signed __int32 v33; // r6
  uint32 *array; // r7
  uint32 *v35; // r1
  int len; // r2
  runtime_p_0 *v37; // r6
  uint32 v38; // r7
  uint32 v39; // r1
  int64 tl; // [sp+4h] [bp-74h]
  runtime_traceLocker tla; // [sp+4h] [bp-74h]
  string tlb; // [sp+4h] [bp-74h]
  runtime_slice v43; // [sp+18h] [bp-60h]
  uintptr v44; // [sp+28h] [bp-50h]
  uintptr v45; // [sp+2Ch] [bp-4Ch]
  unsigned int v46; // [sp+30h] [bp-48h]
  int64 v47; // [sp+34h] [bp-44h]
  int32 i; // [sp+3Ch] [bp-3Ch]
  int v49; // [sp+44h] [bp-34h]
  int32 v50; // [sp+48h] [bp-30h]
  unsigned int v51; // [sp+5Ch] [bp-1Ch]
  runtime_m_0 *v52; // [sp+60h] [bp-18h]
  runtime_p_0 *v53; // [sp+64h] [bp-14h]
  runtime_p *pp; // [sp+68h] [bp-10h]
  _ptr_runtime_p *v55; // [sp+74h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_gomaxprocs < 0 || (v3 = nallp_cap, nallp_cap <= 0) )
  {
    tlb.str = (uint8 *)"procresize: invalid arg";
    tlb.len = 23;
    runtime_throw(tlb);
  }

  i = runtime_gomaxprocs;
  if ( runtime_trace.enabled )
  {
    tl = (int64)runtime_traceAcquireEnabled();
    v4 = HIDWORD(tl);
    v5 = tl;
    v3 = nallp_cap;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }

  if ( v4 )
  {
    v51 = v5;
    v46 = v4;
    runtime_traceLocker_Gomaxprocs((runtime_traceLocker)__PAIR64__(v4, v5), v3);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(v46, v51));
  }

  runtime_nanotime1();
  v6 = i;
  if ( HIDWORD(runtime_sched.procresizetime) != 0 || LODWORD(runtime_sched.procresizetime) != 0 )
  {
    runtime_sched.totaltime += (tl - runtime_sched.procresizetime) * i;
  }

  v47 = tl;
  runtime_sched.procresizetime = tl;
  v7 = nallp_cap;
  v8 = nallp_cap + ((unsigned int)((nallp_cap + 31) >> 31) >> 27) + 31;
  v9 = v8 >> 5;
  if ( nallp_cap > runtime_allp.len )
  {
    runtime_lock2(&runtime_allpLock);
    if ( nallp_cap > runtime_allp.cap )
    {
      v55 = (_ptr_runtime_p *)runtime_makeslice((internal_abi_Type *)&RTYPE__ptr_runtime_p, nallp_cap, nallp_cap);
      runtime_typedslicecopy(
        (internal_abi_Type *)&RTYPE__ptr_runtime_p,
        v55,
        nallp_cap,
        runtime_allp.array,
        runtime_allp.cap);
      runtime_allp.len = nallp_cap;
      runtime_allp.cap = nallp_cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v10 = (runtime_p_0 **)v55;
        *(_DWORD *)v9 = v55;
        *(_DWORD *)((v8 >> 5) + 4) = runtime_allp.array;
      }
      else
      {
        v10 = (runtime_p_0 **)v55;
      }

      runtime_allp.array = v10;
    }
    else
    {
      runtime_allp.len = nallp_cap;
    }

    if ( runtime_idlepMask.cap < v8 >> 5 )
    {
      v11 = (uint32 *)runtime_makeslicecopy(
                        (internal_abi_Type *)&RTYPE_uint32,
                        v8 >> 5,
                        runtime_idlepMask.len,
                        runtime_idlepMask.array);
      v12 = v8 >> 5;
      runtime_idlepMask.len = v8 >> 5;
      runtime_idlepMask.cap = v8 >> 5;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v9 = v11;
        *(_DWORD *)((v8 >> 5) + 4) = runtime_idlepMask.array;
      }

      runtime_idlepMask.array = v11;
      v13 = (uint32 *)runtime_makeslicecopy(
                        (internal_abi_Type *)&RTYPE_uint32,
                        v12,
                        runtime_timerpMask.len,
                        runtime_timerpMask.array);
      runtime_timerpMask.len = v8 >> 5;
      runtime_timerpMask.cap = v8 >> 5;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v9 = v13;
        *(_DWORD *)((v8 >> 5) + 4) = runtime_timerpMask.array;
      }

      runtime_timerpMask.array = v13;
    }
    else
    {
      if ( runtime_idlepMask.cap < (unsigned int)(v8 >> 5) )
      {
        runtime_panicSliceAcap();
      }

      runtime_idlepMask.len = v8 >> 5;
      if ( runtime_timerpMask.cap < (unsigned int)(v8 >> 5) )
      {
        runtime_panicSliceAcap();
      }

      runtime_timerpMask.len = v8 >> 5;
    }

    runtime_unlock2(&runtime_allpLock);
    v7 = nallp_cap;
    v6 = i;
    v9 = v8 >> 5;
  }

  while ( v7 > (int)v6 )
  {
    if ( v6 >= runtime_allp.len )
    {
      runtime_panicIndex();
    }

    p_p = (runtime_p *)runtime_allp.array[v6];
    if ( !p_p )
    {
      p_p = (runtime_p *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_p);
    }

    pp = p_p;
    runtime__ptr_p_init((runtime_p_0 *)p_p, v6);
    if ( v6 >= runtime_allp.len )
    {
      runtime_panicIndex();
    }

    runtime_atomicstorep(&runtime_allp.array[v6++], pp);
    v7 = nallp_cap;
    v9 = v8 >> 5;
  }

  v15 = *(int32 **)(*(_DWORD *)(v1 + 24) + 116);
  if ( v15 )
  {
    v16 = *(_DWORD *)(*(_DWORD *)(v1 + 24) + 116);
    if ( v7 > *v15 )
    {
      v15[1] = 1;
      runtime__ptr_mcache_prepareForSweep(*(runtime_mcache_0 **)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) + 48));
      goto LABEL_xA348;
    }

    if ( runtime_trace.enabled )
    {
      tla = runtime_traceAcquireEnabled();
      gen = tla.gen;
      v9 = v8 >> 5;
      mp = tla.mp;
    }
    else
    {
      gen = 0;
      mp = nullptr;
    }

    if ( gen )
    {
      v45 = gen;
      runtime_traceLocker_GoStop((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), 1u);
      runtime_traceLocker_ProcStop(
        (runtime_traceLocker)__PAIR64__(v45, (unsigned int)mp),
        *(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116));
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(v45, (unsigned int)mp));
      v9 = v8 >> 5;
    }

    v19 = v1;
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) + 44) = 0;
  }
  else
  {
    v19 = v1;
  }

  *(_DWORD *)(*(_DWORD *)(v19 + 24) + 116) = 0;
  if ( !runtime_allp.len )
  {
    runtime_panicIndex();
  }

  v20 = *runtime_allp.array;
  v20->m = 0;
  v20->status = 0;
  runtime_acquirep(v20);
  if ( runtime_trace.enabled )
  {
    v21 = runtime_traceAcquireEnabled();
  }
  else
  {
    v21 = 0;
  }

  if ( v21.gen )
  {
    v44 = v21.gen;
    v52 = v21.mp;
    runtime_traceLocker_GoStart(v21);
    runtime_traceRelease((runtime_traceLocker)__PAIR64__(v44, (unsigned int)v52));
  }

LABEL_xA348:
  runtime_mcache0 = nullptr;
  v22 = i;
  v23 = nallp_cap;
  v24 = nallp_cap;
  while ( v23 < v22 )
  {
    if ( (unsigned int)v23 >= runtime_allp.len )
    {
      runtime_panicIndex();
    }

    v50 = v23;
    runtime__ptr_p_destroy(runtime_allp.array[v23]);
    v23 = v50 + 1;
    v24 = nallp_cap;
    v22 = i;
  }

  if ( v24 != runtime_allp.len )
  {
    runtime_lock2(&runtime_allpLock);
    if ( (unsigned int)nallp_cap > runtime_allp.cap )
    {
      runtime_panicSliceAcap();
    }

    runtime_allp.len = nallp_cap;
    if ( runtime_idlepMask.cap < (unsigned int)(v8 >> 5) )
    {
      runtime_panicSliceAcap();
    }

    runtime_idlepMask.len = v8 >> 5;
    if ( runtime_timerpMask.cap < (unsigned int)(v8 >> 5) )
    {
      runtime_panicSliceAcap();
    }

    runtime_timerpMask.len = v8 >> 5;
    runtime_unlock2(&runtime_allpLock);
    v24 = nallp_cap;
  }

  v25 = v24 - 1;
  v26 = v1;
  v27 = nullptr;
  while ( 1 )
  {
    v53 = v27;
    if ( v25 < 0 )
    {
      break;
    }

    if ( (unsigned int)v25 >= runtime_allp.len )
    {
      runtime_panicIndex();
    }

    v28 = runtime_allp.array[v25];
    if ( *(runtime_p_0 **)(*(_DWORD *)(v26 + 24) + 116) != v28 )
    {
      v49 = v25;
      v28->status = 0;
      if ( runtime_runqempty(v28) )
      {
        runtime_pidleput(v28, v47);
        v27 = v53;
      }
      else
      {
        midle = runtime_sched.midle;
        if ( runtime_sched.midle )
        {
          runtime_sched.midle = *(_DWORD *)(runtime_sched.midle + 208);
          --runtime_sched.nmidle;
        }

        v27 = v28;
        v28->m = midle;
        v28->link = (unsigned int)v53;
      }

      v24 = nallp_cap;
      v25 = v49;
      v26 = v1;
    }

    --v25;
  }

  runtime_stealOrder.count = v24;
  runtime_stealOrder.coprimes.len = 0;
  v30 = 1;
  while ( v24 >= v30 )
  {
    v31 = v24;
    v32 = v30;
    while ( v24 )
    {
      v37 = v27;
      v38 = v24;
      runtime_udiv();
      v24 = v39;
      v30 = v38;
      v27 = v37;
    }

    if ( v30 == 1 )
    {
      v33 = runtime_stealOrder.coprimes.len + 1;
      array = runtime_stealOrder.coprimes.array;
      if ( runtime_stealOrder.coprimes.cap < (unsigned int)(runtime_stealOrder.coprimes.len + 1) )
      {
        v43 = runtime_growslice(
                runtime_stealOrder.coprimes.array,
                runtime_stealOrder.coprimes.len + 1,
                runtime_stealOrder.coprimes.cap,
                1,
                (internal_abi_Type *)&RTYPE_uint32);
        v35 = (uint32 *)v43.array;
        len = v43.len;
        runtime_stealOrder.coprimes.cap = v43.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v9 = v35;
          *(_DWORD *)(v9 + 4) = runtime_stealOrder.coprimes.array;
        }

        runtime_stealOrder.coprimes.array = v35;
        v31 = nallp_cap;
        v33 = len;
        array = v35;
        v27 = v53;
      }

      runtime_stealOrder.coprimes.len = v33;
      array[v33 - 1] = v32;
    }

    v30 = v32 + 1;
    v24 = v31;
  }

  internal_runtime_atomic_Store();
  if ( nallp_cap != i )
  {
    runtime__ptr_gcCPULimiterState_resetCapacity(&runtime_gcCPULimiter, v47, nallp_cap);
  }

  return v53;
}
