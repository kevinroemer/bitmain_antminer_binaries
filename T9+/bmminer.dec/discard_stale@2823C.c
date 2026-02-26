void discard_stale()
{
  const char *v0; // r2
  int v1; // r3
  work *v2; // r0
  work *next; // r4
  int v4; // r5
  work *v5; // r2
  char *prev; // r0
  work *v7; // r8
  work *v8; // r3
  UT_hash_handle *p_hh; // r12
  UT_hash_table *tbl; // r7
  ptrdiff_t hho; // lr
  char *v12; // r7
  UT_hash_table *v13; // r1
  UT_hash_handle **p_hh_head; // r8
  UT_hash_handle *hh_next; // r0
  int v16; // r7
  UT_hash_handle *hh_prev; // r3
  work *v18; // r3
  const char *v19; // r2
  int v20; // r3
  work *work; // [sp+4h] [bp-804h] BYREF
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  if ( pthread_mutex_lock(stgd_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13771, (const char *)5278, v0, v1);
  }

  v2 = staged_work;
  work = staged_work;
  next = staged_work;
  if ( staged_work )
  {
    next = (work *)staged_work->hh.next;
  }

  v4 = 0;
  if ( staged_work )
  {
    do
    {
      if ( stale_work(v2, 0) )
      {
        v5 = work;
        prev = (char *)work->hh.prev;
        v7 = (work *)work->hh.next;
        if ( prev || v7 )
        {
          v8 = staged_work;
          p_hh = &work->hh;
          tbl = staged_work->hh.tbl;
          hho = tbl->hho;
          if ( work == (work *)((char *)tbl->tail - hho) )
          {
            tbl->tail = (UT_hash_handle *)&prev[hho];
          }

          if ( prev )
          {
            *(_DWORD *)&prev[hho + 8] = v7;
            v12 = (char *)v5->hh.next;
          }
          else
          {
            v8 = v7;
            v12 = (char *)v7;
            staged_work = v7;
          }

          v13 = v8->hh.tbl;
          if ( v12 )
          {
            *(_DWORD *)&v12[v13->hho + 4] = prev;
          }

          p_hh_head = &v13->buckets[(v13->num_buckets - 1) & v5->hh.hashv].hh_head;
          hh_next = v5->hh.hh_next;
          v16 = (int)&p_hh_head[1][-1].hashv + 3;
          if ( *p_hh_head == p_hh )
          {
            v13->buckets[(v13->num_buckets - 1) & v5->hh.hashv].hh_head = hh_next;
          }

          hh_prev = v5->hh.hh_prev;
          p_hh_head[1] = (UT_hash_handle *)v16;
          if ( hh_prev )
          {
            hh_prev->hh_next = hh_next;
            hh_next = v5->hh.hh_next;
          }

          if ( hh_next )
          {
            hh_next->hh_prev = hh_prev;
          }

          --v13->num_items;
        }
        else
        {
          free(staged_work->hh.tbl->buckets);
          free(staged_work->hh.tbl);
          staged_work = nullptr;
        }

        ++v4;
        discard_work(&work, "cgminer.c", (const char *)&_func___13771, 5285);
      }

      work = next;
      v18 = next;
      if ( next )
      {
        v18 = (work *)next->hh.next;
      }

      v2 = next;
      next = v18;
    }
    while ( v2 );
  }

  pthread_cond_signal(&gws_cond);
  if ( pthread_mutex_unlock(stgd_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13771, (const char *)5291, v19, v20);
  }

  selective_yield();
  if ( v4 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Discarded %d stales that didn't match current hash", v4);
      applog(7, tmp42, 0);
    }
  }
}
