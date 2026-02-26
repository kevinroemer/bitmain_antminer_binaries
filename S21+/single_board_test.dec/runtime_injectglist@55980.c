// runtime.injectglist
void __gostk runtime_injectglist(runtime_gList *glist)
{
  int v1; // r10
  int v2; // r1
  runtime_gList *v3; // r0
  runtime_g_0 *head; // r1
  uintptr gen; // r2
  runtime_m_0 *mp; // r3
  runtime_g_0 *v7; // r4
  uintptr v8; // r5
  int v9; // r6
  int i; // r2
  unsigned int tail; // r1
  unsigned int v12; // r2
  unsigned int v13; // r3
  unsigned int v14; // r5
  int v15; // r0
  unsigned int v16; // r1
  unsigned int v17; // r2
  runtime_traceLocker tl; // [sp+4h] [bp-38h]
  uintptr v19; // [sp+14h] [bp-28h]
  runtime_gQueue q; // [sp+1Ch] [bp-20h] BYREF
  int n; // [sp+24h] [bp-18h]
  unsigned int v22; // [sp+28h] [bp-14h]
  unsigned int v23; // [sp+2Ch] [bp-10h]
  runtime_traceLocker v24; // [sp+30h] [bp-Ch]
  runtime_g_0 *gp; // [sp+38h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = glist;
  head = (runtime_g_0 *)glist->head;
  if ( glist->head )
  {
    gp = (runtime_g_0 *)glist->head;
    if ( runtime_trace.enabled )
    {
      tl = runtime_traceAcquireEnabled();
      gen = tl.gen;
      mp = tl.mp;
      v3 = glist;
      head = gp;
    }
    else
    {
      gen = 0;
      mp = nullptr;
    }

    v19 = gen;
    v24.mp = mp;
    v7 = head;
    v8 = 0;
    v9 = 0;
    while ( head )
    {
      v24.gen = (uintptr)head;
      runtime_casgstatus(head, 4u, 1u);
      if ( v19 )
      {
        runtime_traceLocker_GoUnpark(
          (runtime_traceLocker)__PAIR64__(v19, (unsigned int)v24.mp),
          (runtime_g_0 *)v24.gen,
          0);
      }

      v8 = v24.gen;
      head = *(runtime_g_0 **)(v24.gen + 92);
      ++v9;
      v3 = glist;
      gen = v19;
      mp = v24.mp;
      v7 = gp;
    }

    if ( gen )
    {
      v24.gen = v8;
      runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
      v3 = glist;
      v7 = gp;
    }

    q.head = (unsigned int)v7;
    q.tail = v8;
    v3->head = 0;
    if ( *(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) )
    {
      gp = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 116);
      internal_runtime_atomic_Loadint32();
      v22 = 0;
      v23 = 0;
      for ( i = 0; i < (int)tl.gen; ++i )
      {
        v13 = q.head;
        if ( !q.head )
        {
          break;
        }

        q.head = *(_DWORD *)(q.head + 92);
        if ( !q.head )
        {
          q.tail = 0;
        }

        *(_DWORD *)(v13 + 92) = 0;
        if ( v23 )
        {
          v14 = v13;
          *(_DWORD *)(v23 + 92) = v13;
        }
        else
        {
          v22 = v13;
          v14 = v13;
        }

        v23 = v14;
      }

      if ( i > 0 )
      {
        n = i;
        runtime_lock2(&runtime_sched.lock);
        if ( v23 )
        {
          v16 = v23;
          v17 = v22;
          *(_DWORD *)(v23 + 92) = 0;
          if ( runtime_sched.runq.tail )
          {
            *(_DWORD *)(runtime_sched.runq.tail + 92) = v17;
          }
          else
          {
            runtime_sched.runq.head = v17;
          }

          runtime_sched.runq.tail = v16;
        }

        runtime_sched.runqsize += n;
        v22 = 0;
        v23 = 0;
        runtime_unlock2(&runtime_sched.lock);
        runtime_injectglist_func1(n);
        v15 = v9 - n;
      }
      else
      {
        v15 = v9;
      }

      if ( q.head )
      {
        runtime_runqputbatch((runtime_p_0 *)gp, &q, v15);
      }

      runtime_wakep();
    }
    else
    {
      runtime_lock2(&runtime_sched.lock);
      if ( q.tail )
      {
        tail = q.tail;
        v12 = q.head;
        *(_DWORD *)(q.tail + 92) = 0;
        if ( runtime_sched.runq.tail )
        {
          *(_DWORD *)(runtime_sched.runq.tail + 92) = v12;
        }
        else
        {
          runtime_sched.runq.head = v12;
        }

        runtime_sched.runq.tail = tail;
      }

      runtime_sched.runqsize += v9;
      q.head = 0;
      q.tail = 0;
      runtime_unlock2(&runtime_sched.lock);
      runtime_injectglist_func1(v9);
    }
  }
}
