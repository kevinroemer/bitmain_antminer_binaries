// runtime.(*p).destroy
void __gostk runtime__ptr_p_destroy(runtime_p_0 *pp)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  uint32 runqtail; // r2
  unsigned int v5; // r1
  unsigned int runnext; // r1
  char *v7; // r1
  char v8; // t1
  runtime_p_0 *v9; // r1
  uintptr v10; // r2
  runtime_sudog_0 **sudogbuf; // r4
  runtime_p_0 *v12; // r1
  runtime__defer_0 **deferpoolbuf; // r2
  runtime_mcache_0 *mcache; // [sp+10h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    runqtail = pp->runqtail;
    if ( runqtail == pp->runqhead )
    {
      break;
    }

    pp->runqtail = runqtail - 1;
    v5 = pp->runq[(unsigned __int8)(runqtail - 1)];
    *(_DWORD *)(v5 + 92) = runtime_sched.runq.head;
    runtime_sched.runq.head = v5;
    if ( !runtime_sched.runq.tail )
    {
      runtime_sched.runq.tail = v5;
    }

    ++runtime_sched.runqsize;
  }

  runnext = pp->runnext;
  if ( runnext )
  {
    *(_DWORD *)(runnext + 92) = runtime_sched.runq.head;
    runtime_sched.runq.head = runnext;
    if ( !runtime_sched.runq.tail )
    {
      runtime_sched.runq.tail = runnext;
    }

    ++runtime_sched.runqsize;
    pp->runnext = 0;
  }

  v7 = *(char **)(*(_DWORD *)(v2 + 24) + 116);
  v8 = *v7;
  runtime__ptr_timers_take((runtime_timers_1 *)(v7 + 4504), &pp->timers);
  if ( runtime_gcphase )
  {
    runtime_wbBufFlush1(pp);
    runtime__ptr_gcWork_dispose(&pp->gcw);
  }

  runtime_memclrHasPointers(pp->sudogbuf, 512u);
  v9 = pp;
  pp->sudogcache.len = 0;
  v10 = 128;
  pp->sudogcache.cap = 128;
  sudogbuf = pp->sudogbuf;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v1 = sudogbuf;
    v1[1] = v9->sudogcache.array;
    v1[2] = v9->pinnerCache;
  }

  v9->sudogcache.array = sudogbuf;
  v9->pinnerCache = nullptr;
  runtime_memclrHasPointers(v9->deferpoolbuf, v10);
  v12 = pp;
  pp->deferpool.len = 0;
  pp->deferpool.cap = 32;
  deferpoolbuf = pp->deferpoolbuf;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = deferpoolbuf;
    v1[1] = v12->deferpool.array;
  }

  v12->deferpool.array = deferpoolbuf;
  runtime_systemstack();
  mcache = pp->mcache;
  runtime_systemstack();
  pp->mcache = nullptr;
  runtime_gfpurge(pp);
  pp->gcAssistTime = 0;
  pp->status = 4;
}
