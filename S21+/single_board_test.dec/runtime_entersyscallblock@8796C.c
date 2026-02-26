// runtime.entersyscallblock
void __gostk runtime_entersyscallblock()
{
  runtime_g_0 *v0; // r10
  runtime_g_0 *v1; // r0
  uintptr v2; // r1
  runtime_g_0 *v3; // r0
  uintptr syscallsp; // r1
  uintptr syscallbp; // r1
  uintptr v6; // [sp+0h] [bp-40h]
  uintptr v7; // [sp+0h] [bp-40h]
  uintptr pc; // [sp+4h] [bp-3Ch]
  uintptr bp; // [sp+14h] [bp-2Ch]
  uintptr v10; // [sp+34h] [bp-Ch]
  char sp; // [sp+40h] [bp+0h] BYREF

  ++v0->m->locks;
  v0->throwsplit = 1;
  v0->stackguard0 = -1314;
  v0->m->syscalltick = (*(_DWORD *)(v0->m->p + 16))++;
  bp = runtime_getcallerfp();
  runtime_save(v6, (uintptr)&sp, bp);
  v1 = v0;
  v2 = v0->sched.sp;
  v0->syscallsp = v2;
  v0->syscallpc = v0->sched.pc;
  v0->syscallbp = v0->sched.bp;
  if ( v0->stack.lo > v2 || v0->stack.hi < v2 )
  {
    v10 = v0->sched.sp;
    runtime_systemstack();
    v1 = v0;
  }

  runtime_casgstatus(v1, 2u, 3u);
  v3 = v0;
  syscallsp = v0->syscallsp;
  if ( v0->stack.lo > syscallsp || v0->stack.hi < syscallsp )
  {
    runtime_systemstack();
    v3 = v0;
  }

  syscallbp = v3->syscallbp;
  if ( syscallbp && v3->stack.lo > syscallbp || v3->stack.hi < syscallbp )
  {
    runtime_systemstack();
  }

  runtime_systemstack();
  pc = runtime_getcallerfp();
  runtime_save(v7, (uintptr)&sp, pc);
  --v0->m->locks;
}
