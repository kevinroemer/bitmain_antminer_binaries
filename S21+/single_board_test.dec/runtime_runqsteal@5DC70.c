// runtime.runqsteal
runtime_g_0 *__gostk runtime_runqsteal(runtime_p_0 *pp, runtime_p_0 *p2, bool stealRunNextG)
{
  int v3; // r10
  int v4; // r1
  string s; // [sp+4h] [bp-28h]
  int s_4; // [sp+8h] [bp-24h]
  uint32 v7; // [sp+14h] [bp-18h]
  uint32 t; // [sp+18h] [bp-14h]
  runtime_g_0 *gp; // [sp+24h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  t = pp->runqtail;
  v7 = runtime_runqgrab(p2, (unsigned int (*)[256])pp->runq, t, stealRunNextG);
  if ( !v7 )
  {
    return nullptr;
  }

  if ( v7 == 1 )
  {
    return (runtime_g_0 *)pp->runq[(unsigned __int8)t];
  }

  gp = (runtime_g_0 *)pp->runq[(unsigned __int8)(v7 + t - 1)];
  internal_runtime_atomic_LoadAcq();
  if ( t - s_4 + v7 - 1 >= 256 )
  {
    s.str = (uint8 *)"runqsteal: runq overflow";
    s.len = 24;
    runtime_throw(s);
  }

  internal_runtime_atomic_StoreRel();
  return gp;
}
