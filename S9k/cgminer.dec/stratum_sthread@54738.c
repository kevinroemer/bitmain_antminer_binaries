void *__cdecl stratum_sthread(void *userdata)
{
  pthread_t v1; // r0
  __uint64_t v2; // r0
  int v3; // r2
  char *rpc_user; // r6
  char *job_id; // r4
  char *ntime; // r5
  uint32_t v7; // r10
  uint32_t v8; // r0
  __uint32_t v9; // r0
  ssize_t v10; // r0
  stratum_share *v11; // r4
  UT_hash_table *tbl; // r4
  unsigned int v13; // r3
  bool v14; // r3
  char s[1024]; // [sp+24h] [bp+Ch] BYREF
  char tmp42[2048]; // [sp+424h] [bp+40Ch] BYREF
  uint32_t pool_version; // [sp+C24h] [bp+C0Ch] BYREF
  work *work; // [sp+C28h] [bp+C10h] BYREF
  unsigned __int8 nonce2[8]; // [sp+C2Ch] [bp+C14h] BYREF
  uint32_t nonce; // [sp+C34h] [bp+C1Ch] BYREF
  char nonce2hex[20]; // [sp+C38h] [bp+C20h] BYREF
  char noncehex[12]; // [sp+C4Ch] [bp+C34h] BYREF
  char threadname[16]; // [sp+C58h] [bp+C40h] BYREF
  int ssdiff; // [sp+C68h] [bp+C50h]
  UT_hash_bucket *_he_newbkt; // [sp+C6Ch] [bp+C54h]
  unsigned int _he_bkt; // [sp+C70h] [bp+C58h]
  UT_hash_handle *_he_hh_nxt; // [sp+C74h] [bp+C5Ch]
  UT_hash_bucket *_he_new_buckets; // [sp+C78h] [bp+C60h]
  unsigned int _ha_bkt; // [sp+C7Ch] [bp+C64h]
  bool sessionid_match; // [sp+C83h] [bp+C6Bh]
  uint32_t *hash32; // [sp+C84h] [bp+C6Ch]
  stratum_share *sshare; // [sp+C88h] [bp+C70h]
  uint64_t *nonce2_64; // [sp+C8Ch] [bp+C74h]
  pool *pool; // [sp+C90h] [bp+C78h]
  UT_hash_handle *_he_thh; // [sp+C94h] [bp+C7Ch]
  unsigned int _he_bkt_i; // [sp+C98h] [bp+C80h]
  const unsigned __int8 *_hj_key; // [sp+C9Ch] [bp+C84h]
  unsigned int _hj_k; // [sp+CA0h] [bp+C88h]
  unsigned int _hj_j; // [sp+CA4h] [bp+C8Ch]
  unsigned int _hj_i; // [sp+CA8h] [bp+C90h]
  unsigned int _ha_hashv; // [sp+CACh] [bp+C94h]
  bool submitted; // [sp+CB3h] [bp+C9Bh]
  uint32_t last_nonce; // [sp+CB4h] [bp+C9Ch]
  uint64_t last_nonce2; // [sp+CB8h] [bp+CA0h]

  pool = (pool *)userdata;
  last_nonce2 = 0;
  last_nonce = 0;
  v1 = pthread_self();
  pthread_detach(v1);
  snprintf(threadname, 16u, "%d/SStratum", pool->pool_no);
  RenameThread(threadname);
  pool->stratum_q = tq_new();
  if ( !pool->stratum_q )
  {
    strcpy(tmp42, "Failed to create stratum_q in stratum_sthread");
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "in %s ", "stratum_sthread");
    applog(5, tmp42, 0);
  }

  while ( !pool->removed )
  {
    work = (work *)tq_pop(pool->stratum_q, nullptr);
    if ( !work )
    {
      strcpy(tmp42, "Stratum q returned empty work");
      applog(3, tmp42, 1);
      quit(1);
    }

    if ( work->nonce2_len <= 8 )
    {
      nonce = *(_DWORD *)&work->data[76];
      nonce2_64 = (uint64_t *)nonce2;
      v2 = _uint64_identity_0(work->nonce2);
      *nonce2_64 = v2;
      if ( last_nonce == nonce && last_nonce2 == *nonce2_64 )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(tmp42, 2048u, "Filtering duplicate share to pool %d", pool->pool_no);
          applog(6, tmp42, 0);
        }

        free_work(&work, "cgminer.c", "stratum_sthread", 7636);
      }
      else
      {
        last_nonce = nonce;
        last_nonce2 = *nonce2_64;
        _bin2hex(noncehex, (const unsigned __int8 *)&nonce, 4u);
        _bin2hex(nonce2hex, nonce2, work->nonce2_len);
        sshare = (stratum_share *)cgcalloc(52, 1u, "cgminer.c", "stratum_sthread", 7645);
        hash32 = (uint32_t *)work->hash;
        submitted = 0;
        sshare->sshare_time = time(nullptr);
        sshare->work = work;
        memset(s, 0, sizeof(s));
        mutex_lock_1(&sshare_lock, "cgminer.c", "stratum_sthread", 7654);
        v3 = swork_id++;
        sshare->id = v3;
        mutex_unlock_1(&sshare_lock, "cgminer.c", "stratum_sthread", 7657);
        pool_version = 0;
        hex2bin((unsigned __int8 *)&pool_version, pool->bbversion, 4u);
        if ( pool->support_ab )
        {
          rpc_user = pool->rpc_user;
          job_id = work->job_id;
          ntime = work->ntime;
          v7 = swab32_1(work->version);
          v8 = swab32_1(pool_version);
          snprintf(
            s,
            1024u,
            "{\"params\": [\"%s\", \"%s\", \"%s\", \"%s\", \"%s\", \"%08x\"], \"id\": %d, \"method\": \"mining.submit\"}",
            rpc_user,
            job_id,
            nonce2hex,
            ntime,
            noncehex,
            v7 & ~v8,
            sshare->id);
        }
        else
        {
          snprintf(
            s,
            1024u,
            "{\"params\": [\"%s\", \"%s\", \"%s\", \"%s\", \"%s\"], \"id\": %d, \"method\": \"mining.submit\"}",
            pool->rpc_user,
            work->job_id,
            nonce2hex,
            work->ntime,
            noncehex,
            sshare->id);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          v9 = _uint32_identity_0(hash32[6]);
          snprintf(tmp42, 2048u, "Submitting share %08lx to pool %d", v9, pool->pool_no);
          applog(6, tmp42, 0);
        }

        while ( time(nullptr) < sshare->sshare_time + 120 )
        {
          v10 = strlen(s);
          if ( stratum_send(pool, s, v10) )
          {
            mutex_lock_1(&sshare_lock, "cgminer.c", "stratum_sthread", 7696);
            _hj_key = (const unsigned __int8 *)&sshare->id;
            _hj_j = -1640531527;
            _hj_i = -1640531527;
            _hj_k = 4;
            _ha_hashv = -17973517;
            _hj_i = (HIBYTE(sshare->id) << 24) - 1640531527;
            _hj_i += BYTE2(sshare->id) << 16;
            _hj_i += BYTE1(sshare->id) << 8;
            _hj_i += LOBYTE(sshare->id);
            _hj_i += 1640531527;
            _hj_i += 17973517;
            _hj_i ^= 522093u;
            _hj_j = (_hj_i << 8) ^ (-1622558010 - _hj_i);
            _ha_hashv = -17973517 - _hj_i - _hj_j;
            _ha_hashv ^= _hj_j >> 13;
            _hj_i -= _hj_j;
            _hj_i -= _ha_hashv;
            _hj_i ^= _ha_hashv >> 12;
            _hj_j -= _ha_hashv;
            _hj_j -= _hj_i;
            _hj_j ^= _hj_i << 16;
            _ha_hashv -= _hj_i;
            _ha_hashv -= _hj_j;
            _ha_hashv ^= _hj_j >> 5;
            _hj_i -= _hj_j;
            _hj_i -= _ha_hashv;
            _hj_i ^= _ha_hashv >> 3;
            _hj_j -= _ha_hashv;
            _hj_j -= _hj_i;
            _hj_j ^= _hj_i << 10;
            _ha_hashv -= _hj_i;
            _ha_hashv -= _hj_j;
            _ha_hashv ^= _hj_j >> 15;
            sshare->hh.hashv = _ha_hashv;
            sshare->hh.key = &sshare->id;
            sshare->hh.keylen = 4;
            if ( stratum_shares )
            {
              sshare->hh.tbl = stratum_shares->hh.tbl;
              sshare->hh.next = nullptr;
              sshare->hh.prev = (char *)stratum_shares->hh.tbl->tail - stratum_shares->hh.tbl->hho;
              stratum_shares->hh.tbl->tail->next = sshare;
              stratum_shares->hh.tbl->tail = &sshare->hh;
            }
            else
            {
              sshare->hh.next = nullptr;
              sshare->hh.prev = nullptr;
              stratum_shares = sshare;
              v11 = sshare;
              v11->hh.tbl = (UT_hash_table *)malloc(44u);
              if ( !stratum_shares->hh.tbl )
              {
                exit(-1);
              }

              memset(stratum_shares->hh.tbl, 0, sizeof(UT_hash_table));
              stratum_shares->hh.tbl->tail = &stratum_shares->hh;
              stratum_shares->hh.tbl->num_buckets = 32;
              stratum_shares->hh.tbl->log2_num_buckets = 5;
              stratum_shares->hh.tbl->hho = 0;
              tbl = stratum_shares->hh.tbl;
              tbl->buckets = (UT_hash_bucket *)malloc(384u);
              if ( !stratum_shares->hh.tbl->buckets )
              {
                exit(-1);
              }

              memset(stratum_shares->hh.tbl->buckets, 0, 384u);
              stratum_shares->hh.tbl->signature = -1609490463;
            }

            ++stratum_shares->hh.tbl->num_items;
            _ha_bkt = (stratum_shares->hh.tbl->num_buckets - 1) & _ha_hashv;
            ++stratum_shares->hh.tbl->buckets[_ha_bkt].count;
            sshare->hh.hh_next = stratum_shares->hh.tbl->buckets[_ha_bkt].hh_head;
            sshare->hh.hh_prev = nullptr;
            if ( stratum_shares->hh.tbl->buckets[_ha_bkt].hh_head )
            {
              stratum_shares->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &sshare->hh;
            }

            stratum_shares->hh.tbl->buckets[_ha_bkt].hh_head = &sshare->hh;
            if ( stratum_shares->hh.tbl->buckets[_ha_bkt].count >= 10
                                                                 * (stratum_shares->hh.tbl->buckets[_ha_bkt].expand_mult
                                                                  + 1)
              && sshare->hh.tbl->noexpand != 1 )
            {
              _he_new_buckets = (UT_hash_bucket *)malloc(24 * sshare->hh.tbl->num_buckets);
              if ( !_he_new_buckets )
              {
                exit(-1);
              }

              memset(_he_new_buckets, 0, 24 * sshare->hh.tbl->num_buckets);
              sshare->hh.tbl->ideal_chain_maxlen = (sshare->hh.tbl->num_items >> (sshare->hh.tbl->log2_num_buckets + 1))
                                                 + (((2 * sshare->hh.tbl->num_buckets - 1) & sshare->hh.tbl->num_items) != 0);
              sshare->hh.tbl->nonideal_items = 0;
              for ( _he_bkt_i = 0; _he_bkt_i < sshare->hh.tbl->num_buckets; ++_he_bkt_i )
              {
                for ( _he_thh = sshare->hh.tbl->buckets[_he_bkt_i].hh_head; _he_thh; _he_thh = _he_hh_nxt )
                {
                  _he_hh_nxt = _he_thh->hh_next;
                  _he_bkt = (2 * sshare->hh.tbl->num_buckets - 1) & _he_thh->hashv;
                  _he_newbkt = &_he_new_buckets[_he_bkt];
                  if ( ++_he_newbkt->count > sshare->hh.tbl->ideal_chain_maxlen )
                  {
                    ++sshare->hh.tbl->nonideal_items;
                    _he_newbkt->expand_mult = _he_newbkt->count / sshare->hh.tbl->ideal_chain_maxlen;
                  }

                  _he_thh->hh_prev = nullptr;
                  _he_thh->hh_next = _he_newbkt->hh_head;
                  if ( _he_newbkt->hh_head )
                  {
                    _he_newbkt->hh_head->hh_prev = _he_thh;
                  }

                  _he_newbkt->hh_head = _he_thh;
                }
              }

              free(sshare->hh.tbl->buckets);
              sshare->hh.tbl->num_buckets *= 2;
              ++sshare->hh.tbl->log2_num_buckets;
              sshare->hh.tbl->buckets = _he_new_buckets;
              if ( sshare->hh.tbl->nonideal_items <= sshare->hh.tbl->num_items >> 1 )
              {
                v13 = 0;
              }
              else
              {
                v13 = sshare->hh.tbl->ineff_expands + 1;
              }

              sshare->hh.tbl->ineff_expands = v13;
              if ( sshare->hh.tbl->ineff_expands > 1 )
              {
                sshare->hh.tbl->noexpand = 1;
              }
            }

            ++pool->sshares;
            mutex_unlock_1(&sshare_lock, "cgminer.c", "stratum_sthread", 7699);
            if ( pool_tclear(pool, &pool->submit_fail) && (use_syslog || opt_log_output || opt_log_level > 3) )
            {
              snprintf(tmp42, 2048u, "Pool %d communication resumed, submitting work", pool->pool_no);
              applog(4, tmp42, 0);
            }

            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              strcpy(tmp42, "Successfully submitted, adding to stratum_shares db");
              applog(7, tmp42, 0);
            }

            submitted = 1;
            break;
          }

          if ( !pool_tset(pool, &pool->submit_fail) && cnx_needed(pool) )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(tmp42, 2048u, "Pool %d stratum share submission failure", pool->pool_no);
              applog(4, tmp42, 0);
            }

            ++total_ro;
            ++pool->remotefail_occasions;
          }

          if ( opt_lowmem )
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              strcpy(tmp42, "Lowmem option prevents resubmitting stratum share");
              applog(7, tmp42, 0);
            }

            break;
          }

          cg_rlock_0(&pool->data_lock, "cgminer.c", "stratum_sthread", 7721);
          v14 = pool->nonce1 && !strcmp(work->nonce1, pool->nonce1);
          sessionid_match = v14;
          cg_runlock_0(&pool->data_lock, "cgminer.c", "stratum_sthread", 7723);
          if ( !sessionid_match )
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              strcpy(tmp42, "No matching session id for resubmitting stratum share");
              applog(7, tmp42, 0);
            }

            break;
          }

          sleep(2u);
        }

        if ( !submitted )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            strcpy(tmp42, "Failed to submit stratum share, discarding");
            applog(7, tmp42, 0);
          }

          free_work(&work, "cgminer.c", "stratum_sthread", 7738);
          free(sshare);
          ++pool->stale_shares;
          ++total_stale;
        }
        else
        {
          sshare->sshare_sent = time(nullptr);
          ssdiff = sshare->sshare_sent - sshare->sshare_time;
          if ( (opt_debug || ssdiff > 0) && (use_syslog || opt_log_output || opt_log_level > 5) )
          {
            snprintf(tmp42, 2048u, "Pool %d stratum share submission lag time %d seconds", pool->pool_no, ssdiff);
            applog(6, tmp42, 0);
          }
        }
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(
          tmp42,
          2048u,
          "Pool %d asking for inappropriately long nonce2 length %d",
          pool->pool_no,
          work->nonce2_len);
        applog(3, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "Not attempting to submit shares");
        applog(3, tmp42, 0);
      }

      free_work(&work, "cgminer.c", "stratum_sthread", 7624);
    }
  }

  tq_freeze(pool->stratum_q);
  return nullptr;
}
