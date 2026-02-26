// runtime.runqputbatch
void __gostk runtime_runqputbatch(runtime_p_0 *pp, runtime_gQueue *q, int qsize)
{
  int v3; // r10
  int v4; // r1
  int id_low; // r11
  uint32 runqtail; // r2
  int i; // r4
  unsigned int head; // r5
  unsigned int v9; // r6
  unsigned int tail; // r1
  unsigned int v11; // r2
  unsigned int v12; // r3
  int v13; // [sp+8h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  id_low = SLOBYTE(pp->id);
  internal_runtime_atomic_LoadAcq();
  runqtail = pp->runqtail;
  for ( i = 0; ; ++i )
  {
    head = q->head;
    if ( !q->head || runqtail - v13 >= 256 )
    {
      break;
    }

    if ( head )
    {
      v9 = *(_DWORD *)(head + 92);
      q->head = v9;
      if ( !v9 )
      {
        q->tail = 0;
      }
    }

    pp->runq[(unsigned __int8)runqtail++] = head;
  }

  internal_runtime_atomic_StoreRel();
  if ( q->head )
  {
    runtime_lock2(&runtime_sched.lock);
    tail = q->tail;
    if ( tail )
    {
      v11 = q->tail;
      v12 = q->head;
      *(_DWORD *)(tail + 92) = 0;
      if ( runtime_sched.runq.tail )
      {
        *(_DWORD *)(runtime_sched.runq.tail + 92) = v12;
      }
      else
      {
        runtime_sched.runq.head = v12;
      }

      runtime_sched.runq.tail = v11;
    }

    runtime_sched.runqsize += qsize - i;
    q->head = 0;
    q->tail = 0;
    runtime_unlock2(&runtime_sched.lock);
  }
}
