int __fastcall main(int argc, const char **argv, const char **envp)
{
  char *v3; // r4
  int v4; // r0
  int (*v5)(void); // r3
  bool v6; // zf
  unsigned int v7; // r0
  char **v8; // r0
  int v9; // r3
  char **v10; // r8
  char **v11; // r6
  int v12; // r4
  int v13; // r5
  char *v14; // r0
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  int v22; // r3
  int v23; // r3
  int v24; // r3
  int v25; // r3
  int v26; // r3
  int v27; // r3
  thread_q *v28; // r0
  int v29; // r4
  char *v30; // r0
  char *v31; // r8
  char *v32; // r6
  char *v33; // r0
  block *v34; // r11
  size_t v35; // r0
  unsigned int v36; // r2
  int v37; // r0
  int v38; // r1
  unsigned __int8 *v39; // r3
  unsigned int v40; // lr
  int v41; // r12
  int v42; // r4
  int v43; // r6
  int v44; // r8
  int v45; // r11
  unsigned int v46; // r2
  unsigned int v47; // r0
  int v48; // r1
  unsigned int v49; // r2
  unsigned int v50; // r0
  int v51; // r1
  unsigned int v52; // r2
  unsigned int v53; // r0
  unsigned int v54; // r6
  int v55; // r1
  unsigned int v56; // r2
  unsigned int v57; // r3
  int v58; // r1
  unsigned int v59; // r2
  unsigned int v60; // r3
  int v61; // r1
  unsigned int v62; // r4
  block *v63; // r6
  UT_hash_table *tbl; // r3
  UT_hash_handle *p_hh; // r8
  UT_hash_table *v66; // r3
  UT_hash_handle *tail; // r2
  ptrdiff_t hho; // r1
  UT_hash_table *v69; // r0
  UT_hash_bucket *buckets; // r2
  int v71; // r4
  int v72; // r3
  UT_hash_handle *hh_head; // r4
  unsigned int v74; // r1
  int v75; // r0
  UT_hash_table *v76; // r3
  size_t v77; // r4
  UT_hash_bucket *v78; // r0
  UT_hash_bucket *v79; // r6
  UT_hash_table *v80; // r10
  unsigned int num_buckets; // r3
  unsigned int v82; // r4
  unsigned int log2_num_buckets; // r2
  unsigned int v84; // r2
  unsigned int v85; // r12
  block *v86; // r4
  bool *v87; // r2
  UT_hash_table *v88; // r11
  UT_hash_handle *v89; // r4
  UT_hash_table *v90; // r9
  unsigned int v91; // r11
  unsigned int hashv; // r3
  UT_hash_handle *hh_next; // r10
  unsigned int v94; // r8
  thr_info *v95; // r12
  unsigned int v96; // r0
  UT_hash_handle *v97; // r3
  UT_hash_table *v98; // r0
  unsigned int nonideal_items; // r3
  unsigned int v100; // r2
  unsigned int v101; // r4
  unsigned int v102; // r1
  bool v103; // cc
  int v104; // r4
  unsigned int v105; // r1
  unsigned int v106; // r3
  char *v107; // r6
  pool *v108; // r4
  char *v109; // r0
  char *v110; // r2
  char *v111; // r3
  _DWORD *v112; // r2
  int v113; // r0
  int v114; // r1
  __int16 v115; // r2
  char *rpc_url; // r3
  pool_enable enabled; // r3
  double v118; // r2
  int v119; // r6
  int v120; // r4
  int v121; // r8
  FILE *v122; // r4
  signed int v123; // r0
  char *v124; // r0
  char *v125; // r4
  unsigned __int8 *v126; // r3
  unsigned __int8 *v127; // r3
  unsigned __int8 *v128; // r3
  unsigned __int8 *v129; // r3
  int v130; // r0
  bool v131; // zf
  char **v132; // r6
  int v133; // r3
  bool v134; // zf
  FILE **v135; // r6
  int v136; // r9
  char *v137; // r10
  unsigned __int8 *v138; // r11
  FILE *v139; // r0
  int v140; // r3
  bool *v141; // r6
  int v142; // r9
  bool *v143; // r11
  char *v144; // r10
  FILE *v145; // r0
  _BYTE *v146; // r12
  char **v147; // r4
  char **v148; // r4
  int v149; // r4
  thr_info *v150; // r0
  int v151; // r6
  cgpu_info *v152; // r0
  char *v153; // r8
  char *v154; // r10
  int v155; // r4
  const char *v156; // r2
  int v157; // r3
  unsigned int v158; // r6
  const char *v159; // r2
  int v160; // r3
  const char *v161; // r2
  cgpu_info **v162; // r3
  cgpu_info **v163; // r4
  int v164; // t1
  const char *v165; // r2
  cgpu_info **v166; // r3
  cgpu_info **v167; // r2
  int v168; // r1
  int v169; // t1
  cgpu_info **v170; // r3
  cgpu_info **v171; // r2
  int v172; // t1
  int v173; // r2
  int v174; // r9
  pool **v175; // r3
  pool *v176; // r4
  char *rpc_userpass; // r2
  const char *rpc_user; // r0
  size_t v179; // r6
  unsigned int v180; // r6
  char *v181; // r0
  const char *rpc_pass; // r3
  char **v183; // r4
  char **v184; // lr
  char **v185; // r4
  char **v186; // r4
  UT_hash_table *v187; // r0
  UT_hash_table *v188; // r9
  UT_hash_bucket *v189; // r0
  int v190; // r2
  __sighandler_t v191; // r6
  __pid_t v192; // r0
  __pid_t v193; // r6
  char **v194; // r4
  char **v195; // r4
  int v196; // r8
  thr_info **v197; // r4
  thr_info *v198; // r0
  int v199; // r3
  int v200; // r10
  int v201; // r6
  cgpu_info *v202; // r4
  thr_info **v203; // r0
  int threads; // r3
  thr_info *thread; // r0
  device_drv *drv; // r3
  thr_info *v207; // r8
  int (*thread_prepare)(void); // r3
  dev_enable deven; // r3
  int v210; // r3
  int *v211; // r3
  cgpu_info **v212; // r3
  cgpu_info **v213; // r2
  int v214; // t1
  int v215; // r4
  char *v216; // r0
  thr_info *v217; // r6
  int v218; // r6
  int v219; // lr
  int v220; // r2
  pool **v221; // r12
  pool *v222; // r1
  pool_enable v223; // r0
  char **v224; // r4
  pool ***v225; // r8
  int i; // r4
  pool *v227; // r3
  int v228; // r4
  bool *v229; // r9
  int v230; // r2
  char *v231; // r8
  thr_info *v232; // r10
  bool *v233; // r3
  char **v234; // r4
  char **v235; // r4
  pthread_mutex_t *v236; // r0
  const char *v237; // r2
  int v238; // r3
  signed int num_items; // r4
  const char *v240; // r2
  int v241; // r3
  pool *v242; // r0
  pool *v243; // r0
  int v244; // r10
  pool **v245; // r6
  pool **v246; // r0
  int v247; // r3
  pool *v248; // t1
  int v249; // lr
  int v250; // t1
  int v251; // r6
  bool *v252; // r1
  int v253; // r11
  pool *v254; // r4
  int quota_used; // r3
  int quota_gcd; // r2
  _BOOL4 v257; // r0
  int v258; // r6
  pool *v259; // r4
  unsigned int v260; // r6
  int v261; // r10
  pool **v262; // r6
  pool **v263; // r0
  int v264; // r3
  pool *v265; // t1
  int v266; // lr
  int v267; // t1
  int v268; // r6
  bool *v269; // r1
  int v270; // r11
  pool *v271; // r4
  int v272; // r3
  int v273; // r2
  _BOOL4 v274; // r0
  int v275; // r6
  pool *v276; // r4
  unsigned int v277; // r6
  const char *v278; // r6
  char *v279; // r0
  char *v280; // r1
  char *v281; // r2
  char *v282; // r3
  char **v283; // r6
  char **v284; // r4
  char *v285; // r1
  char *v286; // r2
  char **v287; // r4
  const char *v288; // r2
  int v289; // r3
  thr_info **v290; // r3
  thr_info **v291; // r1
  int v292; // t1
  const char *v293; // r2
  int v294; // r3
  char **v295; // r4
  char **v296; // r1
  char **v297; // r5
  char **v298; // r4
  char **v299; // r4
  thr_info *v300; // r3
  bool *v301; // r10
  char *v302; // r9
  int v303; // r8
  thr_info *v304; // r12
  pool *v305; // lr
  int result; // r0
  const char *line; // [sp+0h] [bp-2020h]
  const char *v308; // [sp+4h] [bp-201Ch]
  const char *v309; // [sp+8h] [bp-2018h]
  char v310; // [sp+10h] [bp-2010h] BYREF
  char v311[4088]; // [sp+1018h] [bp-1008h] BYREF
  thr_info *v312; // [sp+2020h] [bp+0h]
  bool *diff; // [sp+2024h] [bp+4h]
  void (**v314)(void); // [sp+2028h] [bp+8h]
  bool *v315; // [sp+202Ch] [bp+Ch]
  int *v316; // [sp+2030h] [bp+10h]
  pool ***v317; // [sp+2034h] [bp+14h]
  bool *v318; // [sp+2038h] [bp+18h]
  int v319; // [sp+203Ch] [bp+1Ch]
  block *block; // [sp+2040h] [bp+20h]
  char **argva; // [sp+2044h] [bp+24h]
  unsigned int _hj_k; // [sp+2048h] [bp+28h]
  int argca; // [sp+204Ch] [bp+2Ch] BYREF
  work *work; // [sp+2050h] [bp+30h] BYREF
  sigaction handler; // [sp+2054h] [bp+34h] BYREF
  char szfilepath[256]; // [sp+20E0h] [bp+C0h] BYREF
  char tmp42[2052]; // [sp+21E0h] [bp+1C0h] BYREF

  argva = (char **)argv;
  argca = argc;
  v3 = g_logfile_path;
  strcpy(g_logfile_path, "bmminer.log");
  strcpy(g_logfile_openflag, "a+");
  g_logfile_enable = 0;
  work = nullptr;
  v4 = sysconf(84);
  v6 = v4 == 1;
  if ( v4 == 1 )
  {
    v5 = sched_yield;
    v3 = (char *)&selective_yield;
  }

  v7 = 4 * (argca + 1);
  if ( v6 )
  {
    *(_DWORD *)v3 = v5;
  }

  v8 = (char **)cgmalloc(v7, "cgminer.c", (const char *)&_func___15372, 11423);
  v9 = argca;
  v10 = v8;
  initial_args = v8;
  if ( argca > 0 )
  {
    v11 = argva;
    v12 = 0;
    v13 = 0;
    do
    {
      ++v13;
      v14 = _strdup(v11[v12]);
      v9 = argca;
      v10[v12++] = v14;
    }
    while ( v9 > v13 );
  }

  v10[v9] = nullptr;
  mutex_init_0(&hash_lock, (const char *)&_func___15372, (const char *)11432, v9);
  mutex_init_0(&update_job_lock, (const char *)&_func___15372, (const char *)11433, v15);
  mutex_init_0(&console_lock, (const char *)&_func___15372, (const char *)11434, v16);
  cglock_init(&control_lock, (const char *)&_func___15372, (const char *)11435, v17);
  mutex_init_0(&stats_lock, (const char *)&_func___15372, (const char *)11436, v18);
  mutex_init_0(&sharelog_lock, (const char *)&_func___15372, (const char *)11437, v19);
  cglock_init(&ch_lock, (const char *)&_func___15372, (const char *)11438, v20);
  mutex_init_0(&sshare_lock, (const char *)&_func___15372, (const char *)11439, v21);
  rwlock_init_0(&blk_lock, (const char *)&_func___15372, (const char *)11440, v22);
  rwlock_init_0(&netacc_lock, (const char *)&_func___15372, (const char *)11441, v23);
  rwlock_init_0(&mining_thr_lock, (const char *)&_func___15372, (const char *)11442, v24);
  rwlock_init_0(&devices_lock, (const char *)&_func___15372, (const char *)11443, v25);
  mutex_init_0(&lp_lock, (const char *)&_func___15372, (const char *)11445, v26);
  if ( pthread_cond_init(&lp_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init lp_cond");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  mutex_init_0(&restart_lock, (const char *)&_func___15372, (const char *)11452, v27);
  if ( pthread_cond_init(&restart_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init restart_cond");
    applog(3, tmp42, 1);
    _quit(1, 0);
  }

  if ( pthread_cond_init(&gws_cond, nullptr) )
  {
    strcpy(tmp42, "Failed to pthread_cond_init gws_cond");
  }
  else
  {
    v28 = tq_new();
    getq = v28;
    if ( v28 )
    {
      stgd_lock = &v28->mutex;
      snprintf(packagename, 256u, "%s %s", "bmminer", "2.0.0");
      handler.sa_flags = 0;
      v29 = 36;
      handler.sa_handler = sighandler;
      sigemptyset(&handler.sa_mask);
      sigaction_0(15, &handler, &termhandler);
      sigaction_0(2, &handler, &inthandler);
      sigaction_0(6, &handler, &abrthandler);
      opt_kernel_path = v311;
      strcpy(v311, "/usr/bin");
      cgminer_path = &v310;
      v30 = _strdup(*argva);
      v31 = cgminer_path;
      v32 = v30;
      v33 = dirname(v30);
      strcpy(v31, v33);
      free(v32);
      *(_WORD *)&cgminer_path[strlen(cgminer_path)] = 47;
      logstart = 9;
      logcursor = 10;
      devcursor = 8;
      v34 = (block *)cgcalloc(104, 1u, "cgminer.c", (const char *)&_func___15372, 11499);
      do
      {
        --v29;
        *(_WORD *)&v34->hash[strlen(v34->hash)] = 48;
      }
      while ( v29 );

      v35 = strlen(v34->hash);
      v36 = -1640531527;
      v103 = v35 > 11;
      _hj_k = v35;
      v37 = -17973521;
      v38 = -1640531527;
      v39 = (unsigned __int8 *)v34;
      v40 = _hj_k;
      if ( v103 )
      {
        block = v34;
        do
        {
          v40 -= 12;
          v41 = (v39[10] << 16) + (v39[9] << 8);
          v42 = v39[3];
          v43 = v39[8];
          v44 = *v39 + (v39[2] << 16) + (v39[1] << 8);
          v45 = v39[11];
          v46 = v36 + (v39[6] << 16) + (v39[5] << 8) + v39[4] + (v39[7] << 24);
          v39 += 12;
          v47 = v37 + v43 + v41 + (v45 << 24);
          v48 = (v38 + v44 + (v42 << 24) - v46 - v47) ^ (v47 >> 13);
          v49 = (v46 - v47 - v48) ^ (v48 << 8);
          v50 = (v47 - v48 - v49) ^ (v49 >> 13);
          v51 = (v48 - v49 - v50) ^ (v50 >> 12);
          v52 = (v49 - v50 - v51) ^ (v51 << 16);
          v53 = (v50 - v51 - v52) ^ (v52 >> 5);
          v38 = (v51 - v52 - v53) ^ (v53 >> 3);
          v36 = (v52 - v53 - v38) ^ (v38 << 10);
          v37 = (v53 - v38 - v36) ^ (v36 >> 15);
        }
        while ( v40 > 11 );

        v34 = block;
      }

      v54 = v37 + _hj_k;
      switch ( v40 )
      {
        case 1u:
          goto LABEL_xB0DA;

        case 2u:
          goto LABEL_xB0D4;

        case 3u:
          goto LABEL_xB0CE;

        case 4u:
          goto LABEL_xB0C8;

        case 5u:
          goto LABEL_xB0C4;

        case 6u:
          goto LABEL_xB0BE;

        case 7u:
          goto LABEL_xB0B8;

        case 8u:
          goto LABEL_xB0B2;

        case 9u:
          goto LABEL_xB0AC;

        case 10u:
          goto LABEL_xB0A6;

        case 11u:
          v54 += v39[10] << 24;

LABEL_xB0A6:
          v54 += v39[9] << 16;

LABEL_xB0AC:
          v54 += v39[8] << 8;

LABEL_xB0B2:
          v36 += v39[7] << 24;

LABEL_xB0B8:
          v36 += v39[6] << 16;

LABEL_xB0BE:
          v36 += v39[5] << 8;

LABEL_xB0C4:
          v36 += v39[4];

LABEL_xB0C8:
          v38 += v39[3] << 24;

LABEL_xB0CE:
          v38 += v39[2] << 16;

LABEL_xB0D4:
          v38 += v39[1] << 8;

LABEL_xB0DA:
          v38 += *v39;
          break;

        default:
          break;
      }

      v34->hh.key = v34;
      v55 = (v38 - v36 - v54) ^ (v54 >> 13);
      v56 = (v36 - v54 - v55) ^ (v55 << 8);
      v57 = (v54 - v55 - v56) ^ (v56 >> 13);
      v58 = (v55 - v56 - v57) ^ (v57 >> 12);
      v59 = (v56 - v57 - v58) ^ (v58 << 16);
      v60 = (v57 - v58 - v59) ^ (v59 >> 5);
      v61 = (v58 - v59 - v60) ^ (v60 >> 3);
      v62 = (v60 - v61 - ((v59 - v60 - v61) ^ (v61 << 10))) ^ (((v59 - v60 - v61) ^ (v61 << 10)) >> 15);
      v34->hh.hashv = v62;
      v34->hh.keylen = strlen(v34->hash);
      v63 = blocks;
      if ( blocks )
      {
        tbl = blocks->hh.tbl;
        v34->hh.next = nullptr;
        p_hh = &v34->hh;
        v34->hh.tbl = tbl;
        v66 = v63->hh.tbl;
        tail = v66->tail;
        hho = v66->hho;
        tail->next = v34;
        v34->hh.prev = (char *)tail - hho;
        v66->tail = &v34->hh;
      }
      else
      {
        v34->hh.next = nullptr;
        v34->hh.prev = nullptr;
        blocks = v34;
        v187 = (UT_hash_table *)malloc(44u);
        v34->hh.tbl = v187;
        if ( !v187 )
        {
          goto LABEL_xBF48;
        }

        memset(v187, 0, sizeof(UT_hash_table));
        p_hh = &v34->hh;
        v188 = v34->hh.tbl;
        v188->tail = &v34->hh;
        v188->num_buckets = 32;
        v188->log2_num_buckets = 5;
        v188->hho = 68;
        v189 = (UT_hash_bucket *)malloc(384u);
        v188->buckets = v189;
        if ( !v189 )
        {
          goto LABEL_xBF48;
        }

        memset(v189, 0, 384u);
        v63 = v34;
        v34->hh.tbl->signature = -1609490463;
      }

      v69 = v63->hh.tbl;
      buckets = v69->buckets;
      v71 = 3 * (v62 & (v69->num_buckets - 1));
      ++v69->num_items;
      v72 = 4 * v71;
      hh_head = buckets[v71 / 3u].hh_head;
      v74 = *(unsigned int *)((char *)&buckets->count + v72) + 1;
      *(unsigned int *)((char *)&buckets->count + v72) = v74;
      v34->hh.hh_next = hh_head;
      v34->hh.hh_prev = nullptr;
      if ( hh_head )
      {
        hh_head->hh_prev = p_hh;
      }

      v75 = *(unsigned int *)((char *)&buckets->expand_mult + v72);
      *(UT_hash_handle **)((char *)&buckets->hh_head + v72) = p_hh;
      if ( v74 < 10 * (v75 + 1) || (v76 = v34->hh.tbl, v76->noexpand == 1) )
      {
LABEL_xB2E6:
        strcpy(current_hash, v34->hash);
        scan_devices.next = &scan_devices;
        scan_devices.prev = &scan_devices;
        opt_register_table(opt_config_table, "Options for both config file and command line");
        opt_register_table(opt_cmdline_table, "Options for command line only");
        opt_parse(&argca, argva, errlog);
        if ( argca != 1 )
        {
          strcpy(tmp42, "Unexpected extra commandline arguments");
          applog(3, tmp42, 1);
          _quit(1, 0);
        }

        v107 = (char *)config_loaded;
        if ( !config_loaded )
        {
          cnfbuf = (char *)cgmalloc(4096u, "cgminer.c", &_func___15372.__size[8], 2066);
          default_save_file(cnfbuf);
          if ( access(cnfbuf, 4) )
          {
            free(cnfbuf);
            cnfbuf = v107;
          }
          else
          {
            load_config(cnfbuf, nullptr);
          }
        }

        if ( opt_benchmark || opt_benchfile )
        {
          v108 = add_pool();
          v109 = (char *)cgmalloc(255u, "cgminer.c", (const char *)&_func___15372, 11535);
          v110 = opt_benchfile;
          v111 = v109;
          v108->rpc_url = v109;
          if ( v110 )
          {
            v112 = &unk_4DF7C;
          }
          else
          {
            v112 = &unk_4DF88;
          }

          v113 = *v112;
          v114 = v112[1];
          v115 = *((_WORD *)v112 + 4);
          *(_DWORD *)v111 = v113;
          *((_DWORD *)v111 + 1) = v114;
          *((_WORD *)v111 + 4) = v115;
          rpc_url = v108->rpc_url;
          v108->rpc_user = rpc_url;
          v108->rpc_pass = rpc_url;
          v108->rpc_userpass = rpc_url;
          v108->sockaddr_url = rpc_url;
          strncpy(v108->diff, "?", 7u);
          enabled = v108->enabled;
          v108->diff[7] = 0;
          if ( enabled != pool_enable::POOL_ENABLED )
          {
            v108->enabled = pool_enable::POOL_ENABLED;
            ++enabled_pools;
          }

          HIDWORD(v118) = bench_hidiff_bins;
          v119 = 0;
          v108->idle = 0;
          successful_connect = 1;
          do
          {
            v120 = 324 * v119;
            diff = (bool *)HIDWORD(v118);
            v121 = v119++;
            hex2bin((unsigned __int8 *)(HIDWORD(v118) + v121 * 160), &bench_hidiffs[v120], 160u);
            hex2bin(bench_lodiff_bins[v121], &bench_lodiffs[v120], 160u);
            HIDWORD(v118) = diff;
          }
          while ( v119 != 16 );

          set_target(bench_target, v118);
        }

        if ( !opt_version_path )
        {
          argva = (char **)tmp42;
          v319 = (int)&use_syslog;
          v318 = &opt_log_output;
          goto LABEL_xB57A;
        }

        v122 = fopen(opt_version_path, "rb");
        memset(szfilepath, 0, sizeof(szfilepath));
        if ( v122 )
        {
          v123 = fread(szfilepath, 1u, 256u, v122);
          if ( v123 > 0 )
          {
            v124 = strchr(szfilepath, 10);
            v125 = v124;
            if ( v124 )
            {
              cg_memcpy(
                g_miner_compiletime,
                szfilepath,
                v124 - szfilepath,
                "cgminer.c",
                (const char *)&_func___15372,
                11594);
              strcpy(g_miner_type, v125 + 1);
            }
            else
            {
              strcpy(g_miner_compiletime, szfilepath);
            }

            v126 = &bench_hidiff_bins[15][strlen(g_miner_compiletime) + 63];
            if ( v126[2692] == 10 )
            {
              v126[2692] = 0;
            }

            v127 = &bench_hidiff_bins[15][strlen(g_miner_compiletime) + 63];
            if ( v127[2692] == 13 )
            {
              v127[2692] = 0;
            }

            v128 = &bench_hidiff_bins[15][strlen(g_miner_type) + 63];
            if ( v128[2948] == 10 )
            {
              v128[2948] = 0;
            }

            v129 = &bench_hidiff_bins[15][strlen(g_miner_type) + 63];
            if ( v129[2948] == 13 )
            {
              argva = (char **)tmp42;
              v319 = (int)&use_syslog;
              v318 = &opt_log_output;
              v129[2948] = 0;
            }
            else
            {
              argva = (char **)tmp42;
              v319 = (int)&use_syslog;
              v318 = &opt_log_output;
            }

LABEL_xB544:
            if ( *(_BYTE *)v319 )
            {
LABEL_xB55C:
              snprintf((char *)argva, 2048u, "Miner compile time: %s type: %s", g_miner_compiletime, g_miner_type);
              applog(3, (const char *)argva, 0);
              goto LABEL_xB57A;
            }

            goto LABEL_xB54A;
          }

          v319 = (int)&use_syslog;
          if ( use_syslog )
          {
            v318 = &opt_log_output;
          }
          else
          {
            v318 = &opt_log_output;
            if ( !opt_log_output && opt_log_level <= 2 )
            {
              argva = (char **)tmp42;
              goto LABEL_xB54A;
            }
          }

          argva = (char **)tmp42;
          snprintf(tmp42, 2048u, "Read miner version file %s error %d", opt_version_path, v123);
          applog(3, (const char *)argva, 0);
          goto LABEL_xB544;
        }

        v319 = (int)&use_syslog;
        if ( use_syslog )
        {
          v318 = &opt_log_output;
        }
        else
        {
          v318 = &opt_log_output;
          if ( !opt_log_output && opt_log_level <= 2 )
          {
            argva = (char **)tmp42;

LABEL_xB54A:
            if ( *v318 || opt_log_level > 2 )
            {
              goto LABEL_xB55C;
            }

LABEL_xB57A:
            if ( opt_logfile_path )
            {
              g_logfile_enable = 1;
              strcpy(g_logfile_path, opt_logfile_path);
              if ( opt_logfile_openflag )
              {
                strcpy(g_logfile_openflag, opt_logfile_openflag);
              }

              if ( *(_BYTE *)v319 || *v318 || opt_log_level > 2 )
              {
                snprintf((char *)argva, 2048u, "Log file path: %s Open flag: %s", g_logfile_path, g_logfile_openflag);
                applog(3, (const char *)argva, 0);
              }
            }

            if ( opt_logwork_path )
            {
              memset(szfilepath, 0, sizeof(szfilepath));
              if ( opt_logwork_asicnum )
              {
                if ( !*opt_logwork_asicnum )
                {
                  v184 = argva;
                  *argva = *(char **)"Log work asic num empty";
                  strcpy((char *)v184 + 4, "work asic num empty");
                  applog(3, (const char *)argva, 1);
                  quit(1);
                }

                v130 = strtol(opt_logwork_asicnum, nullptr, 10);
                v131 = v130 == 32;
                if ( v130 != 32 )
                {
                  v131 = v130 == 1;
                }

                g_logwork_asicnum = v130;
                if ( !v131 && v130 != 64 )
                {
                  v132 = argva;
                  *argva = *(char **)"Log work asic num must be 1, 32, 64";
                  strcpy((char *)v132 + 4, "work asic num must be 1, 32, 64");
                  applog(3, (const char *)argva, 1);
                  quit(1);
                }

                if ( *(_BYTE *)v319 || *v318 || opt_log_level > 2 )
                {
                  snprintf(
                    (char *)argva,
                    2048u,
                    "Log work path: %s Asic num: %s",
                    opt_logwork_path,
                    opt_logwork_asicnum);
                  applog(3, (const char *)argva, 0);
                }
              }

              else if ( *(_BYTE *)v319 || *v318 || opt_log_level > 2 )
              {
                snprintf((char *)argva, 2048u, "Log work path: %s", opt_logwork_path);
                applog(3, (const char *)argva, 0);
              }

              sprintf(szfilepath, "%s.txt", opt_logwork_path);
              g_logwork_file = fopen(szfilepath, word_4DE5C);
              if ( *(_BYTE *)v319 || *v318 || opt_log_level > 2 )
              {
                snprintf((char *)argva, 2048u, "Log work open file %s", szfilepath);
                applog(3, (const char *)argva, 0);
              }

              v133 = g_logwork_asicnum;
              if ( g_logwork_asicnum == 1 )
              {
                sprintf(szfilepath, "%s%02d.txt", opt_logwork_path, 1);
                g_logwork_files[0] = fopen(szfilepath, word_4DE5C);
                if ( *(_BYTE *)v319 || *v318 || opt_log_level > 2 )
                {
                  snprintf((char *)argva, 2048u, "Log work open asic %d file %s", g_logwork_asicnum, szfilepath);
                  applog(3, (const char *)argva, 0);
                }
              }
              else
              {
                v134 = g_logwork_asicnum == 32;
                if ( g_logwork_asicnum != 32 )
                {
                  v134 = g_logwork_asicnum == 64;
                }

                if ( v134 && g_logwork_asicnum >= 0 )
                {
                  v135 = &g_logwork_file;
                  v136 = 0;
                  v137 = (char *)argva;
                  v138 = (unsigned __int8 *)v319;
                  do
                  {
                    sprintf(szfilepath, "%s%02d_%02d.txt", opt_logwork_path, v133, v136);
                    v139 = fopen(szfilepath, word_4DE5C);
                    v140 = *v138;
                    v135[1] = v139;
                    ++v135;
                    if ( v140 || *v318 || opt_log_level > 2 )
                    {
                      snprintf(v137, 2048u, "Log work open asic %d file %s", g_logwork_asicnum, szfilepath);
                      applog(3, v137, 0);
                    }

                    v133 = g_logwork_asicnum;
                    ++v136;
                  }
                  while ( g_logwork_asicnum >= v136 );
                }
              }

              if ( opt_logwork_diff )
              {
                v141 = &opt_logwork_diff;
                v142 = 0;
                v143 = v318;
                v144 = (char *)argva;
                do
                {
                  sprintf(szfilepath, "%s_diff_%02d.txt", opt_logwork_path, v142);
                  v145 = fopen(szfilepath, word_4DE5C);
                  v146 = (_BYTE *)v319;
                  *((_DWORD *)v141 + 1) = v145;
                  v141 += 4;
                  if ( *v146 || *v143 || opt_log_level > 2 )
                  {
                    snprintf(v144, 2048u, "Log work open diff file %s", szfilepath);
                    applog(3, v144, 0);
                  }

                  ++v142;
                }
                while ( v142 != 65 );
              }
            }

            if ( *(_BYTE *)v319 || *v318 || opt_log_level > 3 )
            {
              snprintf((char *)argva, 2048u, "Started %s", packagename);
              applog(4, (const char *)argva, 0);
            }

            if ( !cnfbuf )
            {
LABEL_xB970:
              *(_WORD *)&opt_kernel_path[strlen(opt_kernel_path)] = 47;
              if ( want_per_device_stats )
              {
                *v318 = 1;
              }

              else if ( !*v318 )
              {
                setlogmask(63);
                goto LABEL_xB9AA;
              }

              setlogmask(255);

LABEL_xB9AA:
              v149 = 0;
              if ( opt_scantime < 0 )
              {
                opt_scantime = 60;
              }

              total_control_threads = 8;
              v150 = (thr_info *)cgcalloc(8, 64u, "cgminer.c", (const char *)&_func___15372, 11750);
              gwsched_thr_id = 0;
              control_thr = v150;
              fill_device_drv(&bitforce_drv);
              fill_device_drv(&modminer_drv);
              fill_device_drv(&bitmain_drv);
              fill_device_drv(&bitmain_c5_drv);
              bitforce_drv.drv_detect(0);
              modminer_drv.drv_detect(0);
              bitmain_drv.drv_detect(0);
              bitmain_c5_drv.drv_detect(0);
              v151 = total_devices;
              mining_threads = 0;
              if ( total_devices > 0 )
              {
                do
                {
                  v152 = devices[v149++];
                  enable_device(v152);
                  v151 = total_devices;
                }
                while ( total_devices > v149 );
              }

              if ( !v151 )
              {
                v183 = argva;
                *argva = *(char **)"All devices disabled, cannot mint!";
                strcpy((char *)v183 + 4, "devices disabled, cannot mint!");
                applog(3, (const char *)argva, 1);
                _quit(1, 0);
              }

              most_devices = v151;
              if ( !temp_cutoff_str )
              {
                if ( pthread_rwlock_rdlock(&devices_lock) )
                {
                  rd_lock_0((pthread_rwlock_t *)&_func___12716, (const char *)1308, v165, (const int)v166);
                }

                if ( total_devices > 0 )
                {
                  v166 = devices;
                  v167 = &devices[total_devices];
                  do
                  {
                    v169 = (int)*v166++;
                    v168 = v169;
                    if ( !*(_DWORD *)(v169 + 184) )
                    {
                      *(_DWORD *)(v168 + 184) = 95;
                    }
                  }
                  while ( v166 != v167 );
                }

                rd_unlock(&devices_lock, (const char *)&_func___12716, (const char *)1317, (const int)v166);
                goto LABEL_xBC7A;
              }

              v153 = strtok(temp_cutoff_str, ",");
              if ( v153 )
              {
                v154 = (char *)argva;
                v314 = (void (**)(void))&selective_yield;
                v155 = 0;
                do
                {
                  if ( total_devices <= v155 )
                  {
                    strcpy(v154, "Too many values passed to set temp cutoff");
                    applog(3, v154, 1);
                    quit(1);
                  }

                  v158 = strtol(v153, nullptr, 10);
                  if ( v158 > 200 )
                  {
                    strcpy(v154, "Invalid value passed to set temp cutoff");
                    applog(3, v154, 1);
                    quit(1);
                  }

                  if ( pthread_rwlock_rdlock(&devices_lock) )
                  {
                    rd_lock_0((pthread_rwlock_t *)&_func___12716, (const char *)1301, v159, v160);
                  }

                  devices[v155]->cutofftemp = v158;
                  if ( pthread_rwlock_unlock(&devices_lock) )
                  {
                    rw_unlock_1((pthread_rwlock_t *)&_func___12716, (const char *)1303, v156, v157);
                  }

                  ++v155;
                  (*v314)();
                  v153 = strtok(nullptr, ",");
                }
                while ( v153 );

                if ( v155 != 1 )
                {
                  goto LABEL_xBC7A;
                }
              }
              else
              {
                v158 = 0;
                v155 = 0;
              }

              if ( pthread_rwlock_rdlock(&devices_lock) )
              {
                rd_lock_0((pthread_rwlock_t *)&_func___12716, (const char *)1324, v161, (const int)v162);
              }

              if ( v155 < total_devices )
              {
                v163 = &devices[v155];
                v162 = &devices[total_devices];
                do
                {
                  v164 = (int)*v163++;
                  *(_DWORD *)(v164 + 184) = v158;
                }
                while ( v163 != v162 );
              }

              rd_unlock(&devices_lock, (const char *)&_func___12716, (const char *)1330, (const int)v162);

LABEL_xBC7A:
              if ( total_devices > 0 )
              {
                v170 = devices;
                v171 = &devices[total_devices];
                do
                {
                  v172 = (int)*v170++;
                  *(_DWORD *)(v172 + 312) = 99999999;
                }
                while ( v170 != v171 );
              }

              if ( !opt_compact )
              {
                v173 = logstart + most_devices + 1;
                logstart += most_devices;
                logcursor = v173;
              }

              if ( !total_pools )
              {
                if ( *(_BYTE *)v319 || *v318 || opt_log_level > 3 )
                {
                  v194 = argva;
                  *argva = *(char **)"Need to specify at least one pool server.";
                  strcpy((char *)v194 + 4, " to specify at least one pool server.");
                  applog(4, (const char *)argva, 0);
                }

                v195 = argva;
                *argva = *(char **)"Pool setup failed";
                strcpy((char *)v195 + 4, " setup failed");
                applog(3, (const char *)argva, 1);
                _quit(1, 0);
              }

              v317 = &pools;
              if ( total_pools > 0 )
              {
                v174 = 0;
                v175 = pools;
                do
                {
                  v176 = v175[v174];
                  rpc_userpass = v176->rpc_userpass;
                  v176->cgminer_stats.getwork_wait_min.tv_sec = 99999999;
                  v176->cgminer_pool_stats.getwork_wait_min.tv_sec = 99999999;
                  if ( !rpc_userpass )
                  {
                    if ( !v176->rpc_pass )
                    {
                      v176->rpc_pass = (char *)calloc(1u, 1u);
                    }

                    rpc_user = v176->rpc_user;
                    if ( !rpc_user )
                    {
                      LOBYTE(v218) = 0;
                      snprintf(
                        (char *)argva,
                        2048u,
                        "No login credentials supplied for pool %u %s",
                        v174,
                        v176->rpc_url);
                      v296 = argva;
                      goto LABEL_xCDEE;
                    }

                    v179 = strlen(rpc_user);
                    v180 = v179 + strlen(v176->rpc_pass) + 2;
                    v181 = (char *)cgmalloc(v180, "cgminer.c", (const char *)&_func___15372, 11859);
                    rpc_pass = v176->rpc_pass;
                    v176->rpc_userpass = v181;
                    snprintf(v181, v180, "%s:%s", v176->rpc_user, rpc_pass);
                    v175 = *v317;
                  }

                  ++v174;
                }
                while ( total_pools > v174 );
              }

              v190 = *(unsigned __int8 *)v319;
              currentpool = **v317;
              if ( v190 )
              {
                openlog("bmminer", 1, 8);
              }

              if ( opt_stderr_cmd )
              {
                if ( pipe((int *)argva) < 0 )
                {
                  perror("pipe - failed to create pipe for --monitor");
                  exit(1);
                }

                fflush((FILE *)stderr);
                if ( dup2((int)argva[1], 2) < 0 )
                {
                  perror("dup2 - failed to alias stderr to write end of pipe for --monitor");
                  exit(1);
                }

                if ( close((int)argva[1]) < 0 )
                {
                  perror("close - failed to close write end of pipe for --monitor");
                  exit(1);
                }

                v191 = signal(13, (__sighandler_t)1);
                if ( signal(13, (__sighandler_t)1) == (__sighandler_t)-1 || v191 == (__sighandler_t)-1 )
                {
                  perror("signal - failed to edit signal mask for --monitor");
                  exit(1);
                }

                v192 = fork();
                v193 = v192;
                forkpid = v192;
                if ( v192 < 0 )
                {
                  perror("fork - failed to fork child process for --monitor");
                  exit(1);
                }

                if ( !v192 )
                {
                  if ( dup2((int)*argva, 0) >= 0 )
                  {
                    close((int)*argva);
                    execl("/bin/bash", "/bin/bash", "-c", opt_stderr_cmd, v193);
                    perror("execl - in child failed to exec user specified command for --monitor");
                    exit(1);
                  }

                  perror("dup2 - in child, failed to alias read end of pipe to stdin for --monitor");
                  exit(1);
                }

                if ( close((int)*argva) < 0 )
                {
                  perror("close - failed to close read end of pipe for --monitor");
                  exit(1);
                }
              }

              mining_thr = (thr_info **)cgcalloc(mining_threads, 4u, "cgminer.c", (const char *)&_func___15372, 11876);
              if ( mining_threads > 0 )
              {
                v196 = 0;
                do
                {
                  v197 = mining_thr;
                  v198 = (thr_info *)cgcalloc(1, 64u, "cgminer.c", (const char *)&_func___15372, 11880);
                  v199 = mining_threads;
                  v197[v196++] = v198;
                }
                while ( v199 > v196 );
              }

              if ( total_devices > 0 )
              {
                v200 = 0;
                _hj_k = 0;
                do
                {
                  v201 = 0;
                  v202 = devices[_hj_k];
                  v203 = (thr_info **)cgmalloc(
                                        4 * (v202->threads + 1),
                                        "cgminer.c",
                                        (const char *)&_func___15372,
                                        11889);
                  threads = v202->threads;
                  v202->thr = v203;
                  v203[threads] = nullptr;
                  v202->status = alive::LIFE_INIT;
                  if ( threads > 0 )
                  {
                    do
                    {
                      while ( 1 )
                      {
                        thread = get_thread(v200);
                        drv = v202->drv;
                        v207 = thread;
                        thread->id = v200;
                        thread->cgpu = v202;
                        thread_prepare = (int (*)(void))drv->thread_prepare;
                        thread->device_thread = v201;
                        if ( thread_prepare() )
                        {
                          if ( thr_info_create(v207, nullptr, start, v207) )
                          {
                            snprintf((char *)argva, 2048u, "thread %d create failed", v207->id);
                            applog(3, (const char *)argva, 1);
                            _quit(1, 0);
                          }

                          deven = v202->deven;
                          v202->thr[v201] = v207;
                          if ( deven != dev_enable::DEV_DISABLED )
                          {
                            break;
                          }
                        }

                        ++v201;
                        ++v200;
                        if ( v202->threads <= v201 )
                        {
                          goto LABEL_xC452;
                        }
                      }

                      if ( opt_debug && (*(_BYTE *)v319 || *v318 || opt_log_level > 6) )
                      {
                        snprintf((char *)argva, 2048u, "Pushing sem post to thread %d", v207->id);
                        applog(7, (const char *)argva, 0);
                      }

                      ++v201;
                      ++v200;
                      cgsem_post(&v207->sem, "cgminer.c", (const char *)&_func___15372, 11917);
                    }
                    while ( v202->threads > v201 );
                  }

LABEL_xC452:
                  v103 = total_devices <= (int)++_hj_k;
                }
                while ( !v103 );
              }

              if ( opt_benchmark || (v210 = (int)opt_benchfile) != 0 )
              {
begin_bench:
                v211 = (int *)g_local_mhashes_dones;
                total_mhashes_done = 0.0;
                do
                {
                  *(_QWORD *)v211 = 0;
                  v211 += 2;
                }
                while ( v211 != &g_local_mhashes_index );

                g_local_mhashes_index = 0;
                if ( total_devices > 0 )
                {
                  v212 = devices;
                  v213 = &devices[total_devices];
                  do
                  {
                    v214 = (int)*v212++;
                    *(_QWORD *)(v214 + 80) = 0;
                    *(_QWORD *)(v214 + 48) = 0;
                  }
                  while ( v212 != v213 );
                }

                if ( sysinfo_0((struct sysinfo *)szfilepath) )
                {
                  if ( *(_BYTE *)v319 || *v318 || opt_log_level > 5 )
                  {
                    v215 = *_errno_location();
                    v216 = strerror(v215);
                    snprintf((char *)argva, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v215, v216);
                    applog(6, (const char *)argva, 0);
                  }

                  total_tv_end_sys = time(nullptr);
                  total_tv_start_sys = time(nullptr);
                }
                else
                {
                  total_tv_end_sys = *(_DWORD *)szfilepath;
                  total_tv_start_sys = *(_DWORD *)szfilepath;
                }

                cgtime(&total_tv_start);
                cgtime(&total_tv_end);
                cgtime(&tv_hashmeter);
                get_datestamp(datestamp, 40u, &total_tv_start);
                v217 = control_thr;
                watchpool_thr_id = 2;
                if ( thr_info_create(control_thr + 2, nullptr, (void *(*)(void *))watchpool_thread, nullptr) )
                {
                  v298 = argva;
                  *argva = *(char **)"watchpool thread create failed";
                  strcpy((char *)v298 + 4, "hpool thread create failed");
                  applog(3, (const char *)argva, 1);
                  _quit(1, 0);
                }

                pthread_detach(v217[2].pth);
                watchdog_thr_id = 3;
                v312 = control_thr;
                v218 = thr_info_create(control_thr + 3, nullptr, watchdog_thread, nullptr);
                if ( v218 )
                {
                  v297 = argva;
                  *argva = *(char **)"watchdog thread create failed";
                  strcpy((char *)v297 + 4, "hdog thread create failed");
                  applog(3, (const char *)argva, 1);
                  _quit(1, 0);
                }

                pthread_detach(v312[3].pth);
                api_thr_id = 5;
                if ( thr_info_create(control_thr + 5, nullptr, api_thread, &control_thr[5]) )
                {
                  v299 = argva;
                  *argva = *(char **)"API thread create failed";
                  strcpy((char *)v299 + 4, "thread create failed");
                  v296 = argva;

LABEL_xCDEE:
                  applog(3, (const char *)v296, 1);
                  _quit(1, v218);
                }

                if ( total_control_threads != 8 )
                {
                  snprintf(
                    (char *)argva,
                    2048u,
                    "incorrect total_control_threads (%d) should be 8",
                    total_control_threads);
                  applog(3, (const char *)argva, 1);
                  _quit(1, 0);
                }

                if ( nice(-10) )
                {
                  v314 = (void (**)(void))&selective_yield;
                  v316 = &opt_log_level;
                  block = (block *)&opt_debug;
                  v315 = &opt_work_update;
                }
                else
                {
                  block = (block *)&opt_debug;
                  if ( opt_debug )
                  {
                    if ( *(_BYTE *)v319 || *v318 )
                    {
                      v316 = &opt_log_level;

LABEL_xC804:
                      v235 = argva;
                      v314 = (void (**)(void))&selective_yield;
                      v315 = &opt_work_update;
                      *argva = *(char **)"Unable to set thread to high priority";
                      strcpy((char *)v235 + 4, "le to set thread to high priority");
                      applog(7, (const char *)argva, 0);
                      goto LABEL_xC830;
                    }

                    v316 = &opt_log_level;
                    if ( opt_log_level > 6 )
                    {
                      goto LABEL_xC804;
                    }

                    v314 = (void (**)(void))&selective_yield;
                    v315 = &opt_work_update;
                  }
                  else
                  {
                    v314 = (void (**)(void))&selective_yield;
                    v316 = &opt_log_level;
                    v315 = &opt_work_update;
                  }
                }

LABEL_xC830:
                if ( *v315 )
                {
                  goto LABEL_xCC14;
                }

                while ( 1 )
                {
                  v236 = stgd_lock;
                  *v315 = 0;
                  if ( pthread_mutex_lock(v236) )
                  {
                    mutex_lock_2((pthread_mutex_t *)&_func___15372, (const char *)12092, v237, v238);
                  }

                  num_items = (signed int)staged_work;
                  if ( staged_work )
                  {
                    num_items = staged_work->hh.tbl->num_items;
                    if ( num_items > 1 )
                    {
                      work_filled = 1;
                      pthread_cond_wait(&gws_cond, stgd_lock);
                      num_items = (signed int)staged_work;
                      if ( staged_work )
                      {
                        num_items = staged_work->hh.tbl->num_items;
                      }
                    }
                  }

                  if ( pthread_mutex_unlock(stgd_lock) )
                  {
                    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___15372, (const char *)12103, v240, v241);
                  }

                  (*v314)();
                  if ( num_items > 1 )
                  {
                    work_filled = 1;
                    work = hash_pop(0);
                    if ( work )
                    {
                      discard_work(&work, "cgminer.c", (const char *)&_func___15372, 12115);
                    }

                    goto LABEL_xC830;
                  }

                  if ( work )
                  {
                    discard_work(&work, "cgminer.c", (const char *)&_func___15372, 12123);
                  }

                  work = make_work();
                  while ( 1 )
                  {
                    v243 = current_pool();
                    _hj_k = (unsigned int)v243;
                    if ( pool_strategy_0 == pool_strategy::POOL_BALANCE )
                    {
                      _hj_k = (unsigned int)select_balanced(v243);
                      goto LABEL_xC8B6;
                    }

                    if ( pool_strategy_0 != pool_strategy::POOL_LOADBALANCE )
                    {
                      goto LABEL_xC8B6;
                    }

                    v244 = total_pools;
                    if ( total_pools <= 0 )
                    {
                      goto LABEL_xC9D2;
                    }

                    if ( (**v317)->quota_gcd <= (**v317)->quota_used )
                    {
                      v245 = *v317;
                      v246 = *v317;
                      v247 = 0;
                      while ( ++v247 != total_pools )
                      {
                        v248 = v246[1];
                        ++v246;
                        if ( v248->quota_used < v248->quota_gcd )
                        {
                          goto LABEL_xC9E4;
                        }
                      }

                      v249 = (int)&(*v317)[total_pools];
                      do
                      {
                        v250 = (int)*v245++;
                        *(_DWORD *)(v250 + 64) = 0;
                      }
                      while ( v245 != (pool **)v249 );

LABEL_xC9D2:
                      if ( v244 <= ++rotating_pool_13439 )
                      {
                        rotating_pool_13439 = 0;
                      }
                    }

LABEL_xC9E4:
                    v251 = 0;
                    v252 = (bool *)*v317;
                    while ( v244 > v251 )
                    {
                      v253 = rotating_pool_13439;
                      v254 = *(pool **)&v252[4 * rotating_pool_13439];
                      quota_used = v254->quota_used;
                      quota_gcd = v254->quota_gcd;
                      v254->quota_used = quota_used + 1;
                      if ( quota_used < quota_gcd )
                      {
                        diff = v252;
                        v257 = pool_unusable(v254);
                        v252 = diff;
                        if ( !v257 )
                        {
                          _hj_k = (unsigned int)v254;
                          goto LABEL_xC8B6;
                        }
                      }

                      ++v251;
                      rotating_pool_13439 = v253 + 1;
                      if ( v244 <= v253 + 1 )
                      {
                        rotating_pool_13439 = 0;
                      }
                    }

                    if ( v244 > 0 )
                    {
                      v258 = 0;
                      while ( 1 )
                      {
                        v259 = priority_pool(v258);
                        if ( !pool_unusable(v259) )
                        {
                          break;
                        }

                        if ( ++v258 >= total_pools )
                        {
                          goto LABEL_xC8B6;
                        }
                      }

                      v260 = _hj_k;
                      if ( v259 )
                      {
                        v260 = (unsigned int)v259;
                      }

                      _hj_k = v260;
                    }

LABEL_xC8B6:
                    if ( block->hash[0] )
                    {
                      if ( *(_BYTE *)v319 || *v318 || *v316 > 6 )
                      {
                        snprintf((char *)argva, 2048u, "Selecting pool %d for work", *(_DWORD *)_hj_k);
                        applog(7, (const char *)argva, 0);
                      }
                    }

                    if ( !pool_unusable((pool *)_hj_k) )
                    {
                      break;
                    }

                    switch_pools(nullptr);
                    v242 = current_pool();
                    _hj_k = (unsigned int)v242;
                    if ( pool_strategy_0 == pool_strategy::POOL_BALANCE )
                    {
                      _hj_k = (unsigned int)select_balanced(v242);
                      goto LABEL_xC922;
                    }

                    if ( pool_strategy_0 != pool_strategy::POOL_LOADBALANCE )
                    {
                      goto LABEL_xC922;
                    }

                    v261 = total_pools;
                    if ( total_pools <= 0 )
                    {
                      goto LABEL_xCAEE;
                    }

                    if ( (**v317)->quota_gcd <= (**v317)->quota_used )
                    {
                      v262 = *v317;
                      v263 = *v317;
                      v264 = 0;
                      while ( ++v264 != total_pools )
                      {
                        v265 = v263[1];
                        ++v263;
                        if ( v265->quota_used < v265->quota_gcd )
                        {
                          goto LABEL_xCB00;
                        }
                      }

                      v266 = (int)&(*v317)[total_pools];
                      do
                      {
                        v267 = (int)*v262++;
                        *(_DWORD *)(v267 + 64) = 0;
                      }
                      while ( v262 != (pool **)v266 );

LABEL_xCAEE:
                      if ( ++rotating_pool_13439 >= v261 )
                      {
                        rotating_pool_13439 = 0;
                      }
                    }

LABEL_xCB00:
                    v268 = 0;
                    v269 = (bool *)*v317;
                    while ( v268 < v261 )
                    {
                      v270 = rotating_pool_13439;
                      v271 = *(pool **)&v269[4 * rotating_pool_13439];
                      v272 = v271->quota_used;
                      v273 = v271->quota_gcd;
                      v271->quota_used = v272 + 1;
                      if ( v272 < v273 )
                      {
                        diff = v269;
                        v274 = pool_unusable(v271);
                        v269 = diff;
                        if ( !v274 )
                        {
                          _hj_k = (unsigned int)v271;
                          goto LABEL_xC922;
                        }
                      }

                      ++v268;
                      rotating_pool_13439 = v270 + 1;
                      if ( v270 + 1 >= v261 )
                      {
                        rotating_pool_13439 = 0;
                      }
                    }

                    if ( v261 > 0 )
                    {
                      v275 = 0;
                      while ( 1 )
                      {
                        v276 = priority_pool(v275);
                        if ( !pool_unusable(v276) )
                        {
                          break;
                        }

                        if ( ++v275 >= total_pools )
                        {
                          goto LABEL_xC922;
                        }
                      }

                      v277 = _hj_k;
                      if ( v276 )
                      {
                        v277 = (unsigned int)v276;
                      }

                      _hj_k = v277;
                    }

LABEL_xC922:
                    if ( block->hash[0] )
                    {
                      if ( *(_BYTE *)v319 || *v318 || *v316 > 6 )
                      {
                        snprintf((char *)argva, 2048u, "Selecting pool %d for work", *(_DWORD *)_hj_k);
                        applog(7, (const char *)argva, 0);
                      }
                    }

                    if ( pool_unusable((pool *)_hj_k) )
                    {
                      cgsleep_ms(11);
                    }
                  }

                  if ( *(_BYTE *)(_hj_k + 640) )
                  {
                    gen_stratum_work((pool *)_hj_k, work);
                    if ( block->hash[0] )
                    {
                      if ( *(_BYTE *)v319 || *v318 || *v316 > 6 )
                      {
                        v295 = argva;
                        *argva = *(char **)"Generated stratum work";
                        strcpy((char *)v295 + 4, "rated stratum work");
                        applog(7, (const char *)argva, 0);
                      }
                    }

                    goto LABEL_xCC00;
                  }

                  if ( opt_benchfile )
                  {
                    get_benchfile_work(work);
                    if ( block->hash[0] && (*(_BYTE *)v319 || *v318 || *v316 > 6) )
                    {
                      v278 = "Generated benchfile work";
                      goto LABEL_xCBE8;
                    }

                    goto LABEL_xCC00;
                  }

                  if ( !opt_benchmark )
                  {
                    goto LABEL_xC830;
                  }

                  get_benchmark_work(work);
                  if ( block->hash[0] && (*(_BYTE *)v319 || *v318 || *v316 > 6) )
                  {
                    v278 = "Generated benchmark work";

LABEL_xCBE8:
                    v279 = *(char **)v278;
                    v280 = *((char **)v278 + 1);
                    v281 = *((char **)v278 + 2);
                    v282 = *((char **)v278 + 3);
                    v283 = (char **)(v278 + 16);
                    v284 = argva;
                    *argva = v279;
                    v284[1] = v280;
                    v284[2] = v281;
                    v284[3] = v282;
                    v284 += 4;
                    v285 = v283[1];
                    v286 = v283[2];
                    *v284 = *v283;
                    v284[1] = v285;
                    *((_BYTE *)v284 + 8) = (_BYTE)v286;
                    applog(7, (const char *)argva, 0);
                  }

LABEL_xCC00:
                  stage_work(work);
                  work = nullptr;
                  if ( *v315 )
                  {
LABEL_xCC14:
                    if ( *(_BYTE *)v319 || *v318 || *v316 > 5 )
                    {
                      v287 = argva;
                      *argva = *(char **)"Work update message received";
                      strcpy((char *)v287 + 4, " update message received");
                      applog(6, (const char *)argva, 0);
                    }

                    cgtime(&update_tv_start);
                    if ( pthread_rwlock_rdlock(&mining_thr_lock) )
                    {
                      rd_lock_0((pthread_rwlock_t *)(&_func___12716.__align + 5), (const char *)5402, v288, v289);
                    }

                    if ( mining_threads > 0 )
                    {
                      v290 = mining_thr;
                      v291 = &mining_thr[mining_threads];
                      do
                      {
                        v292 = (int)*v290++;
                        *(_BYTE *)(v292 + 63) = 1;
                      }
                      while ( v290 != v291 );
                    }

                    if ( pthread_rwlock_unlock(&mining_thr_lock) )
                    {
                      rw_unlock_1((pthread_rwlock_t *)(&_func___12716.__align + 5), (const char *)5409, v293, v294);
                    }

                    (*v314)();
                  }
                }
              }

              v219 = total_pools;
              v220 = enabled_pools;
              v221 = *v317;
              while ( v210 < v219 )
              {
                v222 = v221[v210++];
                v223 = v222->enabled;
                v222->idle = 1;
                if ( v223 != pool_enable::POOL_ENABLED )
                {
                  ++v220;
                  v222->enabled = pool_enable::POOL_ENABLED;
                }
              }

              enabled_pools = v220;
              if ( *(_BYTE *)v319 || *v318 || opt_log_level > 4 )
              {
                v224 = argva;
                *argva = *(char **)"Probing for an alive pool";
                strcpy((char *)v224 + 4, "ing for an alive pool");
                applog(5, (const char *)argva, 0);
              }

              v225 = v317;
              for ( i = 0; i < total_pools; ++i )
              {
                v227 = (*v225)[i];
                v227->testing = 1;
                pthread_create(&v227->test_thread, nullptr, start_routine, v227);
              }

              v228 = 60;
              do
              {
                sleep(1u);
                if ( pools_active )
                {
                  break;
                }

                --v228;
              }
              while ( v228 );

              v229 = v318;
              v230 = 0;
              v231 = (char *)argva;
              v232 = (thr_info *)v319;
              while ( 1 )
              {
                if ( pools_active )
                {
                  goto begin_bench;
                }

                if ( v230 )
                {
                  v233 = &use_curses;

LABEL_xC7A8:
                  if ( !*v233 )
                  {
                    goto LABEL_xC7AE;
                  }
                }
                else
                {
                  if ( (LOBYTE(v232->id) || *v229 || opt_log_level > 2)
                    && ((strcpy(v231, "No servers were found that could be used to get work from."),
                         applog(3, v231, 0),
                         LOBYTE(v232->id))
                     || *v229)
                    || opt_log_level > 2 )
                  {
                    strcpy(v231, "Please check the details from the list below of the servers you have input");
                    applog(3, v231, 0);
                    if ( LOBYTE(v232->id) || *v229 )
                    {
                      goto LABEL_xCFB8;
                    }
                  }

                  if ( opt_log_level > 2 )
                  {
LABEL_xCFB8:
                    strcpy(
                      v231,
                      "Most likely you have input the wrong URL, forgotten to add a port, or have not set up workers");
                    applog(3, v231, 0);
                  }

                  v300 = v232;
                  v301 = v229;
                  v302 = v231;
                  v303 = 0;
                  v304 = v300;
                  while ( v303 < total_pools )
                  {
                    v305 = (*v317)[v303];
                    if ( LOBYTE(v304->id) || *v301 || opt_log_level > 3 )
                    {
                      line = v305->rpc_url;
                      v308 = v305->rpc_user;
                      v309 = v305->rpc_pass;
                      v312 = v304;
                      snprintf(v302, 2048u, "Pool: %d  URL: %s  User: %s  Password: %s", v303, line, v308, v309);
                      applog(4, v302, 0);
                      v304 = v312;
                    }

                    ++v303;
                  }

                  v231 = v302;
                  v229 = v301;
                  v232 = v304;
                  if ( !use_curses )
                  {
LABEL_xC7AE:
                    v234 = argva;
                    *argva = *(char **)"No servers could be used! Exiting.";
                    strcpy((char *)v234 + 4, "ervers could be used! Exiting.");
                    applog(3, (const char *)argva, 1);
                    _quit(0, 0);
                  }

                  if ( LOBYTE(v304->id) || *v229 || opt_log_level > 2 )
                  {
                    diff = &use_curses;
                    strcpy(v231, "Press any key to exit, or cgminer will wait indefinitely for an alive pool.");
                    applog(3, v231, 0);
                    v230 = 1;
                    v233 = diff;
                    goto LABEL_xC7A8;
                  }

                  v230 = 1;
                }
              }
            }

            if ( *(_BYTE *)v319 || *v318 || opt_log_level > 4 )
            {
              snprintf((char *)argva, 2048u, "Loaded configuration file %s", cnfbuf);
              applog(5, (const char *)argva, 0);
            }

            if ( fileconf_load == -1 )
            {
              if ( *(_BYTE *)v319 || *v318 || opt_log_level > 3 )
              {
                v185 = argva;
                *argva = *(char **)"Error in configuration file, partially loaded.";
                strcpy((char *)v185 + 4, "r in configuration file, partially loaded.");
                applog(4, (const char *)argva, 0);
              }

              if ( use_curses && (*(_BYTE *)v319 || *v318 || opt_log_level > 3) )
              {
                v186 = argva;
                *argva = *(char **)"Start cgminer with -T to see what failed to load.";
                strcpy((char *)v186 + 4, "t cgminer with -T to see what failed to load.");
                applog(4, (const char *)argva, 0);
              }

              goto LABEL_xB95A;
            }

            if ( !fileconf_load )
            {
              if ( *(_BYTE *)v319 || *v318 || (v316 = &opt_log_level, opt_log_level > 3) )
              {
                v147 = argva;
                *argva = *(char **)"Fatal JSON error in configuration file.";
                strcpy((char *)v147 + 4, "l JSON error in configuration file.");
                applog(4, (const char *)argva, 0);
                if ( *(_BYTE *)v319 || *v318 )
                {
                  goto LABEL_xB93A;
                }

                v316 = &opt_log_level;
              }

              if ( *v316 > 3 )
              {
LABEL_xB93A:
                v148 = argva;
                *argva = *(char **)"Configuration file could not be used.";
                strcpy((char *)v148 + 4, "iguration file could not be used.");
                applog(4, (const char *)argva, 0);
              }
            }

LABEL_xB95A:
            free(cnfbuf);
            cnfbuf = nullptr;
            goto LABEL_xB970;
          }
        }

        argva = (char **)tmp42;
        snprintf(tmp42, 2048u, "Open miner version file %s error", opt_version_path);
        applog(3, (const char *)argva, 0);
        goto LABEL_xB544;
      }

      v77 = 24 * v76->num_buckets;
      v78 = (UT_hash_bucket *)malloc(v77);
      v79 = v78;
      if ( v78 )
      {
        memset(v78, 0, v77);
        v80 = v34->hh.tbl;
        num_buckets = v80->num_buckets;
        v82 = v80->num_items;
        log2_num_buckets = v80->log2_num_buckets;
        v80->nonideal_items = 0;
        v84 = v82 >> (log2_num_buckets + 1);
        _hj_k = 2 * num_buckets - 1;
        if ( (_hj_k & v82) != 0 )
        {
          v85 = v84 + 1;
        }
        else
        {
          v85 = v84;
        }

        v80->ideal_chain_maxlen = v85;
        if ( num_buckets )
        {
          v86 = (block *)v80->buckets;
          v318 = (bool *)v34;
          v87 = nullptr;
          v88 = v80;
          block = v86;
          v319 = 12 * num_buckets;
          do
          {
            v89 = *(UT_hash_handle **)&v87[(_DWORD)block];
            if ( v89 )
            {
              v90 = v88;
              v91 = v85;
              do
              {
                hashv = v89->hashv;
                hh_next = v89->hh_next;
                v94 = _hj_k & hashv;
                v95 = (thr_info *)&v79[_hj_k & hashv];
                v96 = v95->device_thread + 1;
                v95->device_thread = v96;
                if ( v91 < v96 )
                {
                  ++v90->nonideal_items;
                  diff = v87;
                  v312 = v95;
                  *(_DWORD *)&v95->primary_thread = v96 / v91;
                }

                v97 = v79[v94].hh_head;
                v89->hh_prev = nullptr;
                v89->hh_next = v97;
                if ( v97 )
                {
                  v97->hh_prev = v89;
                }

                v79[v94].hh_head = v89;
                v89 = hh_next;
              }
              while ( hh_next );

              v85 = v91;
              v88 = v90;
            }

            v87 += 12;
          }
          while ( v87 != (bool *)v319 );

          v34 = (block *)v318;
        }
        else
        {
          block = (block *)v80->buckets;
        }

        free(block);
        v98 = v34->hh.tbl;
        nonideal_items = v98->nonideal_items;
        v100 = v98->num_items;
        v101 = v98->num_buckets;
        v102 = v98->log2_num_buckets;
        v98->buckets = v79;
        v103 = nonideal_items > v100 >> 1;
        v104 = 2 * v101;
        v105 = v102 + 1;
        if ( nonideal_items <= v100 >> 1 )
        {
          nonideal_items = 0;
        }

        v98->log2_num_buckets = v105;
        v98->num_buckets = v104;
        if ( v103 )
        {
          v106 = v98->ineff_expands + 1;
          v98->ineff_expands = v106;
          if ( v106 > 1 )
          {
            v98->noexpand = 1;
          }
        }
        else
        {
          v98->ineff_expands = nonideal_items;
        }

        goto LABEL_xB2E6;
      }

LABEL_xBF48:
      exit(-1);
    }

    strcpy(tmp42, "Failed to create getq");
  }

  applog(3, tmp42, 1);
  _quit(1, 0);
  return result;
}
