// runtime.runqput
void __gostk runtime_runqput(runtime_p_0 *pp, runtime_g_0 *gp, bool next)
{
  int v3; // r10
  int v4; // r1
  int id_low; // r11
  uint32 runqtail; // r2
  uint32 v8; // [sp+8h] [bp-18h]
  char v9; // [sp+10h] [bp-10h]
  runtime_g_0 *oldnext; // [sp+18h] [bp-8h]
  runtime_g_0 *gp_0; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !next )
  {
    goto LABEL_x414;
  }

  do
  {
    oldnext = (runtime_g_0 *)pp->runnext;
    v8 = (uint32)oldnext;
    internal_runtime_atomic_Casuintptr();
  }
  while ( !v9 );

  gp = oldnext;
  if ( oldnext )
  {
LABEL_x414:
    gp_0 = gp;
    while ( 1 )
    {
      id_low = SLOBYTE(pp->id);
      internal_runtime_atomic_LoadAcq();
      runqtail = pp->runqtail;
      if ( runqtail - v8 < 256 )
      {
        break;
      }

      if ( runtime_runqputslow(pp, gp_0, v8, runqtail) )
      {
        return;
      }
    }

    pp->runq[(unsigned __int8)pp->runqtail] = (unsigned int)gp_0;
    internal_runtime_atomic_StoreRel();
  }
}
