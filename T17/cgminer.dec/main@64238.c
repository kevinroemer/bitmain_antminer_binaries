int __fastcall main(int argc, const char **argv, const char **envp)
{
  char **v3; // r4
  char *v4; // r4
  char *v5; // r0
  block *v6; // r4
  UT_hash_table *tbl; // r4
  UT_hash_bucket *v8; // r3
  unsigned int v9; // r3
  char *v10; // r0
  double v11; // r2
  FILE *v12; // r0
  FILE *v13; // r0
  char *v14; // r0
  size_t v15; // r4
  char *v16; // r0
  thr_info **v17; // r4
  thr_info **v18; // r0
  int v19; // r4
  int *v20; // r0
  char *v21; // r0
  char v23; // [sp+10h] [bp-2A7Ch] BYREF
  char v24[4088]; // [sp+1018h] [bp-1A74h] BYREF
  char **argva; // [sp+2020h] [bp-A6Ch]
  int argca; // [sp+2024h] [bp-A68h] BYREF
  char szfilepath[256]; // [sp+2028h] [bp-A64h] BYREF
  char tmp42[2048]; // [sp+2128h] [bp-964h] BYREF
  sysinfo sInfo; // [sp+2928h] [bp-164h] BYREF
  work *work; // [sp+2968h] [bp-124h] BYREF
  sigaction handler; // [sp+296Ch] [bp-120h] BYREF
  size_t siz; // [sp+29F8h] [bp-94h]
  pool *pool_0; // [sp+29FCh] [bp-90h]
  cgpu_info *cgpu_0; // [sp+2A00h] [bp-8Ch]
  cgpu_info *cgpu_1; // [sp+2A04h] [bp-88h]
  pool *pool_3; // [sp+2A08h] [bp-84h]
  int max_staged; // [sp+2A0Ch] [bp-80h]
  thr_info *thr; // [sp+2A10h] [bp-7Ch]
  pool *pool_1; // [sp+2A14h] [bp-78h]
  pool *pool_2; // [sp+2A18h] [bp-74h]
  cgpu_info *cgpu; // [sp+2A1Ch] [bp-70h]
  char *start; // [sp+2A20h] [bp-6Ch]
  int len; // [sp+2A24h] [bp-68h]
  FILE *fpversion; // [sp+2A28h] [bp-64h]
  pool *pool; // [sp+2A2Ch] [bp-60h]
  UT_hash_bucket *_he_newbkt; // [sp+2A30h] [bp-5Ch]
  unsigned int _he_bkt; // [sp+2A34h] [bp-58h]
  UT_hash_handle *_he_hh_nxt; // [sp+2A38h] [bp-54h]
  UT_hash_bucket *_he_new_buckets; // [sp+2A3Ch] [bp-50h]
  unsigned int _ha_bkt; // [sp+2A40h] [bp-4Ch]
  block *block; // [sp+2A44h] [bp-48h]
  char *s; // [sp+2A48h] [bp-44h]
  int ts; // [sp+2A4Ch] [bp-40h]
  UT_hash_handle *_he_thh; // [sp+2A50h] [bp-3Ch]
  unsigned int _he_bkt_i; // [sp+2A54h] [bp-38h]
  const unsigned __int8 *_hj_key; // [sp+2A58h] [bp-34h]
  unsigned int _hj_k; // [sp+2A5Ch] [bp-30h]
  unsigned int _hj_j; // [sp+2A60h] [bp-2Ch]
  unsigned int _hj_i; // [sp+2A64h] [bp-28h]
  unsigned int _ha_hashv; // [sp+2A68h] [bp-24h]
  unsigned int k; // [sp+2A6Ch] [bp-20h]
  int slept; // [sp+2A70h] [bp-1Ch]
  int j; // [sp+2A74h] [bp-18h]
  int i; // [sp+2A78h] [bp-14h]
  bool pool_msg; // [sp+2A7Fh] [bp-Dh]

  argca = argc;
  argva = (char **)argv;
  work = nullptr;
  pool_msg = 0;
  slept = 0;
  g_logfile_enable = 0;
  strcpy(g_logfile_path, "bmminer.log");
  strcpy(g_logfile_openflag, "a+");
  if ( sysconf(84) == 1 )
  {
    selective_yield = sched_yield;
  }

  initial_args = (char **)cgmalloc(4 * (argca + 1), "cgminer.c", "main", 11508);
  for ( i = 0; i < argca; ++i )
  {
    v3 = &initial_args[i];
    *v3 = strdup(argva[i]);
  }

  initial_args[argca] = nullptr;
  mutex_init_0(&hash_lock, "cgminer.c", "main", 11517);
  mutex_init_0(&update_job_lock, "cgminer.c", "main", 11518);
  mutex_init_0(&console_lock, "cgminer.c", "main", 11519);
  cglock_init_0(&control_lock, "cgminer.c", "main", 11520);
  mutex_init_0(&stats_lock, "cgminer.c", "main", 11521);
  mutex_init_0(&sharelog_lock, "cgminer.c", "main", 11522);
  cglock_init_0(&ch_lock, "cgminer.c", "main", 11523);
  mutex_init_0(&sshare_lock, "cgminer.c", "main", 11524);
  rwlock_init_0(&blk_lock, "cgminer.c", "main", 11525);
  rwlock_init_0(&netacc_lock, "cgminer.c", "main", 11526);
  rwlock_init_0(&mining_thr_lock, "cgminer.c", "main", 11527);
  rwlock_init_0(&devices_lock, "cgminer.c", "main", 11528);
  mutex_init_0(&lp_lock, "cgminer.c", "main", 11530);
  if ( pthread_cond_init(&lp_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init lp_cond");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  mutex_init_0(&restart_lock, "cgminer.c", "main", 11537);
  if ( pthread_cond_init(&restart_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init restart_cond");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  if ( pthread_cond_init(&gws_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init gws_cond");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  getq = tq_new();
  if ( !getq )
  {
    strcpy(tmp42, "Failed to create getq");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  stgd_lock = &getq->mutex;
  snprintf(packagename, 256u, "%s %s", "cgminer", "2.0.0");
  handler.sa_handler = (__sighandler_t)sighandler;
  handler.sa_flags = 0;
  sigemptyset(&handler.sa_mask);
  sigaction_0(15, &handler, &termhandler);
  sigaction_0(2, &handler, &inthandler);
  sigaction_0(6, &handler, &abrthandler);
  opt_kernel_path = v24;
  strcpy(v24, "/usr/bin");
  cgminer_path = &v23;
  s = strdup(*argva);
  v4 = cgminer_path;
  v5 = dirname(s);
  strcpy(v4, v5);
  free(s);
  *(_WORD *)&cgminer_path[strlen(cgminer_path)] = 47;
  devcursor = 8;
  logstart = 9;
  logcursor = 10;
  block = (block *)cgcalloc(104, 1u, "cgminer.c", "main", 11584);
  for ( i = 0; i <= 35; ++i )
  {
    *(_WORD *)&block->hash[strlen(block->hash)] = 48;
  }

  _hj_key = (const unsigned __int8 *)block;
  _ha_hashv = -17973521;
  _hj_j = -1640531527;
  _hj_i = -1640531527;
  for ( _hj_k = strlen(block->hash); _hj_k > 11; _hj_k -= 12 )
  {
    _hj_i += *_hj_key + (_hj_key[1] << 8) + (_hj_key[2] << 16) + (_hj_key[3] << 24);
    _hj_j += _hj_key[4] + (_hj_key[5] << 8) + (_hj_key[6] << 16) + (_hj_key[7] << 24);
    _ha_hashv += _hj_key[8] + (_hj_key[9] << 8) + (_hj_key[10] << 16) + (_hj_key[11] << 24);
    _hj_i -= _hj_j;
    _hj_i -= _ha_hashv;
    _hj_i ^= _ha_hashv >> 13;
    _hj_j -= _ha_hashv;
    _hj_j -= _hj_i;
    _hj_j ^= _hj_i << 8;
    _ha_hashv -= _hj_i;
    _ha_hashv -= _hj_j;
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
    _hj_key += 12;
  }

  _ha_hashv += strlen(block->hash);
  switch ( _hj_k )
  {
    case 1u:
      goto LABEL_x64E5C;

    case 2u:
      goto LABEL_x64E40;

    case 3u:
      goto LABEL_x64E24;

    case 4u:
      goto LABEL_x64E08;

    case 5u:
      goto LABEL_x64DEC;

    case 6u:
      goto LABEL_x64DD0;

    case 7u:
      goto LABEL_x64DB4;

    case 8u:
      goto LABEL_x64D98;

    case 9u:
      goto LABEL_x64D7C;

    case 10u:
      goto LABEL_x64D60;

    case 11u:
      _ha_hashv += _hj_key[10] << 24;

LABEL_x64D60:
      _ha_hashv += _hj_key[9] << 16;

LABEL_x64D7C:
      _ha_hashv += _hj_key[8] << 8;

LABEL_x64D98:
      _hj_j += _hj_key[7] << 24;

LABEL_x64DB4:
      _hj_j += _hj_key[6] << 16;

LABEL_x64DD0:
      _hj_j += _hj_key[5] << 8;

LABEL_x64DEC:
      _hj_j += _hj_key[4];

LABEL_x64E08:
      _hj_i += _hj_key[3] << 24;

LABEL_x64E24:
      _hj_i += _hj_key[2] << 16;

LABEL_x64E40:
      _hj_i += _hj_key[1] << 8;

LABEL_x64E5C:
      _hj_i += *_hj_key;
      break;

    default:
      break;
  }

  _hj_i -= _hj_j;
  _hj_i -= _ha_hashv;
  _hj_i ^= _ha_hashv >> 13;
  _hj_j -= _ha_hashv;
  _hj_j -= _hj_i;
  _hj_j ^= _hj_i << 8;
  _ha_hashv -= _hj_i;
  _ha_hashv -= _hj_j;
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
  block->hh.hashv = _ha_hashv;
  block->hh.key = block;
  block->hh.keylen = strlen(block->hash);
  if ( blocks )
  {
    block->hh.tbl = blocks->hh.tbl;
    block->hh.next = nullptr;
    block->hh.prev = (char *)blocks->hh.tbl->tail - blocks->hh.tbl->hho;
    blocks->hh.tbl->tail->next = block;
    blocks->hh.tbl->tail = &block->hh;
  }
  else
  {
    block->hh.next = nullptr;
    block->hh.prev = nullptr;
    blocks = block;
    v6 = block;
    v6->hh.tbl = (UT_hash_table *)malloc(44u);
    if ( !blocks->hh.tbl )
    {
      exit(-1);
    }

    memset(blocks->hh.tbl, 0, sizeof(UT_hash_table));
    blocks->hh.tbl->tail = &blocks->hh;
    blocks->hh.tbl->num_buckets = 32;
    blocks->hh.tbl->log2_num_buckets = 5;
    blocks->hh.tbl->hho = 68;
    tbl = blocks->hh.tbl;
    tbl->buckets = (UT_hash_bucket *)malloc(384u);
    if ( !blocks->hh.tbl->buckets )
    {
      exit(-1);
    }

    memset(blocks->hh.tbl->buckets, 0, 384u);
    blocks->hh.tbl->signature = -1609490463;
  }

  ++blocks->hh.tbl->num_items;
  _ha_bkt = (blocks->hh.tbl->num_buckets - 1) & _ha_hashv;
  v8 = &blocks->hh.tbl->buckets[_ha_bkt];
  ++v8->count;
  block->hh.hh_next = blocks->hh.tbl->buckets[_ha_bkt].hh_head;
  block->hh.hh_prev = nullptr;
  if ( blocks->hh.tbl->buckets[_ha_bkt].hh_head )
  {
    blocks->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &block->hh;
  }

  blocks->hh.tbl->buckets[_ha_bkt].hh_head = &block->hh;
  if ( blocks->hh.tbl->buckets[_ha_bkt].count >= 10 * (blocks->hh.tbl->buckets[_ha_bkt].expand_mult + 1)
    && block->hh.tbl->noexpand != 1 )
  {
    _he_new_buckets = (UT_hash_bucket *)malloc(24 * block->hh.tbl->num_buckets);
    if ( !_he_new_buckets )
    {
      exit(-1);
    }

    memset(_he_new_buckets, 0, 24 * block->hh.tbl->num_buckets);
    block->hh.tbl->ideal_chain_maxlen = (((2 * block->hh.tbl->num_buckets - 1) & block->hh.tbl->num_items) != 0)
                                      + (block->hh.tbl->num_items >> (block->hh.tbl->log2_num_buckets + 1));
    block->hh.tbl->nonideal_items = 0;
    for ( _he_bkt_i = 0; _he_bkt_i < block->hh.tbl->num_buckets; ++_he_bkt_i )
    {
      for ( _he_thh = block->hh.tbl->buckets[_he_bkt_i].hh_head; _he_thh; _he_thh = _he_hh_nxt )
      {
        _he_hh_nxt = _he_thh->hh_next;
        _he_bkt = (2 * block->hh.tbl->num_buckets - 1) & _he_thh->hashv;
        _he_newbkt = &_he_new_buckets[_he_bkt];
        if ( ++_he_newbkt->count > block->hh.tbl->ideal_chain_maxlen )
        {
          ++block->hh.tbl->nonideal_items;
          _he_newbkt->expand_mult = _he_newbkt->count / block->hh.tbl->ideal_chain_maxlen;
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

    free(block->hh.tbl->buckets);
    block->hh.tbl->num_buckets *= 2;
    ++block->hh.tbl->log2_num_buckets;
    block->hh.tbl->buckets = _he_new_buckets;
    if ( block->hh.tbl->nonideal_items <= block->hh.tbl->num_items >> 1 )
    {
      v9 = 0;
    }
    else
    {
      v9 = block->hh.tbl->ineff_expands + 1;
    }

    block->hh.tbl->ineff_expands = v9;
    if ( block->hh.tbl->ineff_expands > 1 )
    {
      block->hh.tbl->noexpand = 1;
    }
  }

  strcpy(current_hash, block->hash);
  scan_devices.next = &scan_devices;
  scan_devices.prev = &scan_devices;
  opt_register_table(opt_config_table, "Options for both config file and command line");
  opt_register_table(opt_cmdline_table, "Options for command line only");
  opt_parse(&argca, argva, applog_and_exit);
  if ( argca != 1 )
  {
    strcpy(tmp42, "Unexpected extra commandline arguments");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  if ( !config_loaded )
  {
    load_default_config();
  }

  if ( opt_benchmark || opt_benchfile )
  {
    pool = add_pool();
    v10 = (char *)cgmalloc(255u, "cgminer.c", "main", 11620);
    pool->rpc_url = v10;
    if ( opt_benchfile )
    {
      strcpy(pool->rpc_url, "Benchfile");
    }
    else
    {
      strcpy(pool->rpc_url, "Benchmark");
    }

    pool->rpc_user = pool->rpc_url;
    pool->rpc_pass = pool->rpc_url;
    pool->rpc_userpass = pool->rpc_url;
    pool->sockaddr_url = pool->rpc_url;
    strncpy(pool->diff, "?", 7u);
    pool->diff[7] = 0;
    enable_pool(pool);
    pool->idle = 0;
    LODWORD(v11) = 1;
    successful_connect = 1;
    for ( i = 0; ; ++i )
    {
      HIDWORD(v11) = i;
      if ( i > 15 )
      {
        break;
      }

      hex2bin(bench_hidiff_bins[i], &bench_hidiffs[324 * i], 160u);
      hex2bin(bench_lodiff_bins[i], &bench_lodiffs[324 * i], 160u);
    }

    set_target(bench_target, v11);
  }

  if ( opt_version_path )
  {
    fpversion = fopen(opt_version_path, "rb");
    memset(szfilepath, 0, sizeof(szfilepath));
    len = 0;
    start = nullptr;
    if ( fpversion )
    {
      len = fread(szfilepath, 1u, 256u, fpversion);
      if ( len > 0 )
      {
        start = strchr(szfilepath, 10);
        if ( start )
        {
          cg_memcpy(g_miner_compiletime, szfilepath, start - szfilepath, "cgminer.c", "main", 11679);
          strcpy(szfilepath, start + 1);
          start = strchr(szfilepath, 10);
          if ( start )
          {
            cg_memcpy(g_miner_type, szfilepath, start - szfilepath, "cgminer.c", "main", 11688);
          }
          else
          {
            strcpy(g_miner_type, szfilepath);
          }
        }
        else
        {
          strcpy(g_miner_compiletime, szfilepath);
        }

        if ( g_miner_compiletime[strlen(g_miner_compiletime) - 1] == 10 )
        {
          g_miner_compiletime[strlen(g_miner_compiletime) - 1] = 0;
        }

        if ( g_miner_compiletime[strlen(g_miner_compiletime) - 1] == 13 )
        {
          g_miner_compiletime[strlen(g_miner_compiletime) - 1] = 0;
        }

        if ( g_miner_type[strlen(g_miner_type) - 1] == 10 )
        {
          g_miner_type[strlen(g_miner_type) - 1] = 0;
        }

        if ( g_miner_type[strlen(g_miner_type) - 1] == 13 )
        {
          g_miner_type[strlen(g_miner_type) - 1] = 0;
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Read miner version file %s error %d", opt_version_path, len);
        applog(3, tmp42, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Open miner version file %s error", opt_version_path);
      applog(3, tmp42, 0);
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Miner compile time: %s type: %s", g_miner_compiletime, g_miner_type);
      applog(3, tmp42, 0);
    }
  }

  if ( opt_logfile_path )
  {
    g_logfile_enable = 1;
    strcpy(g_logfile_path, opt_logfile_path);
    if ( opt_logfile_openflag )
    {
      strcpy(g_logfile_openflag, opt_logfile_openflag);
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Log file path: %s Open flag: %s", g_logfile_path, g_logfile_openflag);
      applog(3, tmp42, 0);
    }
  }

  if ( opt_logwork_path )
  {
    memset(szfilepath, 0, sizeof(szfilepath));
    if ( opt_logwork_asicnum )
    {
      if ( !*opt_logwork_asicnum )
      {
        strcpy(tmp42, "Log work asic num empty");
        applog(3, tmp42, 1);
        quit(1);
      }

      g_logwork_asicnum = atoi(opt_logwork_asicnum);
      if ( g_logwork_asicnum != 1 && g_logwork_asicnum != 32 && g_logwork_asicnum != 64 )
      {
        strcpy(tmp42, "Log work asic num must be 1, 32, 64");
        applog(3, tmp42, 1);
        quit(1);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Log work path: %s Asic num: %s", opt_logwork_path, opt_logwork_asicnum);
        applog(3, tmp42, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Log work path: %s", opt_logwork_path);
      applog(3, tmp42, 0);
    }

    sprintf(szfilepath, "%s.txt", opt_logwork_path);
    g_logwork_file = fopen(szfilepath, "a+");
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Log work open file %s", szfilepath);
      applog(3, tmp42, 0);
    }

    if ( g_logwork_asicnum == 1 )
    {
      sprintf(szfilepath, "%s%02d.txt", opt_logwork_path, 1);
      g_logwork_files[0] = fopen(szfilepath, "a+");
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Log work open asic %d file %s", g_logwork_asicnum, szfilepath);
        applog(3, tmp42, 0);
      }
    }

    else if ( g_logwork_asicnum == 32 || g_logwork_asicnum == 64 )
    {
      for ( i = 0; i <= g_logwork_asicnum; ++i )
      {
        sprintf(szfilepath, "%s%02d_%02d.txt", opt_logwork_path, g_logwork_asicnum, i);
        v12 = fopen(szfilepath, "a+");
        g_logwork_files[i] = v12;
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "Log work open asic %d file %s", g_logwork_asicnum, szfilepath);
          applog(3, tmp42, 0);
        }
      }
    }

    if ( opt_logwork_diff )
    {
      for ( i = 0; i <= 64; ++i )
      {
        sprintf(szfilepath, "%s_diff_%02d.txt", opt_logwork_path, i);
        v13 = fopen(szfilepath, "a+");
        g_logwork_diffs[i] = v13;
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "Log work open diff file %s", szfilepath);
          applog(3, tmp42, 0);
        }
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Started %s", packagename);
    applog(4, tmp42, 0);
  }

  if ( cnfbuf )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Loaded configuration file %s", cnfbuf);
      applog(5, tmp42, 0);
    }

    if ( fileconf_load == -1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        strcpy(tmp42, "Error in configuration file, partially loaded.");
        applog(4, tmp42, 0);
      }

      if ( use_curses && (use_syslog || opt_log_output || opt_log_level > 3) )
      {
        strcpy(tmp42, "Start cgminer with -T to see what failed to load.");
        applog(4, tmp42, 0);
      }
    }

    else if ( !fileconf_load )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        strcpy(tmp42, "Fatal JSON error in configuration file.");
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        strcpy(tmp42, "Configuration file could not be used.");
        applog(4, tmp42, 0);
      }
    }

    free(cnfbuf);
    cnfbuf = nullptr;
  }

  *(_WORD *)&opt_kernel_path[strlen(opt_kernel_path)] = 47;
  if ( want_per_device_stats )
  {
    opt_log_output = 1;
  }

  if ( opt_log_output )
  {
    setlogmask(255);
  }
  else
  {
    setlogmask(63);
  }

  if ( opt_scantime < 0 )
  {
    opt_scantime = 60;
  }

  total_control_threads = 8;
  control_thr = (thr_info *)cgcalloc(8, 64u, "cgminer.c", "main", 11844);
  gwsched_thr_id = 0;
  fill_device_drv(&bitforce_drv);
  fill_device_drv(&modminer_drv);
  fill_device_drv(&bitmain_drv);
  fill_device_drv(&bitmain_soc_drv);
  bitforce_drv.drv_detect(0);
  modminer_drv.drv_detect(0);
  bitmain_drv.drv_detect(0);
  bitmain_soc_drv.drv_detect(0);
  if ( opt_display_devs )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(tmp42, "Devices detected:");
      applog(3, tmp42, 0);
    }

    for ( i = 0; i < total_devices; ++i )
    {
      cgpu = devices[i];
      if ( cgpu->name )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(
            tmp42,
            2048u,
            " %2d. %s %d: %s (driver: %s)",
            i,
            cgpu->drv->name,
            cgpu->device_id,
            cgpu->name,
            cgpu->drv->dname);
          applog(3, tmp42, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, " %2d. %s %d (driver: %s)", i, cgpu->drv->name, cgpu->device_id, cgpu->drv->dname);
        applog(3, tmp42, 0);
      }
    }

    snprintf(tmp42, 2048u, "%d devices listed", total_devices);
    applog(3, tmp42, 1);
    _quit(0, 0);
  }

  mining_threads = 0;
  for ( i = 0; i < total_devices; ++i )
  {
    enable_device(devices[i]);
  }

  if ( !total_devices )
  {
    strcpy(tmp42, "All devices disabled, cannot mint!");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  most_devices = total_devices;
  load_temp_cutoffs();
  for ( i = 0; i < total_devices; ++i )
  {
    devices[i]->cgminer_stats.getwork_wait_min.tv_sec = 99999999;
  }

  if ( !opt_compact )
  {
    logstart += most_devices;
    logcursor = logstart + 1;
  }

  if ( !total_pools )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      strcpy(tmp42, "Need to specify at least one pool server.");
      applog(4, tmp42, 0);
    }

    strcpy(tmp42, "Pool setup failed");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  for ( i = 0; i < total_pools; ++i )
  {
    pool_0 = pools[i];
    pool_0->cgminer_stats.getwork_wait_min.tv_sec = 99999999;
    pool_0->cgminer_pool_stats.getwork_wait_min.tv_sec = 99999999;
    if ( !pool_0->rpc_userpass )
    {
      if ( !pool_0->rpc_pass )
      {
        v14 = strdup(byte_A1BD4);
        pool_0->rpc_pass = v14;
      }

      if ( !pool_0->rpc_user )
      {
        snprintf(tmp42, 2048u, "No login credentials supplied for pool %u %s", i, pool_0->rpc_url);
        applog(3, tmp42, 1);
        _quit(1, 0);
      }

      v15 = strlen(pool_0->rpc_user);
      siz = v15 + strlen(pool_0->rpc_pass) + 2;
      v16 = (char *)cgmalloc(siz, "cgminer.c", "main", 11953);
      pool_0->rpc_userpass = v16;
      snprintf(pool_0->rpc_userpass, siz, "%s:%s", pool_0->rpc_user, pool_0->rpc_pass);
    }
  }

  currentpool = *pools;
  if ( use_syslog )
  {
    openlog("cgminer", 1, 8);
  }

  if ( opt_stderr_cmd )
  {
    fork_monitor();
  }

  mining_thr = (thr_info **)cgcalloc(mining_threads, 4u, "cgminer.c", "main", 11970);
  for ( i = 0; i < mining_threads; ++i )
  {
    v17 = &mining_thr[i];
    *v17 = (thr_info *)cgcalloc(1, 64u, "cgminer.c", "main", 11974);
  }

  k = 0;
  for ( i = 0; i < total_devices; ++i )
  {
    cgpu_0 = devices[i];
    v18 = (thr_info **)cgmalloc(4 * (cgpu_0->threads + 1), "cgminer.c", "main", 11983);
    cgpu_0->thr = v18;
    cgpu_0->thr[cgpu_0->threads] = nullptr;
    cgpu_0->status = alive::LIFE_INIT;
    j = 0;
    while ( j < cgpu_0->threads )
    {
      thr = get_thread(k);
      thr->id = k;
      thr->cgpu = cgpu_0;
      thr->device_thread = j;
      if ( cgpu_0->drv->thread_prepare(thr) )
      {
        if ( thr_info_create(thr, nullptr, (void *(*)(void *))miner_thread, thr) )
        {
          snprintf(tmp42, 2048u, "thread %d create failed", thr->id);
          applog(3, tmp42, 1);
          _quit(1, 0);
        }

        cgpu_0->thr[j] = thr;
        if ( cgpu_0->deven != dev_enable::DEV_DISABLED )
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "Pushing sem post to thread %d", thr->id);
            applog(7, tmp42, 0);
          }

          cgsem_post(&thr->sem, "cgminer.c", "main", 12011);
        }
      }

      ++j;
      ++k;
    }
  }

  if ( !opt_benchmark && !opt_benchfile )
  {
    for ( i = 0; i < total_pools; ++i )
    {
      pool_1 = pools[i];
      enable_pool(pool_1);
      pool_1->idle = 1;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "Probing for an alive pool");
      applog(5, tmp42, 0);
    }

    probe_pools();
    do
    {
      sleep(1u);
      ++slept;
    }
    while ( !pools_active && slept <= 179 );

    while ( !pools_active )
    {
      if ( !pool_msg )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          strcpy(tmp42, "No servers were found that could be used to get work from.");
          applog(3, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          strcpy(tmp42, "Please check the details from the list below of the servers you have input");
          applog(3, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          strcpy(tmp42, "Most likely you have input the wrong URL, forgotten to add a port, or have not set up workers");
          applog(3, tmp42, 0);
        }

        for ( i = 0; i < total_pools; ++i )
        {
          pool_2 = pools[i];
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(
              tmp42,
              2048u,
              "Pool: %d  URL: %s  User: %s  Password: %s",
              i,
              pool_2->rpc_url,
              pool_2->rpc_user,
              pool_2->rpc_pass);
            applog(4, tmp42, 0);
          }
        }

        pool_msg = 1;
        if ( use_curses && (use_syslog || opt_log_output || opt_log_level > 2) )
        {
          strcpy(tmp42, "Press any key to exit, or cgminer will wait indefinitely for an alive pool.");
          applog(3, tmp42, 0);
        }
      }

      if ( !use_curses )
      {
        strcpy(tmp42, "No servers could be used! Exiting.");
        applog(3, tmp42, 1);
        _quit(0, 0);
      }
    }
  }

  total_mhashes_done = 0.0;
  for ( i = 0; i <= 11; ++i )
  {
    g_local_mhashes_dones[i] = 0.0;
  }

  g_local_mhashes_index = 0;
  for ( i = 0; i < total_devices; ++i )
  {
    cgpu_1 = devices[i];
    cgpu_1->total_mhashes = 0.0;
    cgpu_1->rolling = cgpu_1->total_mhashes;
  }

  if ( sysinfo_0(&sInfo) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v19 = *_errno_location();
      v20 = _errno_location();
      v21 = strerror(*v20);
      snprintf(tmp42, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v19, v21);
      applog(6, tmp42, 0);
    }

    total_tv_end_sys = time(nullptr);
    total_tv_start_sys = time(nullptr);
  }
  else
  {
    total_tv_end_sys = sInfo.uptime;
    total_tv_start_sys = sInfo.uptime;
  }

  cgtime(&total_tv_start);
  cgtime(&total_tv_end);
  cgtime(&tv_hashmeter);
  get_datestamp(datestamp, 40u, &total_tv_start);
  watchpool_thr_id = 2;
  thr = control_thr + 2;
  if ( thr_info_create(control_thr + 2, nullptr, (void *(*)(void *))watchpool_thread, nullptr) )
  {
    strcpy(tmp42, "watchpool thread create failed");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  pthread_detach(thr->pth);
  watchdog_thr_id = 3;
  thr = control_thr + 3;
  if ( thr_info_create(control_thr + 3, nullptr, (void *(*)(void *))watchdog_thread, nullptr) )
  {
    strcpy(tmp42, "watchdog thread create failed");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  pthread_detach(thr->pth);
  api_thr_id = 5;
  thr = control_thr + 5;
  if ( thr_info_create(control_thr + 5, nullptr, (void *(*)(void *))api_thread, &control_thr[5]) )
  {
    strcpy(tmp42, "API thread create failed");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  if ( total_control_threads != 8 )
  {
    snprintf(tmp42, 2048u, "incorrect total_control_threads (%d) should be 8", total_control_threads);
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  set_highprio();
  while ( 1 )
  {
    while ( 1 )
    {
      max_staged = max_queue;
      if ( opt_work_update )
      {
        signal_work_update();
      }

      opt_work_update = 0;
      mutex_lock_1(stgd_lock, "cgminer.c", "main", 12190);
      ts = _total_staged();
      if ( ts > max_staged )
      {
        work_filled = 1;
        pthread_cond_wait(&gws_cond, stgd_lock);
        ts = _total_staged();
      }

      mutex_unlock_1(stgd_lock, "cgminer.c", "main", 12201);
      if ( ts <= max_staged )
      {
        break;
      }

      work_filled = 1;
      work = hash_pop(0);
      if ( work )
      {
        discard_work(&work, "cgminer.c", "main", 12213);
      }
    }

    if ( work )
    {
      discard_work(&work, "cgminer.c", "main", 12221);
    }

    work = make_work();
    while ( 1 )
    {
      pool_3 = select_pool();
      if ( !pool_unusable(pool_3) )
      {
        break;
      }

      switch_pools(nullptr);
      pool_3 = select_pool();
      if ( pool_unusable(pool_3) )
      {
        cgsleep_ms(11);
      }
    }

    if ( pool_3->has_stratum )
    {
      gen_stratum_work(pool_3, work);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Generated stratum work");
        applog(7, tmp42, 0);
      }

      goto LABEL_x686F4;
    }

    if ( opt_benchfile )
    {
      get_benchfile_work(work);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Generated benchfile work");
        applog(7, tmp42, 0);
      }

      goto LABEL_x686F4;
    }

    if ( opt_benchmark )
    {
      get_benchmark_work(work);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Generated benchmark work");
        applog(7, tmp42, 0);
      }

      goto LABEL_x686F4;
    }

    if ( opt_benchfile )
    {
      break;
    }

    if ( opt_benchmark )
    {
      get_benchmark_work(work);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Generated benchmark work");
        applog(7, tmp42, 0);
      }

LABEL_x686F4:
      stage_work(work);
      work = nullptr;
    }
  }

  get_benchfile_work(work);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Generated benchfile work");
    applog(7, tmp42, 0);
  }

  goto LABEL_x686F4;
}
