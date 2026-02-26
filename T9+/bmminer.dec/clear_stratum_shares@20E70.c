void __fastcall clear_stratum_shares(pool *pool)
{
  const char *v2; // r2
  int v3; // r3
  stratum_share *v4; // r4
  work *work; // r2
  int v6; // r6
  stratum_share *next; // r5
  double v8; // d8
  char *prev; // r1
  stratum_share *v10; // r9
  stratum_share *v11; // r3
  ptrdiff_t hho; // r12
  char *v13; // lr
  UT_hash_table *tbl; // r3
  UT_hash_bucket *buckets; // lr
  int v16; // r12
  stratum_share **v17; // r9
  bool v18; // zf
  UT_hash_handle *hh_next; // r1
  UT_hash_handle *hh_prev; // r0
  const char *v21; // r2
  int v22; // r3
  double v23; // d7
  double v24; // d6
  int64_t v25; // r2
  stratum_share *v26; // r10
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&sshare_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___14230, (const char *)7253, v2, v3);
  }

  v4 = stratum_shares;
  if ( stratum_shares )
  {
    work = stratum_shares->work;
    v6 = 0;
    next = (stratum_share *)stratum_shares->hh.next;
    v8 = 0.0;
    if ( work->pool == pool )
    {
      goto LABEL_xEBC;
    }

    while ( next )
    {
      while ( 1 )
      {
        v4 = next;
        next = (stratum_share *)next->hh.next;
        work = v4->work;
        if ( work->pool != pool )
        {
          break;
        }

LABEL_xEBC:
        prev = (char *)v4->hh.prev;
        v10 = (stratum_share *)v4->hh.next;
        if ( prev || v10 )
        {
          v11 = stratum_shares;
          hho = stratum_shares->hh.tbl->hho;
          if ( v4 == (stratum_share *)((char *)stratum_shares->hh.tbl->tail - hho) )
          {
            stratum_shares->hh.tbl->tail = (UT_hash_handle *)&prev[hho];
          }

          if ( prev )
          {
            *(_DWORD *)&prev[hho + 8] = v10;
            v13 = (char *)v4->hh.next;
          }
          else
          {
            v11 = v10;
            v13 = (char *)v10;
            stratum_shares = v10;
          }

          tbl = v11->hh.tbl;
          if ( v13 )
          {
            *(_DWORD *)&v13[tbl->hho + 4] = prev;
          }

          buckets = tbl->buckets;
          v16 = (tbl->num_buckets - 1) & v4->hh.hashv;
          v17 = (stratum_share **)&tbl->buckets[(tbl->num_buckets - 1) & v4->hh.hashv];
          v18 = *v17 == v4;
          hh_next = v4->hh.hh_next;
          v17[1] = (stratum_share *)((char *)v17[1] - 1);
          hh_prev = v4->hh.hh_prev;
          if ( v18 )
          {
            buckets[v16].hh_head = hh_next;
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

          --tbl->num_items;
        }
        else
        {
          v26 = stratum_shares;
          free(stratum_shares->hh.tbl->buckets);
          free(v26->hh.tbl);
          stratum_shares = nullptr;
          work = v4->work;
        }

        ++v6;
        v8 = v8 + work->work_difficulty;
        free_work(&v4->work, "cgminer.c", (const char *)&_func___14230, 7261);
        --pool->sshares;
        free(v4);
        if ( !next )
        {
          goto LABEL_xF7A;
        }
      }
    }
  }
  else
  {
    v8 = 0.0;
    v6 = 0;
  }

LABEL_xF7A:
  if ( pthread_mutex_unlock(&sshare_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14230, (const char *)7267, v21, v22);
  }

  selective_yield();
  if ( v6 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Lost %d shares due to stratum disconnect on pool %d", v6, pool->pool_no);
      applog(4, tmp42, 0);
    }

    v23 = pool->diff_stale + v8;
    v24 = total_diff_stale;
    v25 = total_stale;
    pool->stale_shares += v6;
    pool->diff_stale = v23;
    total_stale = v25 + v6;
    total_diff_stale = v24 + v8;
  }
}
