// syscall.runtime_AfterFork
void __gostk syscall_runtime_AfterFork()
{
  int v0; // r10
  runtime_g_0 *g0; // r11
  runtime_g_0 *gp; // [sp+1Ch] [bp-4h]

  gp = *(runtime_g_0 **)(*(_DWORD *)(v0 + 24) + 108);
  gp->stackguard0 = gp->stack.lo + 928;
  g0 = gp->m->g0;
  ((void (*)(void))loc_8F0C4)();
  runtime_rtsigprocmask();
  --gp->m->locks;
}
