// runtime.oneNewExtraM
void __gostk runtime_oneNewExtraM()
{
  runtime_m_0 **v0; // r8
  int v1; // r10
  int v2; // r1
  uintptr hi; // r1
  runtime_m_0 *v4; // r0
  runtime_g_0 *v5; // r1
  char g0; // t1
  int id_4; // [sp+10h] [bp-10h]
  runtime_m_0 *v8; // [sp+14h] [bp-Ch]
  runtime_g_0 *gp; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v8 = runtime_allocm(nullptr, nullptr, -1);
  gp = runtime_malg(4096);
  gp->sched.pc = (uintptr)&loc_8E8C8;
  hi = gp->stack.hi;
  gp->sched.sp = hi;
  hi -= 16;
  gp->sched.sp = hi;
  gp->sched.lr = 0;
  gp->sched.g = (runtime_guintptr)gp;
  gp->syscallpc = gp->sched.pc;
  gp->syscallsp = hi;
  gp->stktopsp = gp->sched.sp;
  runtime_casgstatus(gp, 0, 6u);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v4 = v8;
    *v0 = v8;
    v5 = gp;
    v0[1] = gp->m;
  }
  else
  {
    v4 = v8;
    v5 = gp;
  }

  v5->m = v4;
  g0 = (char)v4->g0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (runtime_m_0 *)v5;
    v0[1] = (runtime_m_0 *)v4->curg;
  }

  v4->curg = v5;
  v4->isextra = 1;
  v4->isExtraInC = 1;
  ++v4->lockedInt;
  v4->lockedg = (unsigned int)v5;
  v5->lockedm = (unsigned int)v4;
  internal_runtime_atomic_Xadd64();
  LODWORD(gp->goid) = id_4;
  HIDWORD(gp->goid) = v8;
  runtime_allgadd(gp);
  internal_runtime_atomic_Xaddint32();
  runtime_addExtraM(v8);
}
