void *__fastcall stratum_rthread(void *userdata)
{
  pthread_t v2; // r0
  fd_set *v3; // r3
  int v4; // r3
  int v5; // r2
  int v6; // r0
  char *v7; // r5
  const char *v8; // r2
  int v9; // r3
  const char *v10; // r2
  int v11; // r3
  _BOOL4 v13; // r3
  unsigned int v14; // r2
  const char *v15; // r2
  int v16; // r3
  const char *v17; // r2
  int v18; // r3
  const char *v19; // r2
  int v20; // r3
  int v21; // r4
  const char *v22; // r2
  int v23; // r3
  json_t *v24; // r0
  json_t *v25; // r0
  const char *v26; // r2
  int v27; // r3
  stratum_share *v28; // r10
  unsigned int v29; // r2
  unsigned int v30; // r1
  unsigned int v31; // r4
  int v32; // r0
  unsigned int v33; // r2
  unsigned int v34; // r1
  stratum_share *hh_head; // r4
  unsigned int v36; // r2
  int v37; // r0
  unsigned int v38; // r6
  UT_hash_table *tbl; // r8
  UT_hash_bucket *buckets; // r7
  const char *v41; // r2
  int v42; // r3
  int v43; // lr
  int v44; // r3
  double work_difficulty; // d0
  unsigned int v46; // r8
  const char *v47; // r2
  pool *pool; // r8
  cgpu_info *cgpu; // r10
  const char *v50; // r2
  int v51; // r3
  double diff_rejected; // d5
  double v53; // d7
  double v54; // d6
  int64_t rejected; // r2
  double v56; // d4
  int seq_rejects; // r0
  int64_t v58; // r2
  const char *v59; // r2
  int v60; // r3
  const char *v61; // r7
  size_t v62; // r0
  char *v63; // lr
  int v64; // r10
  int v65; // s8
  stratum_share *v66; // r0
  int v67; // r4
  size_t refcount; // r3
  _BOOL4 v69; // r3
  char *prev; // r1
  stratum_share *next; // r3
  ptrdiff_t hho; // r7
  char *v73; // r0
  UT_hash_table *v74; // r3
  int v75; // r6
  stratum_share **v76; // r7
  UT_hash_handle *hh_next; // r2
  int v78; // r0
  UT_hash_handle *hh_prev; // r1
  work *v80; // r0
  work *v81; // r0
  char *v82; // r7
  size_t v83; // r3
  const char *v84; // r2
  int v85; // r3
  const char *v86; // r2
  int v87; // r3
  const char *v88; // r2
  int v89; // r3
  double v90; // d8
  const char *v91; // r2
  int v92; // r3
  const char *v93; // r2
  int v94; // r3
  int64_t v95; // r0
  double v96; // d7
  double v97; // d8
  const char *v98; // r2
  int v99; // r3
  const char *v100; // r2
  int v101; // r3
  double v102; // d7
  double diff_accepted; // d6
  __int64 v104; // r2
  double v105; // d4
  double v106; // d5
  int64_t v107; // r2
  const char *v108; // r2
  int v109; // r3
  int pool_no; // r3
  time_t v111; // r0
  _BOOL4 v112; // r1
  double v113; // r2
  char *v114; // r0
  json_t *v115; // r0
  const char *v116; // r0
  const char *v117; // r2
  int v118; // r3
  int64_t v119; // r0
  double v120; // d7
  double v121; // d8
  const char *v122; // r2
  int v123; // r3
  work *v124; // [sp+18h] [bp-A5Ch]
  const json_t *v125; // [sp+28h] [bp-A4Ch]
  unsigned int v126; // [sp+28h] [bp-A4Ch]
  json_t *json; // [sp+2Ch] [bp-A48h]
  const json_t *v128; // [sp+30h] [bp-A44h]
  work *work; // [sp+3Ch] [bp-A38h] BYREF
  int s2; // [sp+40h] [bp-A34h] BYREF
  timeval timeout; // [sp+44h] [bp-A30h] BYREF
  char threadname[16]; // [sp+4Ch] [bp-A28h] BYREF
  char v133[20]; // [sp+5Ch] [bp-A18h] BYREF
  char v134[2]; // [sp+70h] [bp-A04h] BYREF
  char dest[30]; // [sp+72h] [bp-A02h] BYREF
  char buf[7]; // [sp+90h] [bp-9E4h] BYREF
  char v137[29]; // [sp+97h] [bp-9DDh] BYREF
  char v138[60]; // [sp+B4h] [bp-9C0h] BYREF
  char v139; // [sp+F0h] [bp-984h] BYREF
  fd_set rd; // [sp+F4h] [bp-980h] BYREF
  json_error_t error; // [sp+174h] [bp-900h] BYREF
  char tmp42[2048]; // [sp+270h] [bp-804h] BYREF

  v2 = pthread_self();
  pthread_detach(v2);
  snprintf(threadname, 16u, "%d/RStratum", *(_DWORD *)userdata);
  RenameThread(threadname);
  while ( !*((_BYTE *)userdata + 105) )
  {
    if ( !sock_full((pool *)userdata) && !cnx_needed((pool *)userdata) )
    {
      suspend_stratum((pool *)userdata);
      clear_stratum_shares((pool *)userdata);
      clear_pool_work((pool *)userdata);
      while ( !cnx_needed((pool *)userdata)
           && (!*((_DWORD *)userdata + 25)
            || userdata != current_pool()
            && pool_strategy_0 != pool_strategy::POOL_LOADBALANCE
            && pool_strategy_0 != pool_strategy::POOL_BALANCE) )
      {
        if ( pthread_mutex_lock(&lp_lock) )
        {
          mutex_lock_2((pthread_mutex_t *)&_func___14979, (const char *)9768, v8, v9);
        }

        pthread_cond_wait(&lp_cond, &lp_lock);
        if ( pthread_mutex_unlock(&lp_lock) )
        {
          mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14979, (const char *)9770, v10, v11);
        }

        selective_yield();
      }

      while ( !restart_stratum((pool *)userdata) )
      {
        pool_died((pool *)userdata);
        if ( *((_BYTE *)userdata + 105) )
        {
          return nullptr;
        }

        cgsleep_ms(5000);
      }
    }

    v3 = (fd_set *)&v139;
    do
    {
      v3->fds_bits[1] = 0;
      v3 = (fd_set *)((char *)v3 + 4);
    }
    while ( v3 != (fd_set *)&rd.fds_bits[31] );

    v4 = *((_DWORD *)userdata + 147);
    timeout.tv_usec = 0;
    timeout.tv_sec = 90;
    if ( v4 < 0 )
    {
      v5 = v4 + 31;
    }
    else
    {
      v5 = v4;
    }

    rd.fds_bits[v5 >> 5] |= 1 << (v4 % 32);
    if ( sock_full((pool *)userdata)
      || (v6 = select(*((_DWORD *)userdata + 147) + 1, &rd, nullptr, nullptr, &timeout), v6 > 0) )
    {
      v7 = recv_line((pool *)userdata);
      if ( !v7 )
      {
        goto LABEL_x6736;
      }

      stratum_resumed((pool *)userdata);
      if ( parse_method((pool *)userdata, v7) )
      {
        goto LABEL_x667C;
      }

      v24 = json_loads(v7, 0, &error);
      json = v24;
      if ( v24 )
      {
        v125 = json_object_get(v24, "result");
        v128 = json_object_get(json, "error");
        v25 = json_object_get(json, "id");
        if ( !v25 || v25->type == JSON_NULL )
        {
          if ( v128 )
          {
            v82 = json_dumps(v128, 3u);
          }
          else
          {
            v114 = (char *)malloc(17u);
            v82 = v114;
            if ( v114 )
            {
              strcpy(v114, "(unknown reason)");
            }
          }

          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf(tmp42, 2048u, "JSON-RPC non method decode failed: %s", v82);
            applog(6, tmp42, 0);
          }

          v67 = 0;
          free(v82);
        }
        else
        {
          s2 = json_integer_value(v25);
          if ( pthread_mutex_lock(&sshare_lock) )
          {
            mutex_lock_2((pthread_mutex_t *)&_func___14194, (const char *)7178, v26, v27);
          }

          v28 = stratum_shares;
          v29 = ((unsigned int)&::cgpu.results[5][4186] + 1)
              ^ ((unsigned __int8)s2 + 17973517 + (HIBYTE(s2) << 24) + (BYTE2(s2) << 16) + (BYTE1(s2) << 8));
          v30 = (-1622558010 - v29) ^ (v29 << 8);
          v31 = (-17973517 - v29 - v30) ^ (v30 >> 13);
          v32 = (v29 - v30 - v31) ^ (v31 >> 12);
          v33 = v31 - v32;
          v34 = (v30 - v31 - v32) ^ (v32 << 16);
          hh_head = stratum_shares;
          v36 = (v33 - v34) ^ (v34 >> 5);
          v37 = (v32 - v34 - v36) ^ (v36 >> 3);
          v38 = (v36 - v37 - ((v34 - v36 - v37) ^ (v37 << 10))) ^ (((v34 - v36 - v37) ^ (v37 << 10)) >> 15);
          if ( stratum_shares )
          {
            tbl = stratum_shares->hh.tbl;
            buckets = stratum_shares->hh.tbl->buckets;
            hh_head = (stratum_share *)buckets[(stratum_shares->hh.tbl->num_buckets - 1) & v38].hh_head;
            if ( hh_head )
            {
              hh_head = (stratum_share *)((char *)hh_head - tbl->hho);
            }

            while ( hh_head )
            {
              if ( v38 == hh_head->hh.hashv && hh_head->hh.keylen == 4 && !memcmp(hh_head->hh.key, &s2, 4u) )
              {
                prev = (char *)hh_head->hh.prev;
                next = (stratum_share *)hh_head->hh.next;
                if ( prev || next )
                {
                  hho = tbl->hho;
                  if ( hh_head == (stratum_share *)((char *)tbl->tail - hho) )
                  {
                    tbl->tail = (UT_hash_handle *)&prev[hho];
                  }

                  if ( prev )
                  {
                    *(_DWORD *)&prev[hho + 8] = next;
                    v73 = (char *)hh_head->hh.next;
                  }
                  else
                  {
                    v28 = next;
                    v73 = (char *)next;
                    stratum_shares = next;
                  }

                  v74 = v28->hh.tbl;
                  if ( v73 )
                  {
                    *(_DWORD *)&v73[v74->hho + 4] = prev;
                  }

                  v75 = v38 & (v74->num_buckets - 1);
                  v76 = (stratum_share **)&v74->buckets[v75];
                  hh_next = hh_head->hh.hh_next;
                  v78 = (int)&v76[1][-1].sshare_sent + 3;
                  if ( hh_head == *v76 )
                  {
                    v74->buckets[v75].hh_head = hh_next;
                  }

                  hh_prev = hh_head->hh.hh_prev;
                  v76[1] = (stratum_share *)v78;
                  if ( hh_prev )
                  {
                    hh_prev->hh_next = hh_next;
                    hh_next = hh_head->hh.hh_next;
                  }

                  if ( hh_next )
                  {
                    hh_next->hh_prev = hh_prev;
                  }

                  --v74->num_items;
                }
                else
                {
                  free(buckets);
                  free(v28->hh.tbl);
                  stratum_shares = nullptr;
                }

                --*((_DWORD *)userdata + 183);
                break;
              }

              hh_head = (stratum_share *)hh_head->hh.hh_next;
              if ( !hh_head )
              {
                break;
              }

              hh_head = (stratum_share *)((char *)hh_head - tbl->hho);
            }
          }

          if ( pthread_mutex_unlock(&sshare_lock) )
          {
            mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14194, (const char *)7186, v41, v42);
          }

          selective_yield();
          if ( hh_head )
          {
            v124 = hh_head->work;
            v43 = time(nullptr) - hh_head->sshare_sent;
            if ( (opt_debug || v43 > 0) && (use_syslog || opt_log_output || opt_log_level > 5) )
            {
              snprintf(tmp42, 2048u, "Pool %d stratum share result lag time %d seconds", v124->pool->pool_no, v43);
              applog(6, tmp42, 0);
            }

            v44 = 0;
            *(_DWORD *)tmp42 = bswap32(*(_DWORD *)&v124->hash[28]);
            *(_DWORD *)&tmp42[4] = bswap32(*(_DWORD *)&v124->hash[24]);
            *(_DWORD *)&tmp42[8] = bswap32(*(_DWORD *)&v124->hash[20]);
            *(_DWORD *)&tmp42[12] = bswap32(*(_DWORD *)&v124->hash[16]);
            *(_DWORD *)&tmp42[16] = bswap32(*(_DWORD *)&v124->hash[12]);
            *(_DWORD *)&tmp42[20] = bswap32(*(_DWORD *)&v124->hash[8]);
            *(_DWORD *)&tmp42[24] = bswap32(*(_DWORD *)&v124->hash[4]);
            *(_DWORD *)&tmp42[28] = bswap32(*(_DWORD *)v124->hash);
            do
            {
              if ( tmp42[v44] )
              {
                break;
              }

              ++v44;
            }
            while ( v44 != 29 );

            work_difficulty = v124->work_difficulty;
            v46 = bswap32(*(_DWORD *)&tmp42[v44]);
            round();
            suffix_string(v124->share_diff, buf, 16u, 0);
            if ( v124->block )
            {
              v47 = " BLOCK!";
            }
            else
            {
              v47 = &byte_46BB8;
            }

            snprintf(v138, 64u, "%08lx Diff %s/%llu%s", v46, buf, (unsigned __int64)work_difficulty, v47);
            pool = v124->pool;
            cgpu = get_thread(v124->thr_id)->cgpu;
            if ( v125 && (v125->type == JSON_TRUE || v124->gbt && v125->type == JSON_NULL) )
            {
              if ( pthread_mutex_lock(&stats_lock) )
              {
                mutex_lock_2((pthread_mutex_t *)&_func___13387, (const char *)3444, v100, v101);
              }

              v102 = v124->work_difficulty;
              diff_accepted = pool->diff_accepted;
              v104 = pool->accepted + 1;
              v105 = total_diff_accepted;
              v106 = cgpu->diff_accepted + v102;
              ++cgpu->accepted;
              pool->accepted = v104;
              v107 = total_accepted;
              cgpu->diff_accepted = v106;
              pool->diff_accepted = diff_accepted + v102;
              total_diff_accepted = v102 + v105;
              total_accepted = v107 + 1;
              if ( pthread_mutex_unlock(&stats_lock) )
              {
                mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13387, (const char *)3454, v108, v109);
              }

              selective_yield();
              pool_no = pool->pool_no;
              pool->seq_rejects = 0;
              cgpu->last_share_pool = pool_no;
              v111 = time(nullptr);
              v112 = opt_debug;
              v113 = v124->work_difficulty;
              cgpu->last_share_pool_time = v111;
              cgpu->last_share_diff = v113;
              pool->last_share_time = v111;
              pool->last_share_diff = v113;
              if ( v112 && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                strcpy(tmp42, "PROOF OF WORK RESULT: true (yay!!!)");
                applog(7, tmp42, 0);
              }

              if ( !opt_quiet && !opt_realquiet )
              {
                if ( total_pools <= 1 )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 4 )
                  {
                    snprintf(
                      tmp42,
                      2048u,
                      "Accepted %s %s %d %s%s",
                      v138,
                      cgpu->drv->name,
                      cgpu->device_id,
                      &byte_46BB8,
                      &byte_46BB8);
                    applog(5, tmp42, 0);
                  }
                }

                else if ( use_syslog || opt_log_output || opt_log_level > 4 )
                {
                  snprintf(
                    tmp42,
                    2048u,
                    "Accepted %s %s %d pool %d %s%s",
                    v138,
                    cgpu->drv->name,
                    cgpu->device_id,
                    v124->pool->pool_no,
                    &byte_46BB8,
                    &byte_46BB8);
                  applog(5, tmp42, 0);
                }
              }

              sharelog("accept", v124);
              if ( opt_shares )
              {
                if ( (double)opt_shares <= total_diff_accepted )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 3 )
                  {
                    snprintf(
                      tmp42,
                      2048u,
                      "Successfully mined %d accepted shares as requested and exiting.",
                      opt_shares);
                    applog(4, tmp42, 0);
                  }

                  kill_work();
                }
              }

              if ( pool->enabled == pool_enable::POOL_REJECTING )
              {
                if ( !use_syslog && !opt_log_output && opt_log_level <= 3
                  || (snprintf(tmp42, 2048u, "Rejecting pool %d now accepting shares, re-enabling!", pool->pool_no),
                      applog(4, tmp42, 0),
                      pool->enabled != pool_enable::POOL_ENABLED) )
                {
                  pool->enabled = pool_enable::POOL_ENABLED;
                  ++enabled_pools;
                }

                switch_pools(nullptr);
              }

              if ( v124->block )
              {
                restart_threads();
              }
            }
            else
            {
              if ( pthread_mutex_lock(&stats_lock) )
              {
                mutex_lock_2((pthread_mutex_t *)&_func___13387, (const char *)3507, v50, v51);
              }

              diff_rejected = cgpu->diff_rejected;
              v53 = v124->work_difficulty;
              v54 = pool->diff_rejected;
              rejected = pool->rejected;
              v56 = total_diff_rejected;
              seq_rejects = pool->seq_rejects;
              ++cgpu->rejected;
              pool->rejected = rejected + 1;
              v58 = total_rejected;
              cgpu->diff_rejected = diff_rejected + v53;
              pool->seq_rejects = seq_rejects + 1;
              pool->diff_rejected = v54 + v53;
              total_diff_rejected = v53 + v56;
              total_rejected = v58 + 1;
              if ( pthread_mutex_unlock(&stats_lock) )
              {
                mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13387, (const char *)3515, v59, v60);
              }

              selective_yield();
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                strcpy(tmp42, "PROOF OF WORK RESULT: false (booooo)");
                applog(7, tmp42, 0);
              }

              if ( !opt_quiet && !opt_realquiet )
              {
                strcpy(buf, "reject");
                memset(v137, opt_realquiet, sizeof(v137));
                v134[0] = opt_realquiet;
                if ( total_pools <= 1 )
                {
                  v133[0] = opt_realquiet;
                }
                else
                {
                  snprintf(v133, 20u, "pool %d", v124->pool->pool_no);
                }

                if ( !v124->gbt )
                {
                  v125 = json_object_get(json, "reject-reason");
                }

                if ( v125 )
                {
                  v61 = json_string_value(v125);
                  v62 = strlen(v61);
                  if ( v62 >= 28 )
                  {
                    v62 = 28;
                  }

                  v126 = v62;
                  qmemcpy(v134, " (", sizeof(v134));
                  cg_memcpy(dest, v61, v62, "cgminer.c", (const char *)&_func___13387, 3555);
                  v63 = &v134[v126];
                  v63[2] = 41;
                  v63[3] = 0;
                  cg_memcpy(v137, v61, v126, "cgminer.c", (const char *)&_func___13387, 3560);
                  buf[6] = 58;
                  buf[v126 + 7] = 0;
                  goto LABEL_x6C6A;
                }

                if ( v124->stratum && v128 )
                {
                  if ( v128->type != JSON_ARRAY )
                  {
                    if ( v128->type != JSON_STRING )
                    {
                      goto LABEL_x6C6A;
                    }

                    v115 = (json_t *)v128;

LABEL_x73CC:
                    v116 = json_string_value(v115);
                    snprintf(v134, 31u, " (%s)", v116);
                    goto LABEL_x6C6A;
                  }

                  v115 = json_array_get(v128, 1u);
                  if ( v115 && v115->type == JSON_STRING )
                  {
                    goto LABEL_x73CC;
                  }
                }

LABEL_x6C6A:
                if ( use_syslog || opt_log_output || opt_log_level > 4 )
                {
                  snprintf(
                    tmp42,
                    2048u,
                    "Rejected %s %s %d %s%s %s%s",
                    v138,
                    cgpu->drv->name,
                    cgpu->device_id,
                    v133,
                    v134,
                    &byte_46BB8,
                    &byte_46BB8);
                  applog(5, tmp42, 0);
                }

                sharelog(buf, v124);
              }

              v64 = pool->seq_rejects;
              if ( v64 > 10 && !v124->stale && opt_disable_pool && enabled_pools > 1 )
              {
                v65 = pool->seq_rejects;
                if ( (double)v64 > (double)total_accepted / total_secs * 60.0 * 3.0 )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 3 )
                  {
                    snprintf(
                      tmp42,
                      2048u,
                      "Pool %d rejected %d sequential shares, disabling!",
                      pool->pool_no,
                      pool->seq_rejects);
                    applog(4, tmp42, 0);
                  }

                  if ( pool->enabled == pool_enable::POOL_ENABLED )
                  {
                    --enabled_pools;
                  }

                  pool->enabled = pool_enable::POOL_REJECTING;
                  if ( pool == current_pool() )
                  {
                    switch_pools(nullptr);
                  }

                  pool->seq_rejects = 0;
                }
              }
            }

            free_work(&hh_head->work, "cgminer.c", (const char *)&_func___14194, 7231);
            v66 = hh_head;
            v67 = 1;
            free(v66);
            refcount = json->refcount;
            if ( refcount == -1 )
            {
LABEL_x6DFC:
              if ( v67 )
              {
                goto LABEL_x667C;
              }

              goto LABEL_x6E02;
            }

