// runtime.casGFromPreempted
bool __gostk runtime_casGFromPreempted(runtime_g_0 *gp, uint32 old, uint32 a3)
{
  int v3; // r10
  int v4; // r1
  string s; // [sp+4h] [bp-10h]
  bool v6; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( old != 9 || a3 != 4 )
  {
    s.str = (uint8 *)"bad g transition";
    s.len = 16;
    runtime_throw(s);
  }

  gp->waitreason = 28;
  internal_runtime_atomic_Cas();
  return v6;
}
