void *__fastcall stratum_sthread(void *userdata)
{
  pthread_t v1; // r0
  thread_q *v2; // r0
  unsigned int v3; // r6
  uint64_t v4; // r4
  thread_q **v5; // r7
  const timespec *v6; // r1
  void *v7; // r0
  unsigned int v8; // r2
  uint64_t v9; // r0
  work *v10; // r4
  time_t v11; // r0
  work *v12; // r3
  const char *v13; // r2
  int v14; // r3
  int v15; // r3
  const char *v16; // r2
  int v17; // r3
  time_t v18; // r5
  ssize_t v19; // r0
  const char *v20; // r2
  int v21; // r3
  int v22; // r3
  unsigned int v23; // r2
  stratum_share *v24; // r4
  unsigned int v25; // r5
  int v26; // r0
  unsigned int v27; // r2
  unsigned int v28; // r3
  int v29; // r0
  unsigned int v30; // r5
  UT_hash_table *tbl; // r3
  UT_hash_handle *tail; // r0
  UT_hash_table *v33; // r3
  ptrdiff_t hho; // r1
  UT_hash_bucket *buckets; // r0
  int v36; // r5
  UT_hash_handle **p_hh_head; // r2
  UT_hash_handle *v38; // r1
  unsigned int v39; // r3
  int v40; // r2
  size_t v41; // r4
  UT_hash_bucket *v42; // r0
  UT_hash_bucket *v43; // r7
  UT_hash_table *v44; // r11
  unsigned int num_buckets; // r3
  unsigned int num_items; // r4
  unsigned int log2_num_buckets; // r2
  unsigned int v48; // r2
  int v49; // r10
  unsigned int v50; // r9
  UT_hash_handle *hh_head; // r4
  UT_hash_handle *hh_next; // r8
  int v53; // r5
  UT_hash_bucket *v54; // r6
  unsigned int v55; // r0
  UT_hash_handle *v56; // r3
  UT_hash_table *v57; // r4
  unsigned int nonideal_items; // r3
  unsigned int v59; // r0
  unsigned int v60; // r1
  unsigned int v61; // r2
  bool v62; // cc
  int v63; // r0
  unsigned int v64; // r3
  const char *v65; // r2
  int v66; // r3
  time_t v67; // r0
  _BOOL4 v68; // r3
  time_t sshare_time; // r2
  int v70; // r0
  UT_hash_table *v72; // r0
  UT_hash_table *v73; // r6
  UT_hash_bucket *v74; // r0
  int64_t v75; // r2
  const char *v76; // r2
  int v77; // r3
  const char *v78; // r2
  int v79; // r3
  const char *v80; // r2
  int v81; // r3
  const char *v82; // r1
  _BOOL4 v83; // r5
  const char *v84; // r2
  int v85; // r3
  int v86; // r3
  stratum_share *sshare; // [sp+20h] [bp-C6Ch]
  unsigned int v88; // [sp+24h] [bp-C68h]
  UT_hash_bucket *ptr; // [sp+2Ch] [bp-C60h]
  unsigned int last_nonce; // [sp+34h] [bp-C58h]
  uint64_t last_nonce2; // [sp+38h] [bp-C54h]
  int v93; // [sp+40h] [bp-C4Ch]
  unsigned int nonce; // [sp+48h] [bp-C44h] BYREF
  work *work; // [sp+4Ch] [bp-C40h] BYREF
  unsigned __int8 nonce2[8]; // [sp+50h] [bp-C3Ch] BYREF
  char noncehex[12]; // [sp+58h] [bp-C34h] BYREF
  char threadname[16]; // [sp+64h] [bp-C28h] BYREF
  char nonce2hex[20]; // [sp+74h] [bp-C18h] BYREF
  char s[1024]; // [sp+88h] [bp-C04h] BYREF
  char tmp42[2052]; // [sp+488h] [bp-804h] BYREF

  v1 = pthread_self();
  pthread_detach(v1);
  snprintf(threadname, 16u, "%d/SStratum", *(_DWORD *)userdata);
  RenameThread(threadname);
  v2 = tq_new();
  *((_DWORD *)userdata + 182) = v2;
  if ( !v2 )
  {
    strcpy(tmp42, "Failed to create stratum_q in stratum_sthread");
    applog(3, tmp42, 1);
    quit(1);
  }

  v3 = 0;
  v4 = 0;

LABEL_x76BC:
  v5 = (thread_q **)userdata;
  v6 = (const timespec *)*((unsigned __int8 *)userdata + 105);
  if ( *((_BYTE *)userdata + 105) )
  {
    goto LABEL_x7B66;
  }

  do
  {
    v7 = tq_pop(v5[182], v6);
    work = (work *)v7;
    if ( !v7 )
    {
      strcpy(tmp42, "Stratum q returned empty work");
      applog(3, tmp42, 1);
      quit(1);
    }

    v8 = *((_DWORD *)v7 + 76);
    if ( v8 > 8 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Pool %d asking for inappropriately long nonce2 length %d", *(_DWORD *)userdata, v8);
        applog(3, tmp42, 0);
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          strcpy(tmp42, "Not attempting to submit shares");
          applog(3, tmp42, 0);
        }
      }

      free_work(&work, "cgminer.c", (const char *)&_func___14326, 7538);
      goto LABEL_x76BC;
    }

    last_nonce = *((_DWORD *)v7 + 19);
    v9 = *((_QWORD *)v7 + 37);
    nonce = last_nonce;
    last_nonce2 = v9;
    *(_QWORD *)nonce2 = v9;
    if ( v3 == last_nonce && v4 == v9 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "Filtering duplicate share to pool %d", *(_DWORD *)userdata);
        applog(6, tmp42, 0);
      }

      free_work(&work, "cgminer.c", (const char *)&_func___14326, 7550);
      goto LABEL_x76BC;
    }

    _bin2hex(noncehex, (const unsigned __int8 *)&nonce, 4u);
    _bin2hex(nonce2hex, nonce2, work->nonce2_len);
    sshare = (stratum_share *)cgcalloc(52, 1u, "cgminer.c", (const char *)&_func___14326, 7559);
    v10 = work;
    v11 = time(nullptr);
    v12 = work;
    sshare->sshare_time = v11;
    sshare->work = v12;
    memset(s, 0, sizeof(s));
    if ( pthread_mutex_lock(&sshare_lock) )
    {
      mutex_lock_2((pthread_mutex_t *)&_func___14326, (const char *)7568, v13, v14);
    }

    v15 = swork_id;
    sshare->id = swork_id;
    swork_id = v15 + 1;
    if ( pthread_mutex_unlock(&sshare_lock) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14326, (const char *)7571, v16, v17);
    }

    selective_yield();
    if ( *((_BYTE *)userdata + 644) )
    {
      snprintf(
        s,
        1024u,
        "{\"params\": [\"%s\", \"%s\", \"%s\", \"%s\", \"%s\", \"%08x\"], \"id\": %d, \"method\": \"mining.submit\"}",
        *((const char **)userdata + 43),
        work->job_id,
        nonce2hex,
        work->ntime,
        noncehex,
        bswap32(work->version),
        sshare->id);
    }
    else
    {
      snprintf(
        s,
        1024u,
        "{\"params\": [\"%s\", \"%s\", \"%s\", \"%s\", \"%s\"], \"id\": %d, \"method\": \"mining.submit\"}",
        *((const char **)userdata + 43),
        work->job_id,
        nonce2hex,
        work->ntime,
        noncehex,
        sshare->id);
    }

    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Submitting share %08lx to pool %d", *(_DWORD *)&v10->hash[24], *(_DWORD *)userdata);
      applog(6, tmp42, 0);
    }

    while ( 1 )
    {
      v18 = sshare->sshare_time + 119;
      if ( v18 < time(nullptr) )
      {
        goto LABEL_x7C26;
      }

      v19 = strlen(s);
      if ( stratum_send((pool *)userdata, s, v19) )
      {
        if ( pthread_mutex_lock(&sshare_lock) )
        {
          mutex_lock_2((pthread_mutex_t *)&_func___14326, (const char *)7607, v20, v21);
        }

        v22 = (LOBYTE(sshare->id)
             + 17973517
             + (HIBYTE(sshare->id) << 24)
             + (BYTE2(sshare->id) << 16)
             + (BYTE1(sshare->id) << 8))
            ^ 0x7F76D;
        v23 = (-1622558010 - v22) ^ (v22 << 8);
        sshare->hh.key = &sshare->id;
        v24 = stratum_shares;
        v25 = (-17973517 - v22 - v23) ^ (v23 >> 13);
        sshare->hh.keylen = 4;
        v26 = (v22 - v23 - v25) ^ (v25 >> 12);
        v27 = (v23 - v25 - v26) ^ (v26 << 16);
        v28 = (v25 - v26 - v27) ^ (v27 >> 5);
        v29 = (v26 - v27 - v28) ^ (v28 >> 3);
        v30 = (v28 - v29 - ((v27 - v28 - v29) ^ (v29 << 10))) ^ (((v27 - v28 - v29) ^ (v29 << 10)) >> 15);
        sshare->hh.hashv = v30;
        if ( v24 )
        {
          tbl = v24->hh.tbl;
          sshare->hh.next = nullptr;
          sshare->hh.tbl = tbl;
          tail = v24->hh.tbl->tail;
          v33 = v24->hh.tbl;
          hho = v24->hh.tbl->hho;
          tail->next = sshare;
          sshare->hh.prev = (char *)tail - hho;
          v33->tail = &sshare->hh;
        }
        else
        {
          sshare->hh.next = nullptr;
          sshare->hh.prev = nullptr;
          stratum_shares = sshare;
          v72 = (UT_hash_table *)malloc(44u);
          sshare->hh.tbl = v72;
          if ( !v72 )
          {
            goto LABEL_x7E4C;
          }

          v72->buckets = nullptr;
          v72->num_buckets = 0;
          v72->log2_num_buckets = 0;
          v72->num_items = 0;
          v72->tail = nullptr;
          v72->hho = 0;
          v72->ideal_chain_maxlen = 0;
          v72->nonideal_items = 0;
          v72->ineff_expands = 0;
          v72->noexpand = 0;
          v72->signature = 0;
          v73 = sshare->hh.tbl;
          v73->tail = &sshare->hh;
          v73->hho = 0;
          v73->num_buckets = 32;
          v73->log2_num_buckets = 5;
          v74 = (UT_hash_bucket *)malloc(384u);
          v73->buckets = v74;
          if ( !v74 )
          {
            goto LABEL_x7E4C;
          }

          memset(v74, 0, 384u);
          v33 = sshare->hh.tbl;
          sshare->hh.tbl->signature = -1609490463;
        }

        buckets = v33->buckets;
        v36 = v30 & (v33->num_buckets - 1);
        ++v33->num_items;
        p_hh_head = &buckets[v36].hh_head;
        v38 = *p_hh_head;
        v39 = (unsigned int)&p_hh_head[1]->tbl + 1;
        p_hh_head[1] = (UT_hash_handle *)v39;
        sshare->hh.hh_next = v38;
        sshare->hh.hh_prev = nullptr;
        if ( v38 )
        {
          v38->hh_prev = &sshare->hh;
        }

        v40 = 5 * ((_DWORD)&p_hh_head[2]->tbl + 1);
        buckets[v36].hh_head = &sshare->hh;
        if ( v39 < 2 * v40 || sshare->hh.tbl->noexpand == 1 )
        {
          goto LABEL_x7A6C;
        }

        v41 = 24 * sshare->hh.tbl->num_buckets;
        v42 = (UT_hash_bucket *)malloc(v41);
        v43 = v42;
        if ( v42 )
        {
          memset(v42, 0, v41);
          v44 = sshare->hh.tbl;
          num_buckets = sshare->hh.tbl->num_buckets;
          num_items = sshare->hh.tbl->num_items;
          log2_num_buckets = sshare->hh.tbl->log2_num_buckets;
          sshare->hh.tbl->nonideal_items = 0;
          v48 = num_items >> (log2_num_buckets + 1);
          v49 = 2 * num_buckets - 1;
          if ( (v49 & num_items) != 0 )
          {
            v50 = v48 + 1;
          }
          else
          {
            v50 = v48;
          }

          v44->ideal_chain_maxlen = v50;
          if ( num_buckets )
          {
            v88 = 0;
            ptr = v44->buckets;
            v93 = 12 * num_buckets;
            do
            {
              hh_head = ptr[v88 / 12].hh_head;
              if ( hh_head )
              {
                do
                {
                  hh_next = hh_head->hh_next;
                  v53 = v49 & hh_head->hashv;
                  v54 = &v43[v49 & hh_head->hashv];
                  v55 = v54->count + 1;
                  v54->count = v55;
                  if ( v50 < v55 )
                  {
                    ++v44->nonideal_items;
                    v54->expand_mult = v55 / v50;
                  }

                  v56 = v43[v53].hh_head;
                  hh_head->hh_prev = nullptr;
                  hh_head->hh_next = v56;
                  if ( v56 )
                  {
                    v56->hh_prev = hh_head;
                  }

                  v43[v53].hh_head = hh_head;
                  hh_head = hh_next;
                }
                while ( hh_next );
              }

              v88 += 12;
            }
            while ( v88 != v93 );

            free(ptr);
          }
          else
          {
            free(v44->buckets);
          }

          v57 = sshare->hh.tbl;
          nonideal_items = sshare->hh.tbl->nonideal_items;
          v59 = sshare->hh.tbl->num_buckets;
          v60 = sshare->hh.tbl->log2_num_buckets;
          v61 = sshare->hh.tbl->num_items;
          v57->buckets = v43;
          v62 = nonideal_items > v61 >> 1;
          v63 = 2 * v59;
          v57->log2_num_buckets = v60 + 1;
          if ( nonideal_items <= v61 >> 1 )
          {
            nonideal_items = 0;
          }

          v57->num_buckets = v63;
          if ( v62 )
          {
            v64 = v57->ineff_expands + 1;
            v57->ineff_expands = v64;
            if ( v64 > 1 )
            {
              v57->noexpand = 1;
            }
          }
          else
          {
            v57->ineff_expands = nonideal_items;
          }

LABEL_x7A6C:
          ++*((_DWORD *)userdata + 183);
          if ( pthread_mutex_unlock(&sshare_lock) )
          {
            mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14326, (const char *)7610, v65, v66);
          }

          selective_yield();
          if ( pool_tclear((pool *)userdata, (bool *)userdata + 96)
            && (use_syslog || opt_log_output || opt_log_level > 3) )
          {
            snprintf(tmp42, 2048u, "Pool %d communication resumed, submitting work", *(_DWORD *)userdata);
            applog(4, tmp42, 0);
          }

          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            strcpy(tmp42, "Successfully submitted, adding to stratum_shares db");
            applog(7, tmp42, 0);
          }

          v67 = time(nullptr);
          v68 = opt_debug;
          sshare_time = sshare->sshare_time;
          sshare->sshare_sent = v67;
          v70 = v67 - sshare_time;
          if ( (v68 || v70 > 0) && (use_syslog || opt_log_output || opt_log_level > 5) )
          {
            snprintf(tmp42, 2048u, "Pool %d stratum share submission lag time %d seconds", *(_DWORD *)userdata, v70);
            applog(6, tmp42, 0);
          }

          goto LABEL_x7B54;
        }

