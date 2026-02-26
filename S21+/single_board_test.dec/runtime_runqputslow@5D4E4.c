// runtime.runqputslow
bool __gostk runtime_runqputslow(runtime_p_0 *pp, runtime_g_0 *gp, uint32 h, uint32 t)
{
  int v4; // r10
  int v5; // r1
  runtime_g_0 **v6; // r1
  unsigned int i; // r1
  int id_low; // r11
  int v9; // r11
  unsigned int j; // r0
  string l; // [sp+4h] [bp-21Ch]
  char v12; // [sp+10h] [bp-210h]
  runtime_g_0 *v13; // [sp+14h] [bp-20Ch]
  runtime_g_0 *v14; // [sp+18h] [bp-208h]
  runtime_g_0 *batch[129]; // [sp+1Ch] [bp-204h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = batch;
  do
  {
    *v6++ = nullptr;
  }
  while ( (int)v6 <= (int)&batch[128] );

  if ( (t - h) >> 1 != 128 )
  {
    l.str = (uint8 *)"runqputslow: queue is not full";
    l.len = 30;
    runtime_throw(l);
  }

  for ( i = 0; i < 128; ++i )
  {
    id_low = SLOBYTE(pp->id);
    batch[i] = (runtime_g_0 *)pp->runq[(unsigned __int8)(i + h)];
  }

  v9 = SLOBYTE(pp->id);
  internal_runtime_atomic_CasRel();
  if ( !v12 )
  {
    return 0;
  }

  batch[128] = gp;
  for ( j = 0; j < 128; ++j )
  {
    if ( j + 1 >= 129 )
    {
      runtime_panicIndexU();
    }

    batch[j]->schedlink = (unsigned int)batch[j + 1];
  }

  v13 = batch[0];
  v14 = batch[128];
  runtime_lock2(&runtime_sched.lock);
  if ( v14 )
  {
    v14->schedlink = 0;
    if ( runtime_sched.runq.tail )
    {
      *(_DWORD *)(runtime_sched.runq.tail + 92) = v13;
    }
    else
    {
      runtime_sched.runq.head = (unsigned int)v13;
    }

    runtime_sched.runq.tail = (unsigned int)v14;
  }

  runtime_sched.runqsize += 129;
  runtime_unlock2(&runtime_sched.lock);
  return 1;
}
