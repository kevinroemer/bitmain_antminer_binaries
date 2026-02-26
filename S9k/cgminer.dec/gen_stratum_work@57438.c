void __cdecl gen_stratum_work(pool *pool, work *work)
{
  uint64_t nonce2; // kr00_8
  double v3; // r2
  double sdiff; // d7
  double v5; // r2
  double v6; // d7
  work *worka; // [sp+10h] [bp+0h] BYREF
  pool *poola; // [sp+14h] [bp+4h]
  char tmp42[2048]; // [sp+18h] [bp+8h] BYREF
  uint64_t nonce2le; // [sp+818h] [bp+808h] BYREF
  unsigned __int8 merkle_sha[64]; // [sp+824h] [bp+814h] BYREF
  unsigned __int8 merkle_root[32]; // [sp+864h] [bp+854h] BYREF
  char *merkle_hash; // [sp+884h] [bp+874h]
  char *header; // [sp+888h] [bp+878h]
  uint32_t *swap32; // [sp+88Ch] [bp+87Ch]
  uint32_t *data32; // [sp+890h] [bp+880h]
  int i; // [sp+894h] [bp+884h]

  poola = pool;
  worka = work;
  cg_wlock_1(&pool->data_lock, "cgminer.c", "gen_stratum_work", 8323);
  nonce2le = _uint64_identity_0(poola->nonce2);
  cg_memcpy(&poola->coinbase[poola->nonce2_offset], &nonce2le, poola->n2size, "cgminer.c", "gen_stratum_work", 8328);
  nonce2 = poola->nonce2;
  poola->nonce2 = nonce2 + 1;
  worka->nonce2 = nonce2;
  worka->nonce2_len = poola->n2size;
  cg_dwlock(&poola->data_lock, "cgminer.c", "gen_stratum_work", 8334);
  gen_hash(poola->coinbase, merkle_root, poola->coinbase_len);
  cg_memcpy(merkle_sha, merkle_root, 32u, "cgminer.c", "gen_stratum_work", 8338);
  for ( i = 0; i < poola->merkles; ++i )
  {
    cg_memcpy(&merkle_sha[32], poola->swork.merkle_bin[i], 32u, "cgminer.c", "gen_stratum_work", 8342);
    gen_hash(merkle_sha, merkle_root, 64);
    cg_memcpy(merkle_sha, merkle_root, 32u, "cgminer.c", "gen_stratum_work", 8344);
  }

  data32 = (uint32_t *)merkle_sha;
  swap32 = (uint32_t *)merkle_root;
  flip32_0(merkle_root, merkle_sha);
  cg_memcpy(worka, poola->header_bin, 112u, "cgminer.c", "gen_stratum_work", 8353);
  cg_memcpy(&worka->data[36], merkle_root, 32u, "cgminer.c", "gen_stratum_work", 8354);
  worka->sdiff = poola->sdiff;
  worka->job_id = strdup(poola->swork.job_id);
  worka->nonce1 = strdup(poola->nonce1);
  worka->ntime = strdup(poola->ntime);
  cg_runlock_0(&poola->data_lock, "cgminer.c", "gen_stratum_work", 8365);
  if ( opt_debug )
  {
    header = bin2hex(worka->data, 112u);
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
      snprintf(tmp42, 2048u, "Work job_id %s nonce2 %llu ntime %s", worka->job_id, worka->nonce2, worka->ntime);
      applog(7, tmp42, 0);
    }

    free(header);
    free(merkle_hash);
  }

  calc_midstate(worka);
  LODWORD(v3) = worka->target;
  HIDWORD(v3) = worka;
  sdiff = worka->sdiff;
  set_target(worka->target, v3);
  ++local_work;
  if ( time(nullptr) - local_work_lasttime > 5 )
  {
    local_work_lasttime = time(nullptr);
    local_work_last = local_work;
  }

  worka->pool = poola;
  worka->stratum = 1;
  worka->nonce = 0;
  worka->longpoll = 0;
  worka->getwork_mode = 83;
  worka->work_block = work_block;
  LODWORD(v5) = 60;
  worka->drv_rolllimit = 60;
  v6 = worka->sdiff;
  HIDWORD(v5) = &worka;
  calc_diff(worka, v5);
  cgtime(&worka->tv_staged);
}
