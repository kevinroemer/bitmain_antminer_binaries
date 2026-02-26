// runtime.gopark
void __gostk __noreturn runtime_gopark(
        func_ptr_runtime_g_comma_unsafe_Pointer_bool unlockf,
        void *lock,
        unsigned __int8 reason,
        unsigned __int8 traceReason,
        int traceskip)
{
  void **v5; // r8
  int v6; // r10
  int v7; // r1
  int lo_low; // r11
  void *v9; // r0
  runtime_m_0 *v10; // r1
  func_ptr_runtime_g_comma_unsafe_Pointer_bool v11; // r2
  int32 locks; // r0
  string s; // [sp+4h] [bp-10h]
  int s_4; // [sp+8h] [bp-Ch]
  runtime_m_0 *mp; // [sp+Ch] [bp-8h]
  runtime_g_0 *gp; // [sp+10h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  ++*(_DWORD *)(*(_DWORD *)(v6 + 24) + 152);
  mp = *(runtime_m_0 **)(v6 + 24);
  gp = mp->curg;
  lo_low = SLOBYTE(gp->stack.lo);
  internal_runtime_atomic_Load();
  if ( s_4 != 2 && s_4 != 4098 )
  {
    s.str = (uint8 *)"gopark: bad g status";
    s.len = 20;
    runtime_throw(s);
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v9 = lock;
    *v5 = lock;
    v10 = mp;
    v5[1] = mp->waitlock;
    v11 = unlockf;
    v5[2] = unlockf;
    v5[3] = mp->waitunlockf;
  }
  else
  {
    v9 = lock;
    v10 = mp;
    v11 = unlockf;
  }

  v10->waitlock = v9;
  v10->waitunlockf = v11;
  gp->waitreason = reason;
  v10->waitTraceBlockReason = traceReason;
  v10->waitTraceSkip = traceskip;
  locks = v10->locks;
  v10->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v6 + 105) )
    {
      *(_DWORD *)(v6 + 8) = -1314;
    }
  }

  runtime_mcall();
}
