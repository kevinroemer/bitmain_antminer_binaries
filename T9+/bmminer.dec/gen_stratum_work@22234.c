void __fastcall gen_stratum_work(pool *pool, work *work)
{
  cglock_t *p_data_lock; // r9
  const char *v5; // r2
  int v6; // r3
  const char *v7; // r2
  int v8; // r3
  int nonce2_offset; // r5
  unsigned __int8 *coinbase; // r0
  size_t n2size; // r1
  uint64_t v12; // r4
  const char *v13; // r2
  int v14; // r3
  const char *v15; // r2
  int v16; // r3
  const char *v17; // r2
  int v18; // r3
  int v19; // r11
  unsigned __int8 *v20; // r1
  int i; // r9
  char *job_id; // r0
  const char *v23; // r2
  int v24; // r3
  double sdiff; // d0
  double v26; // r2
  double v27; // r2
  double v28; // d0
  char *v29; // r7
  char *v30; // r0
  char *v31; // r9
  pthread_rwlock_t *rwlock; // [sp+10h] [bp-874h]
  uint64_t nonce2le; // [sp+18h] [bp-86Ch] BYREF
  unsigned __int8 merkle_root[32]; // [sp+20h] [bp-864h] BYREF
  unsigned __int8 merkle_sha[64]; // [sp+40h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+80h] [bp-804h] BYREF

  p_data_lock = &pool->data_lock;
  if ( pthread_mutex_lock(&pool->data_lock.mutex) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___14522, (const char *)8238, v5, v6);
  }

  rwlock = &pool->data_lock.rwlock;
  if ( pthread_rwlock_wrlock(&pool->data_lock.rwlock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___14522, (const char *)8238, v7, v8);
  }

  nonce2_offset = pool->nonce2_offset;
  coinbase = pool->coinbase;
  nonce2le = pool->nonce2;
  cg_memcpy(&coinbase[nonce2_offset], &nonce2le, pool->n2size, "cgminer.c", (const char *)&_func___14522, 8243);
  n2size = pool->n2size;
  v12 = pool->nonce2 + 1;
  work->nonce2 = pool->nonce2;
  pool->nonce2 = v12;
  work->nonce2_len = n2size;
  if ( pthread_rwlock_unlock(rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14522, (const char *)8249, v13, v14);
  }

  if ( pthread_rwlock_rdlock(rwlock) )
  {
    rd_lock_0((pthread_rwlock_t *)&_func___14522, (const char *)8249, v15, v16);
  }

  if ( pthread_mutex_unlock(&p_data_lock->mutex) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___14522, (const char *)8249, v17, v18);
  }

  sha256(pool->coinbase, pool->coinbase_len, (unsigned __int8 *)tmp42);
  sha256((const unsigned __int8 *)tmp42, 32u, merkle_root);
  cg_memcpy(merkle_sha, merkle_root, 32u, "cgminer.c", (const char *)&_func___14522, 8253);
  if ( pool->merkles > 0 )
  {
    v19 = 0;
    do
    {
      v20 = pool->swork.merkle_bin[v19++];
      cg_memcpy(&merkle_sha[32], v20, 32u, "cgminer.c", (const char *)&_func___14522, 8257);
      sha256(merkle_sha, 64u, (unsigned __int8 *)tmp42);
      sha256((const unsigned __int8 *)tmp42, 32u, merkle_root);
      cg_memcpy(merkle_sha, merkle_root, 32u, "cgminer.c", (const char *)&_func___14522, 8259);
    }
    while ( pool->merkles > v19 );
  }

  for ( i = 0; i != 32; i += 4 )
  {
    *(_DWORD *)&merkle_root[i] = bswap32(*(_DWORD *)&merkle_sha[i]);
  }

  cg_memcpy(work, pool->header_bin, 112u, "cgminer.c", (const char *)&_func___14522, 8268);
  cg_memcpy(&work->data[36], merkle_root, 32u, "cgminer.c", (const char *)&_func___14522, 8269);
  job_id = pool->swork.job_id;
  work->sdiff = pool->sdiff;
  work->job_id = _strdup(job_id);
  work->nonce1 = _strdup(pool->nonce1);
  work->ntime = _strdup(pool->ntime);
  if ( pthread_rwlock_unlock(rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___14522, (const char *)8280, v23, v24);
  }

  selective_yield();
  if ( opt_debug )
  {
    v29 = bin2hex(work->data, 112u);
    v30 = bin2hex(merkle_root, 32u);
    v31 = v30;
    if ( opt_debug )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
      {
        goto LABEL_x52C;
      }

      snprintf(tmp42, 2048u, "Generated stratum merkle %s", v30);
      applog(7, tmp42, 0);
      if ( !opt_debug )
      {
        goto LABEL_x51C;
      }

      if ( !use_syslog && !opt_log_output )
      {
LABEL_x52C:
        if ( opt_log_level <= 6 )
        {
          goto LABEL_x532;
        }
      }

      snprintf(tmp42, 2048u, "Generated stratum header %s", v29);
      applog(7, tmp42, 0);
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output )
        {
LABEL_x4F0:
          snprintf(tmp42, 2048u, "Work job_id %s nonce2 %llu ntime %s", work->job_id, work->nonce2, work->ntime);
          applog(7, tmp42, 0);
          goto LABEL_x51C;
        }

LABEL_x532:
        if ( opt_log_level <= 6 )
        {
          goto LABEL_x51C;
        }

        goto LABEL_x4F0;
      }
    }

LABEL_x51C:
    free(v29);
    free(v31);
  }

  calc_midstate(work);
  sdiff = work->sdiff;
  set_target(work->target, v26);
  ++local_work;
  if ( time(nullptr) - local_work_lasttime > 5 )
  {
    local_work_lasttime = time(nullptr);
    local_work_last = local_work;
  }

  *(_QWORD *)&v27 = work_block;
  work->pool = pool;
  work->work_block = LODWORD(v27);
  work->stratum = 1;
  work->nonce = 0;
  work->longpoll = 0;
  work->getwork_mode = 83;
  work->drv_rolllimit = 60;
  v28 = work->sdiff;
  calc_diff(work, v27);
  cgtime(&work->tv_staged);
}
