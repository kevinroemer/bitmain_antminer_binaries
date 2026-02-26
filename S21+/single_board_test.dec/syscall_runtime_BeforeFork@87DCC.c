// syscall.runtime_BeforeFork
void __gostk syscall_runtime_BeforeFork()
{
  int v0; // r10
  runtime_g_0 *g0; // r11
  runtime_g_0 *gp; // [sp+14h] [bp-4h]

  gp = *(runtime_g_0 **)(*(_DWORD *)(v0 + 24) + 108);
  ++gp->m->locks;
  g0 = gp->m->g0;
  runtime_rtsigprocmask();
  runtime_sigblock(0);
  gp->stackguard0 = -1234;
}
