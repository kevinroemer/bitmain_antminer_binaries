void __fastcall clear_pool_work(pool *pool)
{
  const char *v2; // r2
  int v3; // r3
  work *v4; // r2
  work *next; // r4
  int v6; // r6
  work *v7; // r1
  const char *v8; // r2
  int v9; // r3
  char *prev; // r0
  work *v11; // r8
  work *v12; // r1
  UT_hash_table *tbl; // r12
  ptrdiff_t hho; // r9
  char *v15; // r12
  UT_hash_table *v16; // r1
  UT_hash_bucket *buckets; // r12
  int v18; // r8
  UT_hash_handle **p_hh_head; // r9
  bool v20; // zf
  UT_hash_handle *hh_next; // r3
  UT_hash_handle *hh_prev; // r0
  work *work; // [sp+Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( pthread_mutex_lock(stgd_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___14243, (const char *)7284, v2, v3);
  }

  v4 = staged_work;
  work = staged_work;
  next = staged_work;
  if ( staged_work )
  {
    next = (work *)staged_work->hh.next;
  }

  v6 = 0;
  if ( staged_work )
  {
    do
    {
      if ( v4->pool == pool )
      {
        prev = (char *)v4->hh.prev;
        v11 = (work *)v4->hh.next;
        if ( prev || v11 )
        {
          v12 = staged_work;
          tbl = staged_work->hh.tbl;
          hho = tbl->hho;
          if ( v4 == (work *)((char *)tbl->tail - hho) )
          {
            tbl->tail = (UT_hash_handle *)&prev[hho];
          }

          if ( prev )
          {
            *(_DWORD *)&prev[staged_work->hh.tbl->hho + 8] = v11;
            v15 = (char *)v4->hh.next;
          }
          else
          {
            v12 = v11;
            v15 = (char *)v11;
            staged_work = v11;
          }

          v16 = v12->hh.tbl;
          if ( v15 )
          {
            *(_DWORD *)&v15[v16->hho + 4] = prev;
          }

          buckets = v16->buckets;
          v18 = (v16->num_buckets - 1) & v4->hh.hashv;
          p_hh_head = &v16->buckets[(v16->num_buckets - 1) & v4->hh.hashv].hh_head;
          v20 = *p_hh_head == &v4->hh;
          hh_next = v4->hh.hh_next;
          p_hh_head[1] = (UT_hash_handle *)((char *)p_hh_head[1] - 1);
          hh_prev = v4->hh.hh_prev;
          if ( v20 )
          {
            buckets[v18].hh_head = hh_next;
          }

          if ( hh_prev )
          {
            hh_prev->hh_next = hh_next;
            hh_next = v4->hh.hh_next;
          }

          if ( hh_next )
          {
            hh_next->hh_prev = hh_prev;
          }

          --v16->num_items;
        }
        else
        {
          free(staged_work->hh.tbl->buckets);
          free(staged_work->hh.tbl);
          staged_work = nullptr;
        }

        ++v6;
        free_work(&work, "cgminer.c", (const char *)&_func___14243, 7290);
      }

      work = next;
      v7 = next;
      if ( next )
      {
        v7 = (work *)next->hh.next;
      }

      v4 = next;
      next = v7;
    }
    while ( v4 );
  }

  if ( pthread_mutex_unlock(stgd_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14243, (const char *)7294, v8, v9);
  }

  selective_yield();
  if ( v6 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Cleared %d work items due to stratum disconnect on pool %d", v6, pool->pool_no);
      applog(6, tmp42, 0);
    }
  }
}
