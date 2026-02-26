// runtime.preemptone
bool __gostk runtime_preemptone(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  runtime_m_0 *m; // r1
  runtime_g_0 *curg; // r2

  v2 = *(_DWORD *)(v1 + 8);
  m = (runtime_m_0 *)pp->m;
  if ( !m || m == *(runtime_m_0 **)(v1 + 24) )
  {
    return 0;
  }

  curg = m->curg;
  if ( !curg || m->g0 == curg )
  {
    return 0;
  }

  curg->preempt = 1;
  curg->stackguard0 = -1314;
  if ( !runtime_debug.asyncpreemptoff )
  {
    pp->preempt = 1;
    runtime_preemptM(m);
  }

  return 1;
}