LABEL_x6F7C:
            v83 = refcount - 1;
            json->refcount = v83;
            if ( v83 )
            {
              goto LABEL_x6DFC;
            }

            json_delete(json);
            if ( v67 )
            {
LABEL_x667C:
              if ( *((_BYTE *)userdata + 680) )
              {
                v80 = make_work();
                *((_BYTE *)userdata + 680) = 0;
                work = v80;
                gen_stratum_work((pool *)userdata, v80);
                v81 = work;
                work->longpoll = 1;
                test_work_current(v81);
                free_work(&work, "cgminer.c", "stratum_rthread", 7483);
              }

              goto LABEL_x6686;
            }

LABEL_x6E02:
            v69 = use_syslog;
            goto LABEL_x6E06;
          }

          if ( v125 )
          {
            if ( pthread_mutex_lock((pthread_mutex_t *)((char *)userdata + 212)) )
            {
              mutex_lock_2((pthread_mutex_t *)&_func___14194, (const char *)7198, v84, v85);
            }

            if ( pthread_rwlock_rdlock((pthread_rwlock_t *)((char *)userdata + 236)) )
            {
              rd_lock_0((pthread_rwlock_t *)&_func___14194, (const char *)7198, v86, v87);
            }

            if ( pthread_mutex_unlock((pthread_mutex_t *)((char *)userdata + 212)) )
            {
              mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14194, (const char *)7198, v88, v89);
            }

            v90 = *((double *)userdata + 228);
            if ( pthread_rwlock_unlock((pthread_rwlock_t *)((char *)userdata + 236)) )
            {
              rw_unlock_1((pthread_rwlock_t *)&_func___14194, (const char *)7200, v91, v92);
            }

            selective_yield();
            if ( v125->type == JSON_TRUE )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf(tmp42, 2048u, "Accepted untracked stratum share from pool %d", *(_DWORD *)userdata);
                applog(5, tmp42, 0);
              }

              if ( pthread_mutex_lock(&stats_lock) )
              {
                mutex_lock_2((pthread_mutex_t *)&_func___14194, (const char *)7208, v117, v118);
              }

              v119 = total_accepted;
              v120 = *((double *)userdata + 9) + v90;
              v121 = v90 + total_diff_accepted;
              ++*((_QWORD *)userdata + 1);
              *((double *)userdata + 9) = v120;
              total_diff_accepted = v121;
              total_accepted = v119 + 1;
              if ( pthread_mutex_unlock(&stats_lock) )
              {
                mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14194, (const char *)7213, v122, v123);
              }
            }
            else
            {
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf(tmp42, 2048u, "Rejected untracked stratum share from pool %d", *(_DWORD *)userdata);
                applog(5, tmp42, 0);
              }

              if ( pthread_mutex_lock(&stats_lock) )
              {
                mutex_lock_2((pthread_mutex_t *)&_func___14194, (const char *)7219, v93, v94);
              }

              v95 = total_rejected;
              v96 = *((double *)userdata + 10) + v90;
              v97 = v90 + total_diff_rejected;
              ++*((_QWORD *)userdata + 2);
              *((double *)userdata + 10) = v96;
              total_diff_rejected = v97;
              total_rejected = v95 + 1;
              if ( pthread_mutex_unlock(&stats_lock) )
              {
                mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14194, (const char *)7224, v98, v99);
              }
            }

            v67 = 0;
            selective_yield();
          }
          else
          {
            v67 = 0;
          }
        }

        refcount = json->refcount;
        if ( refcount == -1 )
        {
          goto LABEL_x6DFC;
        }

        goto LABEL_x6F7C;
      }

      if ( !use_syslog && !opt_log_output && opt_log_level <= 5 )
      {
        goto LABEL_x6E0A;
      }

      snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", error.line, error.text);
      applog(6, tmp42, 0);
      v69 = use_syslog;

