// runtime.mcommoninit
void __gostk runtime_mcommoninit(runtime_m_0 *mp, int64 id)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int g0_low; // r11
  runtime_m_0 *v6; // r2
  runtime_m_0 *v7; // r0
  char g0; // t1
  runtime_g_0 *v9; // r2
  char lo; // t1
  runtime_g_0 *gsignal; // r1
  runtime_m_0 *v12; // r2
  runtime_cgoCallers *p_cgoCallers; // r1
  runtime_m_0 *v14; // r0
  uintptr *v15; // r0
  runtime_m_0 *v16; // r2
  uintptr *v17; // r0
  runtime_m_0 *v18; // r2
  int64 skip; // [sp+4h] [bp-18h]
  _slice_uintptr pcbuf; // [sp+8h] [bp-14h]
  runtime_g_0 *pcbufa; // [sp+8h] [bp-14h]
  signed __int32 v22; // [sp+18h] [bp-4h]
  signed __int32 v23; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( v3 != **(_DWORD **)(v3 + 24) )
  {
    g0_low = SLOBYTE(mp->g0);
    pcbuf.array = mp->createstack;
    *(_QWORD *)&pcbuf.len = 137438953504LL;
    runtime_callers(1, pcbuf);
  }

  runtime_lock2(&runtime_sched.lock);
  if ( SHIDWORD(id) > 0 || HIDWORD(id) == 0 )
  {
    v6 = mp;
    mp->id = id;
  }
  else
  {
    skip = runtime_mReserveID();
    v6 = mp;
    mp->id = skip;
  }

  runtime_mrandinit(v6);
  pcbufa = runtime_malg(32768);
  v7 = mp;
  g0 = (char)mp->g0;
  v9 = pcbufa;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v9;
    v2[1] = v7->gsignal;
  }

  v7->gsignal = v9;
  lo = v9->stack.lo;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v7;
    v2[1] = v9->m;
  }

  v9->m = v7;
  gsignal = v7->gsignal;
  if ( gsignal )
  {
    gsignal->stackguard1 = gsignal->stack.lo + 928;
  }

  v12 = runtime_allm;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v12;
    v2[1] = v7->alllink;
  }

  v7->alllink = v12;
  runtime_atomicstorep(&runtime_allm, v7);
  runtime_unlock2(&runtime_sched.lock);
  if ( runtime_iscgo )
  {
    p_cgoCallers = (runtime_cgoCallers *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_cgoCallers);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p_cgoCallers;
      v14 = mp;
      v2[1] = mp->cgoCallers;
    }
    else
    {
      v14 = mp;
    }

    v14->cgoCallers = p_cgoCallers;
  }

  if ( runtime_debug.profstackdepth )
  {
    v22 = runtime_debug.profstackdepth + 6;
    v15 = (uintptr *)runtime_makeslice(
                       (internal_abi_Type *)&RTYPE_uintptr,
                       runtime_debug.profstackdepth + 6,
                       runtime_debug.profstackdepth + 6);
    v16 = mp;
    mp->profStack.len = v22;
    mp->profStack.cap = v22;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v15;
      v2[1] = v16->profStack.array;
    }

    v16->profStack.array = v15;
    v23 = runtime_debug.profstackdepth + 6;
    v17 = (uintptr *)runtime_makeslice(
                       (internal_abi_Type *)&RTYPE_uintptr,
                       runtime_debug.profstackdepth + 6,
                       runtime_debug.profstackdepth + 6);
    v18 = mp;
    mp->mLockProfile.stack.len = v23;
    mp->mLockProfile.stack.cap = v23;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v17;
      v2[1] = v18->mLockProfile.stack.array;
    }

    v18->mLockProfile.stack.array = v17;
  }
}