LABEL_x7E4C:
        exit(-1);
      }

      if ( !pool_tset((pool *)userdata, (bool *)userdata + 96) && cnx_needed((pool *)userdata) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "Pool %d stratum share submission failure", *(_DWORD *)userdata);
          applog(4, tmp42, 0);
        }

        v86 = *((_DWORD *)userdata + 33);
        ++total_ro;
        *((_DWORD *)userdata + 33) = v86 + 1;
      }

      if ( opt_lowmem )
      {
        break;
      }

      if ( pthread_mutex_lock((pthread_mutex_t *)((char *)userdata + 212)) )
      {
        mutex_lock_2((pthread_mutex_t *)&_func___14326, (const char *)7632, v76, v77);
      }

      if ( pthread_rwlock_rdlock((pthread_rwlock_t *)((char *)userdata + 236)) )
      {
        rd_lock_0((pthread_rwlock_t *)&_func___14326, (const char *)7632, v78, v79);
      }

      if ( pthread_mutex_unlock((pthread_mutex_t *)((char *)userdata + 212)) )
      {
        mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14326, (const char *)7632, v80, v81);
      }

      v82 = *((const char **)userdata + 153);
      v83 = (_BOOL4)v82;
      if ( v82 )
      {
        v83 = strcmp(work->nonce1, v82) == 0;
      }

      if ( pthread_rwlock_unlock((pthread_rwlock_t *)((char *)userdata + 236)) )
      {
        rw_unlock_1((pthread_rwlock_t *)&_func___14326, (const char *)7634, v84, v85);
      }

      selective_yield();
      if ( !v83 )
      {
        if ( opt_debug )
        {
          if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
          {
            goto LABEL_x7C62;
          }

          strcpy(tmp42, "No matching session id for resubmitting stratum share");
          applog(7, tmp42, 0);

LABEL_x7C26:
          if ( opt_debug )
          {
            if ( !use_syslog )
            {
              goto LABEL_x7C62;
            }

            goto LABEL_x7C6E;
          }
        }

        goto LABEL_x7C2A;
      }

      sleep(2u);
    }

    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(tmp42, "Lowmem option prevents resubmitting stratum share");
        applog(7, tmp42, 0);
        goto LABEL_x7C26;
      }

LABEL_x7C62:
      if ( opt_log_output || opt_log_level > 6 )
      {
LABEL_x7C6E:
        strcpy(tmp42, "Failed to submit stratum share, discarding");
        applog(7, tmp42, 0);
      }
    }

LABEL_x7C2A:
    free_work(&work, "cgminer.c", (const char *)&_func___14326, 7649);
    free(sshare);
    v75 = total_stale + 1;
    ++*((_DWORD *)userdata + 30);
    total_stale = v75;

LABEL_x7B54:
    v5 = (thread_q **)userdata;
    v3 = last_nonce;
    v4 = last_nonce2;
    v6 = (const timespec *)*((unsigned __int8 *)userdata + 105);
  }
  while ( !*((_BYTE *)userdata + 105) );

LABEL_x7B66:
  tq_freeze(*((thread_q **)userdata + 182));
  return nullptr;
}
