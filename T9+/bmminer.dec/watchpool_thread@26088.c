void *__fastcall __noreturn watchpool_thread(void *userdata)
{
  int v1; // r0
  int v2; // r6
  pool *v3; // r4
  int64_t diff1; // r10
  double v5; // r0
  double utility; // d7
  double v7; // d7
  int prio; // r5
  const char *v9; // r2
  int v10; // r3
  list_head *next; // r3
  list_head **p_prev; // lr
  int v13; // r5
  int curls; // r0
  int v15; // r11
  list_head *v16; // r3
  pool *v17; // r2
  list_head *v18; // r2
  list_head *v19; // r1
  const char *v20; // r2
  int v21; // r3
  const char *v22; // r5
  const char *v23; // r2
  int v24; // r3
  stratum_share *v25; // r11
  stratum_share *v26; // r10
  stratum_share *v27; // r5
  char *prev; // r2
  stratum_share *v29; // r1
  stratum_share *v30; // r3
  ptrdiff_t hho; // r12
  UT_hash_table *tbl; // r3
  stratum_share **v33; // r12
  UT_hash_handle *hh_next; // r1
  int v35; // r0
  UT_hash_handle *hh_prev; // r2
  const char *v37; // r2
  int v38; // r3
  int64_t v39; // r2
  list_head *v40; // [sp+8h] [bp-82Ch]
  stratum_share *v41; // [sp+8h] [bp-82Ch]
  int intervals; // [sp+10h] [bp-824h]
  pthread_mutex_t *mutex; // [sp+14h] [bp-820h]
  cgtimer_t cgt; // [sp+18h] [bp-81Ch] BYREF
  timeval now; // [sp+20h] [bp-814h] BYREF
  timeval tv; // [sp+28h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  intervals = 0;
  pthread_setcanceltype(1, nullptr);
  RenameThread("Watchpool");
  set_lowprio();
  cgtimer_time(&cgt);
  while ( 1 )
  {
    cgtime(&now);
    v1 = intervals + 1;
    if ( intervals + 1 > 120 )
    {
      v1 = 0;
    }

    intervals = v1;
    if ( total_pools > 0 )
    {
      v2 = 0;
      while ( 2 )
      {
        v3 = pools[v2];
        if ( opt_benchmark || opt_benchfile )
        {
          goto LABEL_x128;
        }

        cgtime(&tv);
        if ( pthread_mutex_lock(&v3->pool_lock) )
        {
          mutex_lock_2((pthread_mutex_t *)(&_func___15166.__align + 5), (const char *)10013, v9, v10);
        }

        next = v3->curlring.next;
        p_prev = &next[-1].prev;
        v13 = (int)&next->next[-1].prev;
        if ( &v3->curlring != next )
        {
          curls = v3->curls;
          if ( curls > 1 )
          {
            v15 = 0;
            v16 = nullptr;
            while ( 1 )
            {
              if ( tv.tv_sec - (int)p_prev[3] > 300 )
              {
                v18 = p_prev[2];
                v19 = p_prev[1];
                ++v15;
                v3->curls = curls - 1;
                v19->prev = v18;
                v18->next = v19;
                p_prev[2] = v16;
                p_prev[1] = v16;
                v40 = v16;
                free(p_prev);
                v16 = v40;
              }

              p_prev = (list_head **)v13;
              v17 = (pool *)(v13 + 4);
              v13 = *(_DWORD *)(v13 + 4) - 4;
              if ( &v3->curlring == (list_head *)v17 )
              {
                break;
              }

              curls = v3->curls;
              if ( curls <= 1 )
              {
                goto LABEL_x362;
              }
            }

LABEL_x2E8:
            if ( pthread_mutex_unlock(&v3->pool_lock) )
            {
              mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___15166.__align + 5), (const char *)10031, v20, v21);
            }

            selective_yield();
            if ( v15 )
            {
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                v22 = &byte_46BB8;
                if ( v15 != 1 )
                {
                  v22 = "s";
                }

                snprintf(tmp42, 2048u, "Reaped %d curl%s from pool %d", v15, v22, v3->pool_no);
                applog(7, tmp42, 0);
              }
            }
          }

LABEL_x362:
          mutex = (pthread_mutex_t *)time(nullptr);
          if ( pthread_mutex_lock(&sshare_lock) )
          {
            mutex_lock_2((pthread_mutex_t *)&_func___15009, (const char *)10049, v23, v24);
          }

          v25 = stratum_shares;
          v26 = stratum_shares;
          if ( stratum_shares )
          {
            v26 = nullptr;
            v27 = (stratum_share *)stratum_shares->hh.next;
            if ( v3 == stratum_shares->work->pool )
            {
              goto LABEL_x3AA;
            }

LABEL_x396:
            while ( v27 )
            {
              while ( 1 )
              {
                v25 = v27;
                v27 = (stratum_share *)v27->hh.next;
                if ( v3 != v25->work->pool )
                {
                  break;
                }

LABEL_x3AA:
                if ( (int)mutex <= v25->sshare_time + 120 )
                {
                  goto LABEL_x396;
                }

                prev = (char *)v25->hh.prev;
                v29 = (stratum_share *)v25->hh.next;
                if ( prev || v29 )
                {
                  v30 = stratum_shares;
                  hho = stratum_shares->hh.tbl->hho;
                  if ( v25 == (stratum_share *)((char *)stratum_shares->hh.tbl->tail - hho) )
                  {
                    stratum_shares->hh.tbl->tail = (UT_hash_handle *)&prev[hho];
                  }

                  if ( prev )
                  {
                    *(_DWORD *)&prev[hho + 8] = v29;
                    v29 = (stratum_share *)v25->hh.next;
                  }
                  else
                  {
                    v30 = v29;
                    stratum_shares = v29;
                  }

                  tbl = v30->hh.tbl;
                  if ( v29 )
                  {
                    *(void **)((char *)&v29->hh.prev + tbl->hho) = prev;
                  }

                  v33 = (stratum_share **)&tbl->buckets[(tbl->num_buckets - 1) & v25->hh.hashv];
                  hh_next = v25->hh.hh_next;
                  v35 = (int)&v33[1][-1].sshare_sent + 3;
                  if ( v25 == *v33 )
                  {
                    tbl->buckets[(tbl->num_buckets - 1) & v25->hh.hashv].hh_head = hh_next;
                  }

                  hh_prev = v25->hh.hh_prev;
                  v33[1] = (stratum_share *)v35;
                  if ( hh_prev )
                  {
                    hh_prev->hh_next = hh_next;
                    hh_next = v25->hh.hh_next;
                  }

                  if ( hh_next )
                  {
                    hh_next->hh_prev = hh_prev;
                  }

                  --tbl->num_items;
                }
                else
                {
                  v41 = stratum_shares;
                  free(stratum_shares->hh.tbl->buckets);
                  free(v41->hh.tbl);
                  stratum_shares = nullptr;
                }

                free_work(&v25->work, "cgminer.c", (const char *)&_func___15009, 10056);
                v26 = (stratum_share *)((char *)v26 + 1);
                free(v25);
                if ( !v27 )
                {
                  goto LABEL_x466;
                }
              }
            }
          }

LABEL_x466:
          if ( pthread_mutex_unlock(&sshare_lock) )
          {
            mutex_unlock_noyield_2((pthread_mutex_t *)&_func___15009, (const char *)10062, v37, v38);
          }

          selective_yield();
          if ( v26 )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(tmp42, 2048u, "Lost %d shares due to no stratum share response from pool %d", v26, v3->pool_no);
              applog(4, tmp42, 0);
            }

            v39 = total_stale;
            v3->stale_shares += (unsigned int)v26;
            total_stale = (int64_t)v26 + v39;
          }

