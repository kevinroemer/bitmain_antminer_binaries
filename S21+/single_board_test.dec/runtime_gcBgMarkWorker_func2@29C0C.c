// runtime.gcBgMarkWorker.func2
void __gostk runtime_gcBgMarkWorker_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int gcMarkWorkerMode; // r1
  string s; // [sp+4h] [bp-28h]
  retval_5D95C s_4; // [sp+8h] [bp-24h]
  runtime_p_0 *pp; // [sp+20h] [bp-Ch]
  runtime_g_0 *gp; // [sp+24h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  pp = *(runtime_p_0 **)(v0 + 8);
  gp = *(runtime_g_0 **)(v0 + 4);
  runtime_casGToWaitingForGC(gp, 2u, 27u);
  gcMarkWorkerMode = pp->gcMarkWorkerMode;
  if ( gcMarkWorkerMode == 1 )
  {
    runtime_gcDrain(&pp->gcw, 3);
    if ( gp->preempt )
    {
      s_4 = runtime_runqdrain(pp);
      if ( s_4.n )
      {
        runtime_lock2(&runtime_sched.lock);
        if ( s_4.drainQ.tail )
        {
          *(_DWORD *)(s_4.drainQ.tail + 92) = 0;
          if ( runtime_sched.runq.tail )
          {
            *(_DWORD *)(runtime_sched.runq.tail + 92) = s_4.drainQ.head;
          }
          else
          {
            runtime_sched.runq.head = s_4.drainQ.head;
          }

          runtime_sched.runq.tail = s_4.drainQ.tail;
        }

        runtime_sched.runqsize += s_4.n;
        runtime_unlock2(&runtime_sched.lock);
      }
    }

    runtime_gcDrain(&pp->gcw, 2);
  }

  else if ( gcMarkWorkerMode == 2 )
  {
    runtime_gcDrain(&pp->gcw, 11);
  }
  else
  {
    if ( gcMarkWorkerMode != 3 )
    {
      s.str = (uint8 *)"gcBgMarkWorker: unexpected gcMarkWorkerMode";
      s.len = 43;
      runtime_throw(s);
    }

    runtime_gcDrain(&pp->gcw, 7);
  }

  runtime_casgstatus(gp, 4u, 2u);
}
