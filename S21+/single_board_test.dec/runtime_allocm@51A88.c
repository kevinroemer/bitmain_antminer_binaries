// runtime.allocm
runtime_m_0 *__gostk runtime_allocm(runtime_p_0 *pp, func fn, int64 id)
{
  _DWORD *v3; // r8
  char *v4; // r10
  int v5; // r1
  int v6; // r11
  runtime_m_0 *v7; // r0
  runtime_m_0 *v8; // r1
  runtime_m *p_m; // r1
  void (__gostk **v10)(); // r0
  runtime_g_0 *v11; // r1
  runtime_m_0 *v12; // r0
  runtime_g_0 *v13; // r1
  runtime_g_0 *g0; // r1
  char lo; // t1
  char *v16; // r1
  int v17; // r1
  int v18; // r2
  runtime_m_0 *v19; // r0
  runtime_m_0 *freelink; // r2
  runtime_m_0 *v21; // r1
  int ida; // [sp+8h] [bp-24h]
  runtime_m_0 *newList; // [sp+14h] [bp-18h]
  runtime_m_0 *mp; // [sp+18h] [bp-14h]
  runtime_m_0 *freem[3]; // [sp+20h] [bp-Ch] BYREF

  v5 = *((_DWORD *)v4 + 2);
  runtime__ptr_rwmutex_rlock(&runtime_allocmLock);
  ++*(_DWORD *)(*((_DWORD *)v4 + 6) + 152);
  v6 = *v4;
  if ( !*(_DWORD *)(*((_DWORD *)v4 + 6) + 116) )
  {
    runtime_acquirep(pp);
  }

  if ( runtime_sched.freem )
  {
    runtime_lock2(&runtime_sched.lock);
    v7 = runtime_sched.freem;
    v8 = nullptr;
    while ( 1 )
    {
      freem[0] = v7;
      if ( !v7 )
      {
        break;
      }

      newList = v8;
      internal_runtime_atomic_Load();
      if ( ida == 2 )
      {
        v19 = freem[0];
        freelink = freem[0]->freelink;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v21 = newList;
          *v3 = newList;
          v3[1] = v19->freelink;
        }
        else
        {
          v21 = newList;
        }

        v19->freelink = v21;
        v8 = freem[0];
        freem[0] = freelink;
      }
      else
      {
        if ( runtime_trace.enabled || (internal_runtime_atomic_Load8(), (_BYTE)ida) )
        {
          runtime_traceThreadDestroy(freem[0]);
        }

        if ( !ida )
        {
          freem[1] = (runtime_m_0 *)runtime_allocm_func1;
          freem[2] = (runtime_m_0 *)freem;
          runtime_systemstack();
        }

        freem[0] = freem[0]->freelink;
        v8 = newList;
      }

      v7 = freem[0];
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v8;
      v3[1] = runtime_sched.freem;
    }

    runtime_sched.freem = v8;
    runtime_unlock2(&runtime_sched.lock);
  }

  p_m = (runtime_m *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_m);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v10 = (void (__gostk **)())fn;
    *v3 = fn;
  }
  else
  {
    v10 = (void (__gostk **)())fn;
  }

  mp = (runtime_m_0 *)p_m;
  p_m->mstartfn = v10;
  runtime_mcommoninit((runtime_m_0 *)p_m, id);
  if ( runtime_iscgo )
  {
    v11 = runtime_malg(-1);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v11;
      v12 = mp;
      v3[1] = mp->g0;
    }
    else
    {
      v12 = mp;
    }

    v12->g0 = v11;
  }
  else
  {
    v13 = runtime_malg(16384);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v13;
      v12 = mp;
      v3[1] = mp->g0;
    }
    else
    {
      v12 = mp;
    }

    v12->g0 = v13;
  }

  g0 = v12->g0;
  lo = v12->g0->stack.lo;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v12;
    v3[1] = g0->m;
  }

  g0->m = v12;
  v16 = v4;
  if ( pp == *(runtime_p_0 **)(*((_DWORD *)v4 + 6) + 116) )
  {
    runtime_releasep();
    v16 = v4;
  }

  v17 = *((_DWORD *)v16 + 6);
  v18 = *(_DWORD *)(v17 + 152);
  *(_DWORD *)(v17 + 152) = v18 - 1;
  if ( v18 == 1 )
  {
    if ( v4[105] )
    {
      *((_DWORD *)v4 + 2) = -1314;
    }
  }

  runtime__ptr_rwmutex_runlock(&runtime_allocmLock);
  return mp;
}
