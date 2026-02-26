// runtime.globrunqget
runtime_g_0 *__gostk runtime_globrunqget(runtime_p_0 *pp, int32 max)
{
  int v2; // r10
  int v3; // r1
  int32 v4; // r4
  int v5; // r0
  int32 v6; // r3
  int32 v7; // r1
  runtime_g_0 *head; // r0
  int v9; // r1
  runtime_g_0 *v10; // r3
  int32 n_0; // [sp+10h] [bp-Ch]
  int32 runqsize; // [sp+14h] [bp-8h]
  runtime_g_0 *gp; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !runtime_sched.runqsize )
  {
    return nullptr;
  }

  if ( !runtime_gomaxprocs )
  {
    runtime_panicdivide();
  }

  runqsize = runtime_sched.runqsize;
  v4 = runtime_sched.runqsize ^ runtime_gomaxprocs;
  runtime_udiv();
  v6 = runqsize;
  if ( runqsize >= (v5 ^ (v4 >> 31)) - (v4 >> 31) + 1 )
  {
    v6 = (v5 ^ (v4 >> 31)) - (v4 >> 31) + 1;
  }

  v7 = max;
  if ( max <= 0 || max >= v6 )
  {
    v7 = v6;
  }

  if ( v7 > 128 )
  {
    v7 = 128;
  }

  runtime_sched.runqsize = runqsize - v7;
  head = (runtime_g_0 *)runtime_sched.runq.head;
  if ( runtime_sched.runq.head )
  {
    runtime_sched.runq.head = *(_DWORD *)(runtime_sched.runq.head + 92);
    if ( !runtime_sched.runq.head )
    {
      runtime_sched.runq.tail = 0;
    }
  }

  gp = head;
  v9 = v7 - 1;
  while ( v9 > 0 )
  {
    n_0 = v9;
    v10 = (runtime_g_0 *)runtime_sched.runq.head;
    if ( runtime_sched.runq.head )
    {
      runtime_sched.runq.head = *(_DWORD *)(runtime_sched.runq.head + 92);
      if ( !runtime_sched.runq.head )
      {
        runtime_sched.runq.tail = 0;
      }
    }

    runtime_runqput(pp, v10, 0);
    v9 = n_0 - 1;
    head = gp;
  }

  return head;
}