LABEL_x6E06:
      if ( v69 )
      {
        goto LABEL_x6E18;
      }

LABEL_x6E0A:
      if ( opt_log_output || opt_log_level > 5 )
      {
LABEL_x6E18:
        snprintf(tmp42, 2048u, "Unknown stratum msg: %s", v7);
        applog(6, tmp42, 0);
      }

LABEL_x6686:
      free(v7);
    }
    else
    {
      if ( !opt_debug )
      {
LABEL_x6736:
        v13 = use_syslog;
        goto LABEL_x673A;
      }

      if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
LABEL_x673E:
        if ( !opt_log_output && opt_log_level <= 4 )
        {
          goto LABEL_x6766;
        }

        goto LABEL_x674A;
      }

      snprintf(tmp42, 2048u, "Stratum select failed on pool %d with value %d", *(_DWORD *)userdata, v6);
      applog(7, tmp42, 0);
      v13 = use_syslog;

LABEL_x673A:
      if ( !v13 )
      {
        goto LABEL_x673E;
      }

LABEL_x674A:
      snprintf(tmp42, 2048u, "Stratum connection to pool %d interrupted", *(_DWORD *)userdata);
      applog(5, tmp42, 0);

LABEL_x6766:
      v14 = total_go;
      ++*((_DWORD *)userdata + 32);
      total_go = v14 + 1;
      if ( pthread_mutex_lock((pthread_mutex_t *)((char *)userdata + 212)) )
      {
        mutex_lock_2((pthread_mutex_t *)(&_func___14979.__align + 4), (const char *)7369, v15, v16);
      }

      if ( pthread_rwlock_rdlock((pthread_rwlock_t *)((char *)userdata + 236)) )
      {
        rd_lock_0((pthread_rwlock_t *)(&_func___14979.__align + 4), (const char *)7369, v17, v18);
      }

      if ( pthread_mutex_unlock((pthread_mutex_t *)((char *)userdata + 212)) )
      {
        mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___14979.__align + 4), (const char *)7369, v19, v20);
      }

      v21 = *((_DWORD *)userdata + 159);
      if ( pthread_rwlock_unlock((pthread_rwlock_t *)((char *)userdata + 236)) )
      {
        rw_unlock_1((pthread_rwlock_t *)(&_func___14979.__align + 4), (const char *)7371, v22, v23);
      }

      selective_yield();
      if ( !v21 || opt_lowmem )
      {
        clear_stratum_shares((pool *)userdata);
      }

      clear_pool_work((pool *)userdata);
      if ( userdata == current_pool() )
      {
        restart_threads();
      }

      while ( !restart_stratum((pool *)userdata) )
      {
        pool_died((pool *)userdata);
        if ( *((_BYTE *)userdata + 105) )
        {
          return nullptr;
        }

        cgsleep_ms(5000);
      }
    }
  }

  suspend_stratum((pool *)userdata);
  return nullptr;
}
