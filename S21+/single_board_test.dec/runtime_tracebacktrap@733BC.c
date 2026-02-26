// runtime.tracebacktrap
void __gostk runtime_tracebacktrap(uintptr pc, uintptr sp, uintptr lr, runtime_g_0 *gp)
{
  int v4; // r10
  int v5; // r1
  runtime_m_0 *m; // r1
  uintptr libcallsp; // r2

  v5 = *(_DWORD *)(v4 + 8);
  m = gp->m;
  libcallsp = m->libcallsp;
  if ( libcallsp )
  {
    runtime_traceback1(m->libcallpc, libcallsp, 0, (runtime_g_0 *)m->libcallg, 0);
  }
  else
  {
    runtime_traceback1(pc, sp, lr, gp, 4u);
  }
}
