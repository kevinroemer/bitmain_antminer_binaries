// runtime.selparkcommit
retval_61754 __gostk runtime_selparkcommit(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  runtime_sudog_0 *waiting; // r0
  runtime_mutex_1 *c; // r1
  runtime_sudog_0 *sg; // [sp+Ch] [bp-4h]
  retval_61754 result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  gp->activeStackChans = 1;
  internal_runtime_atomic_Store8();
  waiting = gp->waiting;
  c = nullptr;
  while ( waiting )
  {
    if ( c != (runtime_mutex_1 *)waiting->c )
    {
      if ( c )
      {
        sg = waiting;
        runtime_unlock2(c + 13);
        waiting = sg;
      }
    }

    c = (runtime_mutex_1 *)waiting->c;
    waiting = waiting->waitlink;
  }

  if ( c )
  {
    runtime_unlock2(c + 13);
  }

  result._r0 = 1;
  return result;
}