LABEL_x128:
          if ( intervals == 120 )
          {
            diff1 = v3->diff1;
            v5 = (double)(diff1 - v3->last_shares);
            utility = v3->utility;
            v3->last_shares = diff1;
            v7 = (utility + v5 * 0.63) / 1.63;
            v3->utility = v7;
            v3->shares = (int)v7;
          }

          if ( v3->enabled )
          {
            if ( !v3->testing )
            {
              if ( pool_active(v3, 1) )
              {
                if ( pool_tclear(v3, &v3->idle) )
                {
                  pool_resus(v3);
                }
              }
              else
              {
                cgtime(&v3->tv_idle);
              }

              if ( !v3->idle && pool_strategy_0 == pool_strategy::POOL_FAILOVER )
              {
                prio = v3->prio;
                if ( prio < cp_prio() && now.tv_sec - v3->tv_idle.tv_sec > opt_pool_fallback )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 3 )
                  {
                    snprintf(
                      tmp42,
                      2048u,
                      "Pool %d %s stable for >%d seconds",
                      v3->pool_no,
                      v3->rpc_url,
                      opt_pool_fallback);
                    applog(4, tmp42, 0);
                  }

                  switch_pools(nullptr);
                }
              }
            }
          }

          if ( total_pools <= ++v2 )
          {
            goto LABEL_x18A;
          }

          continue;
        }

        break;
      }

      v15 = 0;
      goto LABEL_x2E8;
    }

LABEL_x18A:
    if ( current_pool()->idle )
    {
      switch_pools(nullptr);
      if ( pool_strategy_0 != pool_strategy::POOL_ROTATE )
      {
        goto LABEL_x1A2;
      }
    }

    else if ( pool_strategy_0 != pool_strategy::POOL_ROTATE )
    {
      goto LABEL_x1A2;
    }

    if ( now.tv_sec - rotate_tv.tv_sec > 60 * opt_rotate_period )
    {
      cgtime(&rotate_tv);
      switch_pools(nullptr);
    }

LABEL_x1A2:
    cgsleep_ms_r(&cgt, 5000);
    cgtimer_time(&cgt);
  }
}
