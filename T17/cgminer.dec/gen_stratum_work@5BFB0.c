void __cdecl gen_stratum_work(pool *pool, work *work)
{
  uint64_t nonce2; // r2
  double v3; // r2
  double sdiff; // d7
  double v5; // r2
  double v6; // d7
  char tmp42[2048]; // [sp+18h] [bp-88Ch] BYREF
  uint64_t nonce2le; // [sp+818h] [bp-8Ch] BYREF
  unsigned __int8 merkle_sha[64]; // [sp+824h] [bp-80h] BYREF
  unsigned __int8 merkle_root[32]; // [sp+864h] [bp-40h] BYREF
  char *merkle_hash; // [sp+884h] [bp-20h]
  char *header; // [sp+888h] [bp-1Ch]
  uint32_t *swap32; // [sp+88Ch] [bp-18h]
  uint32_t *data32; // [sp+890h] [bp-14h]
  int i; // [sp+894h] [bp-10h]

  cg_wlock_1(&pool->data_lock, "cgminer.c", "gen_stratum_work", 8321);
  nonce2le = _uint64_identity_0(pool->nonce2);
  cg_memcpy(&pool->coinbase[pool->nonce2_offset], &nonce2le, pool->n2size, "cgminer.c", "gen_stratum_work", 8326);
  nonce2 = pool->nonce2;
  pool->nonce2 = nonce2 + 1;
  work->nonce2 = nonce2;
  work->nonce2_len = pool->n2size;
  cg_dwlock(&pool->data_lock, "cgminer.c", "gen_stratum_work", 8332);
  gen_hash(pool->coinbase, merkle_root, pool->coinbase_len);
  cg_memcpy(merkle_sha, merkle_root, 32u, "cgminer.c", "gen_stratum_work", 8336);
  for ( i = 0; i < pool->merkles; ++i )
  {
    cg_memcpy(&merkle_sha[32], pool->swork.merkle_bin[i], 32u, "cgminer.c", "gen_stratum_work", 8340);
    gen_hash(merkle_sha, merkle_root, 64);
    cg_memcpy(merkle_sha, merkle_root, 32u, "cgminer.c", "gen_stratum_work", 8342);
  }

  data32 = (uint32_t *)merkle_sha;
  swap32 = (uint32_t *)merkle_root;
  flip32_1(merkle_root, merkle_sha);
  cg_memcpy(work, pool->header_bin, 112u, "cgminer.c", "gen_stratum_work", 8351);
  cg_memcpy(&work->data[36], merkle_root, 32u, "cgminer.c", "gen_stratum_work", 8352);
  work->sdiff = pool->sdiff;
  work->job_id = strdup(pool->swork.job_id);
  work->nonce1 = strdup(pool->nonce1);
  work->ntime = strdup(pool->ntime);
  cg_runlock_0(&pool->data_lock, "cgminer.c", "gen_stratum_work", 8363);
  if ( opt_debug )
  {
    header = bin2hex(work->data, 112u);
    merkle_hash = bin2hex(merkle_root, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Generated stratum merkle %s", merkle_hash);
      applog(7, tmp42, 0);
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Generated stratum header %s", header);
      applog(7, tmp42, 0);
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Work job_id %s nonce2 %llu ntime %s", work->job_id, work->nonce2, work->ntime);
      applog(7, tmp42, 0);
    }

    free(header);
    free(merkle_hash);
  }

  calc_midstate(work);
  LODWORD(v3) = work->target;
  HIDWORD(v3) = work;
  sdiff = work->sdiff;
  set_target(work->target, v3);
  ++local_work;
  if ( time(nullptr) - local_work_lasttime > 5 )
  {
    local_work_lasttime = time(nullptr);
    local_work_last = local_work;
  }

  work->pool = pool;
  work->stratum = 1;
  work->nonce = 0;
  work->longpoll = 0;
  work->getwork_mode = 83;
  work->work_block = work_block;
  LODWORD(v5) = 60;
  work->drv_rolllimit = 60;
  HIDWORD(v5) = work;
  v6 = work->sdiff;
  calc_diff(work, v5);
  cgtime(&work->tv_staged);
}
