// runtime.runqget
retval_5D86C __gostk runtime_runqget(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  runtime_g_0 *v3; // [sp+8h] [bp-18h]
  char v4; // [sp+10h] [bp-10h]
  runtime_g_0 *next; // [sp+14h] [bp-Ch]
  runtime_g_0 *gp_0; // [sp+18h] [bp-8h]
  retval_5D86C gp; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( pp->runnext && (next = (runtime_g_0 *)pp->runnext, v3 = next, internal_runtime_atomic_Casuintptr(), v4) )
  {
    gp.gp = next;
    gp.inheritTime = 1;
  }
  else
  {
    while ( 1 )
    {
      internal_runtime_atomic_LoadAcq();
      if ( (runtime_g_0 *)pp->runqtail == v3 )
      {
        break;
      }

      gp_0 = (runtime_g_0 *)pp->runq[(unsigned __int8)v3];
      internal_runtime_atomic_CasRel();
      if ( v4 )
      {
        gp.gp = gp_0;
        gp.inheritTime = 0;
        return gp;
      }
    }

    gp.gp = nullptr;
    gp.inheritTime = 0;
  }

  return gp;
}
