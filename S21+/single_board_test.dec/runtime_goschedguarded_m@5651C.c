// runtime.goschedguarded_m
void __gostk __noreturn runtime_goschedguarded_m(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  runtime_m_0 *m; // r1

  v2 = *(_DWORD *)(v1 + 8);
  m = gp->m;
  if ( !m->locks && !m->mallocing && !m->preemptoff.len && *(_DWORD *)(m->p + 4) == 1 )
  {
    runtime_goschedImpl(gp, 0);
  }

  runtime_gogo();
}
