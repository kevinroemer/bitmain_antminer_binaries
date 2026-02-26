// runtime.reentersyscall
void __gostk runtime_reentersyscall(uintptr pc, uintptr sp, uintptr bp)
{
  runtime_g_0 *v3; // r10
  runtime_traceLocker v4; // r0
  runtime_g_0 *v5; // r0
  uintptr syscallsp; // r1
  uintptr syscallbp; // r1
  runtime_g_0 *v8; // r0
  unsigned int p; // r1
  char v10; // t1
  unsigned int v11; // r1
  runtime_traceLocker v12; // [sp+4h] [bp-2Ch]
  char oldval; // [sp+8h] [bp-28h]
  uintptr gen; // [sp+10h] [bp-20h]

  if ( runtime_trace.enabled )
  {
    v12 = runtime_traceAcquireEnabled();
    v4 = v12;
  }
  else
  {
    v4.gen = 0;
  }

  gen = v4.gen;
  ++v3->m->locks;
  v3->stackguard0 = -1314;
  v3->throwsplit = 1;
  runtime_save(pc, sp, bp);
  v3->syscallsp = sp;
  v3->syscallpc = pc;
  v3->syscallbp = bp;
  runtime_casgstatus(v3, 2u, 3u);
  v5 = v3;
  syscallsp = v3->syscallsp;
  if ( v3->stack.lo > syscallsp || v3->stack.hi < syscallsp )
  {
    runtime_systemstack();
    v5 = v3;
  }

  syscallbp = v5->syscallbp;
  if ( syscallbp && v5->stack.lo > syscallbp || v5->stack.hi < syscallbp )
  {
    runtime_systemstack();
  }

  if ( gen )
  {
    runtime_systemstack();
    runtime_save(pc, sp, bp);
  }

  internal_runtime_atomic_Load8();
  if ( oldval )
  {
    runtime_systemstack();
    runtime_save(pc, sp, bp);
  }

  v8 = v3;
  p = v3->m->p;
  v10 = *(_BYTE *)p;
  if ( *(_DWORD *)(p + 4496) )
  {
    runtime_systemstack();
    runtime_save(pc, sp, bp);
    v8 = v3;
  }

  v8->m->syscalltick = *(_DWORD *)(v8->m->p + 16);
  v11 = v8->m->p;
  *(_DWORD *)(v11 + 44) = 0;
  v8->m->oldp = v11;
  v8->m->p = 0;
  internal_runtime_atomic_Store();
  internal_runtime_atomic_Load8();
  runtime_systemstack();
  runtime_save(pc, sp, bp);
  --v3->m->locks;
}
