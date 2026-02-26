// runtime.startlockedm
void __gostk runtime_startlockedm(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  unsigned int lockedm; // r0
  string v; // [sp+4h] [bp-Ch]
  string va; // [sp+4h] [bp-Ch]
  runtime_m_0 *mp; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  lockedm = gp->lockedm;
  if ( lockedm == *(_DWORD *)(v1 + 24) )
  {
LABEL_x650:
    va.str = (uint8 *)"startlockedm: locked to me";
    va.len = 26;
    runtime_throw(va);
  }

  if ( *(_DWORD *)(lockedm + 120) )
  {
    v.str = (uint8 *)"startlockedm: m has p";
    v.len = 21;
    runtime_throw(v);
    goto LABEL_x650;
  }

  mp = (runtime_m_0 *)gp->lockedm;
  runtime_incidlelocked(-1);
  mp->nextp = (unsigned int)runtime_releasep();
  runtime_notewakeup(&mp->park);
  runtime_stopm();
}
