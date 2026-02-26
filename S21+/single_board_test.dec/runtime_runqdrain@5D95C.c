// runtime.runqdrain
retval_5D95C __gostk runtime_runqdrain(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  unsigned int runnext; // r2
  int v4; // r3
  int v5; // r2
  uint32 runqtail; // r2
  uint32 v7; // r2
  uint32 i; // r4
  unsigned int v9; // r5
  unsigned int v10; // r8
  unsigned int v11; // [sp+8h] [bp-20h]
  unsigned __int8 v12; // [sp+10h] [bp-18h]
  uint32 qn; // [sp+14h] [bp-14h]
  unsigned int oldNext; // [sp+18h] [bp-10h]
  uint32 v15; // [sp+20h] [bp-8h]
  retval_5D95C result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  result.drainQ.head = 0;
  result.drainQ.tail = 0;
  runnext = pp->runnext;
  if ( runnext )
  {
    oldNext = pp->runnext;
    v11 = oldNext;
    internal_runtime_atomic_Casuintptr();
    runnext = oldNext;
    v4 = v12;
  }
  else
  {
    v4 = 0;
  }

  if ( v4 )
  {
    *(_DWORD *)(runnext + 92) = 0;
    result.drainQ.head = runnext;
    result.drainQ.tail = runnext;
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }

  v15 = v5;
  while ( 1 )
  {
    internal_runtime_atomic_LoadAcq();
    runqtail = pp->runqtail;
    if ( runqtail == v11 )
    {
      result.n = v15;
      return result;
    }

    if ( runqtail - v11 <= 256 )
    {
      qn = runqtail - v11;
      internal_runtime_atomic_CasRel();
      if ( v12 )
      {
        break;
      }
    }
  }

  v7 = v15;
  for ( i = 0; i < qn; ++i )
  {
    v9 = pp->runq[(unsigned __int8)(i + v11)];
    *(_DWORD *)(v9 + 92) = 0;
    if ( result.drainQ.tail )
    {
      v10 = v9;
      *(_DWORD *)(result.drainQ.tail + 92) = v9;
    }
    else
    {
      result.drainQ.head = v9;
      v10 = v9;
    }

    ++v7;
    result.drainQ.tail = v10;
  }

  result.n = v7;
  return result;
}
