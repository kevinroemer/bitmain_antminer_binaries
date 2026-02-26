int __fastcall main(int argc, const char **argv, const char **envp)
{
  int v3; // r0
  int (*v4)(void); // r2
  int (**v5)(void); // r3
  bool v6; // zf
  int v7; // r0
  int v8; // r0
  int v9; // r3
  int v10; // r5
  int v11; // r6
  int v12; // r4
  const char **v13; // r8
  const char *v14; // t1
  char *v15; // r0
  int v16; // r0
  const char *v17; // r0
  char *v18; // r0
  char *v19; // r8
  char *v20; // r6
  char *v21; // r0
  int v22; // r4
  char *v23; // r6
  size_t v24; // r0
  int v25; // r4
  unsigned int v26; // r2
  bool v27; // cc
  int v28; // r3
  int v29; // r0
  unsigned int v30; // r5
  char *v31; // lr
  int v32; // r6
  int v33; // r9
  int v34; // r1
  int v35; // r11
  unsigned int v36; // r5
  unsigned int v37; // r3
  int v38; // r2
  unsigned int v39; // r1
  unsigned int v40; // r3
  int v41; // r2
  unsigned int v42; // r1
  unsigned int v43; // r3
  unsigned int v44; // r4
  char *v45; // r6
  int v46; // r2
  unsigned int v47; // r3
  unsigned int v48; // r1
  int v49; // r2
  unsigned int v50; // r3
  unsigned int v51; // r1
  unsigned int v52; // r2
  unsigned int v53; // r4
  size_t v54; // r0
  _DWORD *v55; // r3
  int v56; // r5
  char *v57; // r0
  char *v58; // r6
  int v59; // r3
  int v60; // r1
  char *v61; // r0
  int *v62; // r5
  int v63; // r2
  int v64; // r4
  int v65; // r5
  unsigned int v66; // r3
  int v67; // r0
  char *v68; // r4
  int v69; // r3
  _DWORD *v70; // r8
  int v71; // r11
  int v72; // r2
  unsigned int v73; // r0
  int v74; // r3
  unsigned int v75; // r3
  unsigned int v76; // r10
  int *v77; // r0
  int v78; // r3
  char *v79; // r2
  _DWORD *v80; // r5
  _DWORD *v81; // r9
  int v82; // r4
  char *v83; // r6
  unsigned int v84; // r0
  int v85; // r3
  int v86; // r3
  _DWORD *v87; // r4
  unsigned int v88; // r0
  unsigned int v89; // r1
  int v90; // r2
  int v91; // r3
  unsigned int v92; // r3
  int v93; // r4
  int v94; // r9
  int v95; // r0
  int *v96; // r3
  int v97; // r2
  _DWORD *v98; // r3
  int v99; // r0
  int v100; // r1
  __int16 v101; // r3
  int v102; // r3
  int v103; // r3
  char *v104; // r10
  char *v105; // r4
  int v106; // r9
  char *v107; // r0
  char *v108; // r1
  const char *v109; // r0
  FILE *v110; // r5
  signed int v111; // r0
  char *v112; // r0
  char *v113; // r5
  int v114; // r5
  char *v115; // r0
  char *v116; // r11
  size_t v117; // r3
  size_t v118; // r3
  size_t v119; // r3
  size_t v120; // r0
  int *v121; // r4
  const char *v122; // r1
  const char *v123; // r1
  const char *v124; // r5
  const char *v125; // r0
  int v126; // r0
  char *v127; // r4
  int *v128; // r5
  int v129; // r0
  int v130; // r1
  int v131; // r2
  int v132; // r3
  _DWORD *v133; // r4
  _DWORD *v134; // r5
  int v135; // r1
  int *v136; // r1
  FILE *v137; // r0
  int v138; // r3
  int v139; // r3
  signed int v140; // r5
  int *v141; // r8
  int *v142; // r10
  _DWORD *v143; // r9
  FILE *v144; // r0
  int v145; // r3
  char *v146; // r8
  int v147; // r5
  FILE *v148; // r0
  int v149; // r3
  const char *v150; // r3
  int v151; // r3
  int *v152; // r4
  int v153; // r8
  int v154; // r5
  int v155; // r4
  int v156; // r0
  char *v157; // r0
  int v158; // r4
  char *v159; // r9
  char *i; // r0
  int v161; // r0
  int *v162; // r5
  int *v163; // r5
  unsigned __int8 *v164; // r8
  unsigned int v165; // r12
  _DWORD *v166; // r3
  void *v167; // r0
  char *v168; // r9
  _DWORD *v169; // r8
  void *v170; // r0
  FILE *v171; // r0
  int v172; // r3
  int v173; // r0
  int v174; // r4
  int j; // r3
  int v176; // r2
  int v177; // r6
  int v178; // r4
  int v179; // r3
  const char *v180; // r0
  size_t v181; // r5
  size_t v182; // r5
  char *v183; // r0
  const char *v184; // r3
  int v185; // r3
  int v186; // r0
  int v187; // r4
  int v188; // r2
  char *v189; // r9
  int v190; // r3
  char *v191; // r10
  __sighandler_t v192; // r4
  __sighandler_t v193; // r0
  __pid_t v194; // r0
  __pid_t v195; // r4
  int *v196; // r0
  int v197; // r0
  int k; // r4
  int v199; // r5
  int v200; // r11
  _DWORD *v201; // r5
  int v202; // r4
  int v203; // r0
  int v204; // r2
  _DWORD *thread; // r0
  int v206; // r3
  _DWORD *v207; // r8
  int (*v208)(void); // r3
  int v209; // r3
  char *v210; // r6
  char *v211; // r6
  char *v212; // r6
  char *v213; // r11
  int v214; // r2
  int *v215; // r3
  int v216; // r5
  int v217; // r3
  int v218; // r4
  int v219; // r2
  int v220; // r1
  int v221; // r1
  int v222; // r5
  int v223; // r5
  int v224; // r3
  int v225; // r3
  int v226; // r1
  char *v227; // r3
  int v228; // r2
  int v229; // r0
  int v230; // r1
  _DWORD *v231; // r11
  pthread_mutex_t *v232; // r0
  int v233; // r3
  int v234; // r0
  int work; // r0
  int v236; // r0
  const char *v237; // r8
  int v238; // r3
  const char *v239; // r4
  int v240; // r3
  const char *v241; // r9
  int v242; // r3
  __int16 *v243; // r2
  int n; // r3
  int v245; // r1
  int v246; // r3
  int v247; // r4
  int v248; // r3
  int v249; // r0
  int v250; // r4
  char *v251; // r3
  int v252; // r4
  const char **v253; // r9
  int v254; // r0
  int v255; // r3
  const char *v256; // r9
  int v257; // r3
  int *v258; // r2
  int m; // r3
  int v260; // r1
  int v261; // r3
  int v262; // r8
  int v263; // r3
  int v264; // r0
  int v265; // r8
  int v266; // r3
  int v267; // r8
  const char **v268; // r9
  int v269; // r0
  int v270; // r3
  _BYTE *v271; // r5
  const char *v272; // r5
  char *v273; // r4
  int v274; // r0
  int v275; // r1
  int v276; // r2
  int v277; // r3
  _DWORD *v278; // r5
  _DWORD *v279; // r4
  int v280; // r1
  int v281; // r2
  int v282; // r0
  const char *v283; // lr
  __int16 *v284; // r12
  int v285; // r1
  int v286; // r4
  int v287; // r3
  int *v288; // r0
  int v289; // r3
  int v290; // r0
  int v291; // r1
  int v292; // r4
  int *v293; // r0
  int *v294; // r0
  int *v295; // r0
  int *v296; // r4
  int v297; // r3
  pthread_mutex_t *v298; // r0
  int v299; // r4
  int jj; // r4
  int v301; // r3
  int v302; // r4
  _BYTE *v303; // r9
  int *v304; // r5
  int kk; // r3
  int v306; // r4
  char v308; // [sp+10h] [bp-2010h] BYREF
  char v309[4088]; // [sp+1018h] [bp-1008h] BYREF
  const char *v310; // [sp+2010h] [bp-10h]
  const char **v311; // [sp+2020h] [bp+0h]
  const char *v312; // [sp+2024h] [bp+4h]
  __int16 *v313; // [sp+2028h] [bp+8h]
  char *v314; // [sp+202Ch] [bp+Ch]
  int *v315; // [sp+2030h] [bp+10h]
  char *v316; // [sp+2034h] [bp+14h]
  const char **v317; // [sp+2038h] [bp+18h]
  _DWORD *ii; // [sp+203Ch] [bp+1Ch]
  char *v319; // [sp+2040h] [bp+20h]
  char *s; // [sp+2044h] [bp+24h]
  int *v321; // [sp+2048h] [bp+28h]
  char *format; // [sp+204Ch] [bp+2Ch]
  int v323; // [sp+2050h] [bp+30h]
  int v324; // [sp+2054h] [bp+34h] BYREF
  int v325; // [sp+2058h] [bp+38h] BYREF
  struct sigaction act; // [sp+205Ch] [bp+3Ch] BYREF
  char v327[256]; // [sp+20E8h] [bp+C8h] BYREF
  int v328[513]; // [sp+21E8h] [bp+1C8h] BYREF

  v317 = argv;
  v324 = argc;
  strcpy((char *)&g_logfile_path, "bmminer.log");
  v314 = &g_logfile_enable;
  strcpy((char *)&g_logfile_openflag, "a+");
  g_logfile_enable = 0;
  v325 = 0;
  v312 = (const char *)&g_logfile_openflag;
  v3 = sysconf(84);
  v6 = v3 == 1;
  if ( v3 == 1 )
  {
    v5 = &selective_yield;
    v4 = sched_yield;
  }

  v7 = v324 + 1;
  if ( v6 )
  {
    *v5 = v4;
  }

  v321 = &opt_logfile_path;
  v8 = cgmalloc(4 * v7, "cgminer.c", "main", 11459);
  v9 = v324;
  v10 = v8;
  initial_args = v8;
  if ( v324 > 0 )
  {
    v11 = v8 - 4;
    v12 = 0;
    v13 = v317 - 1;
    do
    {
      v14 = v13[1];
      ++v13;
      ++v12;
      v15 = _strdup(v14);
      v9 = v324;
      *(_DWORD *)(v11 + 4) = v15;
      v11 += 4;
    }
    while ( v9 > v12 );
  }

  *(_DWORD *)(v10 + 4 * v9) = 0;
  mutex_init_constprop_66(&hash_lock, "main", 11468);
  mutex_init_constprop_66(&update_job_lock, "main", 11469);
  mutex_init_constprop_66(&console_lock, "main", 11470);
  cglock_init_constprop_65(&control_lock, "main", 11471);
  mutex_init_constprop_66(&stats_lock, "main", 11472);
  ii = &unk_81C48;
  mutex_init_constprop_66(&sharelog_lock, "main", 11473);
  cglock_init_constprop_65(&ch_lock, "main", 11474);
  mutex_init_constprop_66(&sshare_lock, "main", 11475);
  rwlock_init_constprop_68(&blk_lock, "main", 11476);
  rwlock_init_constprop_68(&netacc_lock, "main", 11477);
  rwlock_init_constprop_68(&mining_thr_lock, "main", 11478);
  rwlock_init_constprop_68(&devices_lock, "main", 11479);
  mutex_init_constprop_66(&lp_lock, "main", 11481);
  if ( pthread_cond_init(&lp_cond, nullptr) )
  {
    strcpy((char *)v328, "Failed to pthread_cond_init lp_cond");
    applog(3, v328, 1);
    _quit(1, 0);
  }

  mutex_init_constprop_66(&restart_lock, "main", 11488);
  if ( pthread_cond_init(&restart_cond, nullptr) )
  {
    strcpy((char *)v328, "Failed to pthread_cond_init restart_cond");
    applog(3, v328, 1);
    _quit(1, 0);
  }

  if ( pthread_cond_init(&gws_cond, nullptr) )
  {
    strcpy((char *)v328, "Failed to pthread_cond_init gws_cond");
  }
  else
  {
    v16 = tq_new();
    getq = v16;
    if ( v16 )
    {
      v310 = "2.0.0";
      v321[279] = v16 + 12;
      snprintf(packagename, 256u, "%s %s", "bmminer", v310);
      act.sa_flags = 0;
      act.sa_handler = (__sighandler_t)sighandler;
      sigemptyset(&act.sa_mask);
      sigaction(15, &act, &termhandler);
      sigaction(2, &act, &inthandler);
      sigaction(6, &act, &abrthandler);
      opt_kernel_path = (int)v309;
      strcpy(v309, "/usr/bin");
      cgminer_path = (int)&v308;
      v17 = *v317;
      v313 = &word_5C810;
      v311 = (const char **)&opt_kernel_path;
      v18 = _strdup(v17);
      v19 = (char *)cgminer_path;
      v20 = v18;
      v21 = dirname(v18);
      strcpy(v19, v21);
      free(v20);
      v22 = 36;
      *(_WORD *)(cgminer_path + strlen((const char *)cgminer_path)) = *v313;
      ii[670] = 9;
      v23 = (char *)cgcalloc(104, 1, "cgminer.c", "main", 11535);
      s = v23;
      do
      {
        v24 = strlen(v23);
        --v22;
        *(_WORD *)&v23[v24] = 48;
      }
      while ( v22 );

      v25 = -17973521;
      v26 = v24 + 1;
      v323 = v24 + 1;
      v27 = v24 + 1 > 11;
      v28 = -1640531527;
      v29 = -1640531527;
      if ( v27 )
      {
        v165 = v26;
        v30 = -1640531527;
        v31 = s + 12;
        do
        {
          v32 = (unsigned __int8)*(v31 - 6);
          v165 -= 12;
          v33 = (unsigned __int8)*(v31 - 7);
          v34 = (unsigned __int8)*(v31 - 10);
          v164 = (unsigned __int8 *)v31;
          v35 = (unsigned __int8)*(v31 - 11);
          v31 += 12;
          v36 = v30 + (v32 << 16) + (v33 << 8) + (unsigned __int8)*(v31 - 20) + ((unsigned __int8)*(v31 - 17) << 24);
          v37 = ((unsigned __int8)*(v31 - 14) << 16)
              + ((unsigned __int8)*(v31 - 15) << 8)
              + (unsigned __int8)*(v31 - 16)
              + ((unsigned __int8)*(v31 - 13) << 24)
              + v25;
          v38 = ((unsigned __int8)*(v31 - 24)
               + (v34 << 16)
               + (v35 << 8)
               + ((unsigned __int8)*(v31 - 21) << 24)
               - v36
               - v37
               + v29)
              ^ (v37 >> 13);
          v39 = (v36 - v37 - v38) ^ (v38 << 8);
          v40 = (v37 - v38 - v39) ^ (v39 >> 13);
          v41 = (v38 - v39 - v40) ^ (v40 >> 12);
          v42 = (v39 - v40 - v41) ^ (v41 << 16);
          v43 = (v40 - v41 - v42) ^ (v42 >> 5);
          v29 = (v41 - v42 - v43) ^ (v43 >> 3);
          v30 = (v42 - v43 - v29) ^ (v29 << 10);
          v25 = (v43 - v29 - v30) ^ (v30 >> 15);
        }
        while ( v165 > 11 );

        v28 = (v42 - v43 - v29) ^ (v29 << 10);
      }
      else
      {
        v164 = (unsigned __int8 *)s;
        v165 = v323;
      }

      v44 = v323 + v25;
      switch ( v165 )
      {
        case 1u:
          goto LABEL_x2C68;

        case 2u:
          goto LABEL_x2C60;

        case 3u:
          goto LABEL_x2C58;

        case 4u:
          goto LABEL_x2C50;

        case 5u:
          goto LABEL_x2C4A;

        case 6u:
          goto LABEL_x2C42;

        case 7u:
          goto LABEL_x2C3A;

        case 8u:
          goto LABEL_x2C32;

        case 9u:
          goto LABEL_x2C2A;

        case 10u:
          goto LABEL_x2C22;

        case 11u:
          v44 += v164[10] << 24;

LABEL_x2C22:
          v44 += v164[9] << 16;

LABEL_x2C2A:
          v44 += v164[8] << 8;

LABEL_x2C32:
          v28 += v164[7] << 24;

LABEL_x2C3A:
          v28 += v164[6] << 16;

LABEL_x2C42:
          v28 += v164[5] << 8;

LABEL_x2C4A:
          v28 += v164[4];

LABEL_x2C50:
          v29 += v164[3] << 24;

LABEL_x2C58:
          v29 += v164[2] << 16;

LABEL_x2C60:
          v29 += v164[1] << 8;

LABEL_x2C68:
          v29 += *v164;
          break;

        default:
          break;
      }

      v45 = s;
      *((_DWORD *)s + 22) = s;
      v46 = (v29 - v28 - v44) ^ (v44 >> 13);
      v47 = (v28 - v44 - v46) ^ (v46 << 8);
      v48 = (v44 - v46 - v47) ^ (v47 >> 13);
      v49 = (v46 - v47 - v48) ^ (v48 >> 12);
      v50 = (v47 - v48 - v49) ^ (v49 << 16);
      v51 = (v48 - v49 - v50) ^ (v50 >> 5);
      v52 = v49 - v50 - v51;
      v53 = (v51 - (v52 ^ (v51 >> 3)) - ((v50 - v51 - (v52 ^ (v51 >> 3))) ^ ((v52 ^ (v51 >> 3)) << 10)))
          ^ (((v50 - v51 - (v52 ^ (v51 >> 3))) ^ ((v52 ^ (v51 >> 3)) << 10)) >> 15);
      *((_DWORD *)v45 + 24) = v53;
      v54 = strlen(v45);
      v55 = ii;
      *((_DWORD *)v45 + 23) = v54;
      v56 = v55[642];
      if ( v56 )
      {
        v57 = s;
        *((_DWORD *)s + 17) = *(_DWORD *)(v56 + 68);
        v58 = v57 + 68;
        v59 = *(_DWORD *)(v56 + 68);
        *((_DWORD *)v57 + 19) = 0;
        v60 = *(_DWORD *)(v59 + 16);
        *((_DWORD *)v57 + 18) = v60 - *(_DWORD *)(v59 + 20);
        *(_DWORD *)(v60 + 8) = v57;
        *(_DWORD *)(v59 + 16) = v57 + 68;
      }
      else
      {
        v166 = ii;
        *((_DWORD *)v45 + 19) = 0;
        *((_DWORD *)v45 + 18) = 0;
        v166[642] = v45;
        v167 = malloc(44u);
        *((_DWORD *)v45 + 17) = v167;
        if ( !v167 )
        {
          goto LABEL_x3946;
        }

        v168 = s;
        memset(v167, 0, 44u);
        v58 = v168 + 68;
        v169 = *((_DWORD **)v168 + 17);
        v169[4] = v168 + 68;
        v169[1] = 32;
        v169[2] = 5;
        v169[5] = 68;
        v170 = malloc(384u);
        *v169 = v170;
        if ( !v170 )
        {
          goto LABEL_x3946;
        }

        memset(v170, 0, 384u);
        *(_DWORD *)(*((_DWORD *)v168 + 17) + 40) = -1609490463;
      }

      v61 = s;
      v62 = *(int **)(ii[642] + 68);
      v63 = *v62;
      v64 = 3 * (v53 & (v62[1] - 1));
      ++v62[3];
      v65 = *(_DWORD *)(v63 + 4 * v64);
      v66 = *(_DWORD *)(v63 + 4 * v64 + 4) + 1;
      *(_DWORD *)(v63 + 4 * v64 + 4) = v66;
      *((_DWORD *)v61 + 21) = v65;
      *((_DWORD *)v61 + 20) = 0;
      if ( v65 )
      {
        *(_DWORD *)(v65 + 12) = v58;
      }

      v67 = *(_DWORD *)(v63 + 4 * v64 + 8);
      *(_DWORD *)(v63 + 4 * v64) = v58;
      if ( v66 < 10 * (v67 + 1) || (v68 = s, v69 = *((_DWORD *)s + 17), *(_DWORD *)(v69 + 36) == 1) )
      {
LABEL_x2E32:
        strcpy(current_hash, s);
        scan_devices = (int)&scan_devices;
        dword_80EED4 = (int)&scan_devices;
        opt_register_table(&opt_config_table, "Options for both config file and command line");
        opt_register_table(&opt_cmdline_table, "Options for command line only");
        opt_parse(&v324, v317, applog_and_exit);
        if ( v324 != 1 )
        {
          strcpy((char *)v328, "Unexpected extra commandline arguments");
          applog(3, v328, 1);
          _quit(1, 0);
        }

        v93 = *((unsigned __int8 *)v321 + 844);
        if ( !*((_BYTE *)v321 + 844) )
        {
          v161 = cgmalloc(4096, "cgminer.c", "load_default_config", 2089);
          v162 = v321;
          v321[209] = v161;
          default_save_file();
          if ( access((const char *)v162[209], 4) )
          {
            v163 = v321;
            free((void *)v321[209]);
            v163[209] = v93;
          }
          else
          {
            load_config(v321[209], 0);
          }
        }

        if ( *((_BYTE *)v321 + 1408) || v321[275] )
        {
          v94 = add_pool();
          v95 = cgmalloc(255, "cgminer.c", "main", 11571);
          v96 = v321;
          v97 = v95;
          *(_DWORD *)(v94 + 164) = v95;
          if ( v96[275] )
          {
            v98 = &unk_5E880;
          }
          else
          {
            v98 = &unk_5E88C;
          }

          v99 = *v98;
          v100 = v98[1];
          v101 = *((_WORD *)v98 + 4);
          *(_DWORD *)v97 = v99;
          *(_DWORD *)(v97 + 4) = v100;
          *(_WORD *)(v97 + 8) = v101;
          v102 = *(_DWORD *)(v94 + 164);
          *(_DWORD *)(v94 + 172) = v102;
          *(_DWORD *)(v94 + 176) = v102;
          *(_DWORD *)(v94 + 168) = v102;
          *(_DWORD *)(v94 + 600) = v102;
          strncpy((char *)(v94 + 48), "?", 7u);
          v103 = *(_DWORD *)(v94 + 100);
          *(_BYTE *)(v94 + 55) = 0;
          if ( v103 != 1 )
          {
            *(_DWORD *)(v94 + 100) = 1;
            ++enabled_pools;
          }

          v104 = (char *)&bench_hidiff_bins;
          v105 = (char *)&bench_lodiff_bins;
          *(_BYTE *)(v94 + 97) = 0;
          v106 = 0;
          successful_connect = 1;
          do
          {
            v107 = v104;
            v104 += 160;
            hex2bin(v107, &bench_hidiffs[v106]);
            v108 = &bench_lodiffs[v106];
            v106 += 324;
            hex2bin(v105, v108);
            v105 += 160;
          }
          while ( v104 != (char *)&bench_lodiff_bins );

          set_target(&bench_target);
        }

        v109 = (const char *)v321[4];
        if ( !v109 )
        {
          goto LABEL_x310E;
        }

        v110 = fopen(v109, "rb");
        memset(v327, 0, sizeof(v327));
        if ( v110 )
        {
          v111 = fread(v327, 1u, 256u, v110);
          if ( v111 <= 0 )
          {
            v116 = &use_syslog;
            if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
            {
              goto LABEL_x391A;
            }

            snprintf((char *)v328, 2048u, "Read miner version file %s error %d", (const char *)v321[4], v111);
            applog(3, v328, 0);
          }
          else
          {
            v112 = strchr(v327, 10);
            v113 = v112;
            if ( v112 )
            {
              cg_memcpy(g_miner_compiletime, v327, v112 - v327, "cgminer.c", "main", 11630);
              v114 = stpcpy(v327, v113 + 1);
              v115 = strchr(v327, 10);
              if ( v115 )
              {
                cg_memcpy(g_miner_type, v327, v115 - v327, "cgminer.c", "main", 11639);
              }
              else
              {
                memcpy(g_miner_type, v327, v114 - (_DWORD)v327 + 1);
              }
            }
            else
            {
              strcpy(g_miner_compiletime, v327);
            }

            LOWORD(v116) = -13288;
            v117 = (size_t)ii + strlen(g_miner_compiletime) - 1;
            if ( *(_BYTE *)(v117 + 2684) == 10 )
            {
              *(_BYTE *)(v117 + 2684) = 0;
            }

            v118 = (size_t)ii + strlen(g_miner_compiletime) - 1;
            if ( *(_BYTE *)(v118 + 2684) == 13 )
            {
              *(_BYTE *)(v118 + 2684) = 0;
            }

            v119 = (size_t)ii + strlen(g_miner_type) - 1;
            if ( *(_BYTE *)(v119 + 2940) == 10 )
            {
              *(_BYTE *)(v119 + 2940) = 0;
            }

            v120 = strlen(g_miner_type) - 1;
            HIWORD(v116) = 128;
            if ( *((_BYTE *)ii + v120 + 2940) == 13 )
            {
              *((_BYTE *)ii + v120 + 2940) = 0;
            }
          }
        }
        else
        {
          v116 = &use_syslog;
          if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
          {
            goto LABEL_x391A;
          }

          snprintf((char *)v328, 2048u, "Open miner version file %s error", (const char *)v321[4]);
          applog(3, v328, 0);
        }

        if ( *v116 || opt_log_output )
        {
          goto LABEL_x30E6;
        }

LABEL_x391A:
        if ( opt_log_level > 2 )
        {
LABEL_x30E6:
          snprintf((char *)v328, 2048u, "Miner compile time: %s type: %s", g_miner_compiletime, g_miner_type);
          applog(3, v328, 0);
        }

LABEL_x310E:
        v121 = v321;
        v122 = (const char *)*v321;
        if ( *v321 )
        {
          *v314 = 1;
          strcpy((char *)&g_logfile_path, v122);
          v123 = (const char *)v121[3];
          if ( v123 )
          {
            strcpy((char *)&g_logfile_openflag, v123);
          }

          if ( !use_syslog )
          {
            v323 = (int)&opt_log_output;
            if ( !opt_log_output && opt_log_level <= 2 )
            {
              v124 = (const char *)v321[2];
              if ( !v124 )
              {
LABEL_x3478:
                if ( opt_log_level <= 3 )
                {
                  v150 = (const char *)v321[209];
                  if ( !v150 )
                  {
LABEL_x354A:
                    *(_WORD *)&(*v311)[strlen(*v311)] = *v313;
                    if ( want_per_device_stats )
                    {
                      *(_BYTE *)v323 = 1;
                    }

                    else if ( !*(_BYTE *)v323 )
                    {
                      setlogmask(63);
                      goto LABEL_x3576;
                    }

                    setlogmask(255);

LABEL_x3576:
                    LOWORD(v153) = (unsigned __int16)&bitforce_drv;
                    s = (char *)&control_thr;
                    if ( opt_scantime < 0 )
                    {
                      opt_scantime = 60;
                    }

                    ii[932] = 8;
                    HIWORD(v153) = (unsigned int)&bitforce_drv >> 16;
                    control_thr = cgcalloc(8, 64, "cgminer.c", "main", 11795);
                    fill_device_drv(v153);
                    fill_device_drv(&modminer_drv);
                    fill_device_drv(&bitmain_drv);
                    fill_device_drv(&bitmain_c5_drv);
                    (*(void (__fastcall **)(_DWORD))(v153 + 12))(0);
                    ((void (__fastcall *)(_DWORD))off_80B91C)(0);
                    ((void (__fastcall *)(_DWORD))off_80B83C)(0);
                    v154 = 0;
                    ((void (__fastcall *)(_DWORD))off_7E3EC)(0);
                    v155 = total_devices;
                    format = (char *)&mining_threads;
                    mining_threads = 0;
                    if ( total_devices > 0 )
                    {
                      do
                      {
                        v156 = *(_DWORD *)(devices + 4 * v154++);
                        enable_device(v156);
                        v155 = total_devices;
                      }
                      while ( total_devices > v154 );
                    }

                    if ( !v155 )
                    {
                      strcpy((char *)v328, "All devices disabled, cannot mint!");
                      applog(3, v328, 1);
                      _quit(1, 0);
                    }

                    v157 = (char *)v321[264];
                    ii[669] = v155;
                    if ( v157 )
                    {
                      v158 = 0;
                      v159 = nullptr;
                      for ( i = strtok(v157, ","); i; i = strtok(v319, ",") )
                      {
                        if ( total_devices <= v158 )
                        {
                          strcpy((char *)v328, "Too many values passed to set temp cutoff");
                          applog(3, v328, 1);
                          _quit(1, 1);
                        }

                        v159 = (char *)strtol(i, nullptr, 10);
                        if ( (unsigned int)v159 > 200 )
                        {
                          v127 = "ssed to set temp cutoff";
                          qmemcpy(v328, "Invalid value pa", 16);
                          v128 = &v328[4];
                          goto LABEL_x3288;
                        }

                        if ( pthread_rwlock_rdlock(&devices_lock) )
                        {
                          rd_lock_part_39_constprop_80("load_temp_cutoffs", 1315);
                        }

                        *(_DWORD *)(*(_DWORD *)(devices + 4 * v158) + 184) = v159;
                        if ( pthread_rwlock_unlock(&devices_lock) )
                        {
                          v196 = _errno_location();
                          snprintf(
                            (char *)v328,
                            2048u,
                            "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
                            *v196,
                            "cgminer.c",
                            "load_temp_cutoffs",
                            1317);
                          v136 = v328;
                          goto LABEL_x329A;
                        }

                        ++v158;
                        v319 = nullptr;
                        selective_yield();
                      }

                      if ( v158 <= 1 )
                      {
                        v319 = v159;
                        if ( pthread_rwlock_rdlock(&devices_lock) )
                        {
                          rd_lock_part_39_constprop_80("load_temp_cutoffs", 1338);
                        }

                        v226 = total_devices;
                        v227 = v319;
                        v228 = devices;
                        while ( v158 < v226 )
                        {
                          v229 = *(_DWORD *)(v228 + 4 * v158++);
                          *(_DWORD *)(v229 + 184) = v227;
                        }

                        wr_unlock_constprop_78(&devices_lock, "load_temp_cutoffs", 1344);
                      }
                    }
                    else
                    {
                      if ( pthread_rwlock_rdlock(&devices_lock) )
                      {
                        rd_lock_part_39_constprop_80("load_temp_cutoffs", 1322);
                      }

                      v185 = 0;
                      v186 = total_devices;
                      v187 = devices;
                      while ( v185 < v186 )
                      {
                        v188 = *(_DWORD *)(v187 + 4 * v185);
                        if ( !*(_DWORD *)(v188 + 184) )
                        {
                          *(_DWORD *)(v188 + 184) = 95;
                        }

                        ++v185;
                      }

                      wr_unlock_constprop_78(&devices_lock, "load_temp_cutoffs", 1331);
                    }

                    v173 = total_devices;
                    v174 = devices;
                    for ( j = 0; j < v173; ++j )
                    {
                      v176 = *(_DWORD *)(v174 + 4 * j);
                      *(_DWORD *)(v176 + 312) = 99999999;
                    }

                    if ( !opt_compact )
                    {
                      ii[670] += ii[669];
                    }

                    v317 = (const char **)&total_pools;
                    if ( !total_pools )
                    {
                      if ( use_syslog || *(_BYTE *)v323 || opt_log_level > 3 )
                      {
                        strcpy((char *)v328, "Need to specify at least one pool server.");
                        applog(4, v328, 0);
                      }

                      strcpy((char *)v328, "Pool setup failed");
                      applog(3, v328, 1);
                      _quit(1, 0);
                    }

                    v315 = &devices;
                    v314 = (char *)&total_devices;
                    v319 = (char *)&pools;
                    v177 = 0;
                    v316 = "cgminer.c";
                    while ( v177 < total_pools )
                    {
                      v178 = *(_DWORD *)(pools + 4 * v177);
                      v179 = *(_DWORD *)(v178 + 168);
                      *(_DWORD *)(v178 + 404) = 99999999;
                      *(_DWORD *)(v178 + 440) = 99999999;
                      if ( !v179 )
                      {
                        if ( !*(_DWORD *)(v178 + 176) )
                        {
                          *(_DWORD *)(v178 + 176) = calloc(1u, 1u);
                        }

                        v180 = *(const char **)(v178 + 172);
                        if ( !v180 )
                        {
                          snprintf(
                            (char *)v328,
                            2048u,
                            "No login credentials supplied for pool %u %s",
                            v177,
                            *(const char **)(v178 + 164));
                          applog(3, v328, 1);
                          _quit(1, 0);
                        }

                        v181 = strlen(v180);
                        v182 = strlen(*(const char **)(v178 + 176)) + v181 + 2;
                        v183 = (char *)cgmalloc(v182, v316, "main", 11904);
                        v184 = *(const char **)(v178 + 176);
                        *(_DWORD *)(v178 + 168) = v183;
                        snprintf(v183, v182, "%s:%s", *(const char **)(v178 + 172), v184);
                      }

                      ++v177;
                    }

                    v189 = (char *)v315;
                    v190 = (unsigned __int8)use_syslog;
                    v191 = v314;
                    v321[299] = **(_DWORD **)v319;
                    if ( v190 )
                    {
                      openlog("bmminer", 1, 8);
                    }

                    if ( ii[933] )
                    {
                      if ( pipe(v328) < 0 )
                      {
                        perror("pipe - failed to create pipe for --monitor");
                        exit(1);
                      }

                      fflush((FILE *)stderr);
                      if ( dup2(v328[1], 2) < 0 )
                      {
                        perror("dup2 - failed to alias stderr to write end of pipe for --monitor");
                        exit(1);
                      }

                      if ( close(v328[1]) < 0 )
                      {
                        perror("close - failed to close write end of pipe for --monitor");
                        exit(1);
                      }

                      v192 = signal(13, (__sighandler_t)1);
                      v193 = signal(13, (__sighandler_t)1);
                      if ( v192 == (__sighandler_t)-1 || v193 == (__sighandler_t)-1 )
                      {
                        perror("signal - failed to edit signal mask for --monitor");
                        exit(1);
                      }

                      v194 = fork();
                      v195 = v194;
                      v321[273] = v194;
                      if ( v194 < 0 )
                      {
                        perror("fork - failed to fork child process for --monitor");
                        exit(1);
                      }

                      if ( !v194 )
                      {
                        if ( dup2(v328[0], 0) >= 0 )
                        {
                          close(v328[0]);
                          execl("/bin/bash", "/bin/bash", "-c", ii[933], v195);
                          perror("execl - in child failed to exec user specified command for --monitor");
                          exit(1);
                        }

                        perror("dup2 - in child, failed to alias read end of pipe to stdin for --monitor");
                        exit(1);
                      }

                      if ( close(v328[0]) < 0 )
                      {
                        perror("close - failed to close read end of pipe for --monitor");
                        exit(1);
                      }
                    }

                    v197 = *(_DWORD *)format;
                    v315 = &mining_thr;
                    mining_thr = cgcalloc(v197, 4, "cgminer.c", "main", 11921);
                    for ( k = 0; k < *(_DWORD *)format; ++k )
                    {
                      v199 = *v315;
                      *(_DWORD *)(v199 + 4 * k) = cgcalloc(1, 64, "cgminer.c", "main", 11925);
                    }

                    v313 = (__int16 *)&use_syslog;
                    v200 = 0;
                    v316 = nullptr;
                    v311 = (const char **)&opt_debug;
                    v314 = (char *)v328;
                    while ( (int)v316 < *(_DWORD *)v191 )
                    {
                      v201 = *(_DWORD **)(*(_DWORD *)v189 + 4 * (_DWORD)v316);
                      v312 = (const char *)miner_thread;
                      v202 = 0;
                      v203 = cgmalloc(4 * (v201[37] + 1), "cgminer.c", "main", 11934);
                      v204 = v201[37];
                      v201[38] = v203;
                      *(_DWORD *)(v203 + 4 * v204) = 0;
                      v201[24] = 4;
                      while ( v202 < v204 )
                      {
                        thread = (_DWORD *)get_thread(v200 + v202);
                        v206 = v201[1];
                        v207 = thread;
                        *thread = v200 + v202;
                        thread[9] = v201;
                        v208 = *(int (**)(void))(v206 + 44);
                        thread[1] = v202;
                        if ( v208() )
                        {
                          if ( thr_info_create(v207, 0, v312) )
                          {
                            v211 = v314;
                            snprintf(v314, 2048u, "thread %d create failed", *v207);
                            applog(3, v211, 1);
                            _quit(1, 0);
                          }

                          v209 = v201[8];
                          *(_DWORD *)(v201[38] + 4 * v202) = v207;
                          if ( v209 != 1 )
                          {
                            if ( *(_BYTE *)v311 )
                            {
                              if ( *(_BYTE *)v313 || *(_BYTE *)v323 || opt_log_level > 6 )
                              {
                                v210 = v314;
                                snprintf(v314, 2048u, "Pushing sem post to thread %d", *v207);
                                applog(7, v210, 0);
                              }
                            }

                            cgsem_post(v207 + 4, "cgminer.c", "main", 11962);
                          }
                        }

                        v204 = v201[37];
                        ++v202;
                      }

                      v200 += v202;
                      ++v316;
                    }

                    v212 = v314;
                    v213 = (char *)v313;
                    v214 = *((unsigned __int8 *)v321 + 1408);
                    if ( *((_BYTE *)v321 + 1408) || v321[275] )
                    {
LABEL_x40A4:
                      v215 = (int *)&g_local_mhashes_dones;
                      total_mhashes_done = 0.0;
                      do
                      {
                        *(_QWORD *)v215 = 0;
                        v215 += 2;
                      }
                      while ( v215 != &g_local_mhashes_index );

                      v216 = *(_DWORD *)v191;
                      v217 = 0;
                      v218 = *(_DWORD *)v189;
                      v321[332] = 0;
                      while ( v217 < v216 )
                      {
                        v219 = *(_DWORD *)(v218 + 4 * v217++);
                        *(_QWORD *)(v219 + 80) = 0;
                        *(_QWORD *)(v219 + 48) = 0;
                      }

                      cgtime(&total_tv_start, 0);
                      cgtime(&total_tv_end, v220);
                      cgtime(&tv_hashmeter, v221);
                      get_datestamp(&datestamp, 40);
                      v222 = *(_DWORD *)s;
                      v321[297] = 2;
                      if ( thr_info_create(v222 + 128, 0, watchpool_thread) )
                      {
                        strcpy(v212, "watchpool thread create failed");
                        applog(3, v212, 1);
                        _quit(1, 0);
                      }

                      pthread_detach(*(_DWORD *)(v222 + 140));
                      v223 = *(_DWORD *)s;
                      v321[298] = 3;
                      if ( thr_info_create(v223 + 192, 0, watchdog_thread) )
                      {
                        strcpy(v212, "watchdog thread create failed");
                        applog(3, v212, 1);
                        _quit(1, 0);
                      }

                      pthread_detach(*(_DWORD *)(v223 + 204));
                      v224 = *(_DWORD *)s;
                      v321[208] = 5;
                      if ( thr_info_create(v224 + 320, 0, api_thread) )
                      {
                        strcpy(v212, "API thread create failed");
                        applog(3, v212, 1);
                        _quit(1, 0);
                      }

                      v225 = ii[932];
                      if ( v225 != 8 )
                      {
                        snprintf(v212, 2048u, "incorrect total_control_threads (%d) should be 8", v225);
                        applog(3, v212, 1);
                        _quit(1, 0);
                      }

                      if ( !nice(-10) )
                      {
                        if ( opt_debug )
                        {
                          if ( *v213 || *(_BYTE *)v323 || opt_log_level > 6 )
                          {
                            strcpy(v212, "Unable to set thread to high priority");
                            applog(7, v212, 0);
                          }
                        }
                      }

                      s = v213;
                      v231 = ii;
                      v314 = &opt_work_update;
                      while ( 1 )
                      {
                        if ( *v314 )
                        {
                          if ( *s || *(_BYTE *)v323 || opt_log_level > 5 )
                          {
                            strcpy(v212, "Work update message received");
                            applog(6, v212, 0);
                          }

                          cgtime(&update_tv_start, v230);
                          if ( pthread_rwlock_rdlock(&mining_thr_lock) )
                          {
                            v294 = _errno_location();
                            snprintf(
                              v212,
                              2048u,
                              "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
                              *v294,
                              "cgminer.c",
                              "signal_work_update",
                              5425);
                            goto LABEL_x4826;
                          }

                          v289 = 0;
                          v290 = *(_DWORD *)format;
                          v291 = *v315;
                          while ( v289 < v290 )
                          {
                            v292 = *(_DWORD *)(v291 + 4 * v289++);
                            *(_BYTE *)(v292 + 63) = 1;
                          }

                          if ( pthread_rwlock_unlock(&mining_thr_lock) )
                          {
                            v295 = _errno_location();
                            snprintf(
                              v212,
                              2048u,
                              "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
                              *v295,
                              "cgminer.c",
                              "signal_work_update",
                              5432);

LABEL_x4826:
                            v136 = (int *)v212;

LABEL_x329A:
                            applog(3, v136, 1);
                            _quit(1, 1);
                          }

                          selective_yield();
                        }

                        v232 = (pthread_mutex_t *)v321[279];
                        *v314 = 0;
                        if ( pthread_mutex_lock(v232) )
                        {
                          v288 = _errno_location();
                          snprintf(
                            v212,
                            2048u,
                            "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
                            *v288,
                            "cgminer.c",
                            "main",
                            12128);
                          goto LABEL_x4826;
                        }

                        v233 = v321[333];
                        if ( !v233 )
                        {
                          break;
                        }

                        if ( *(int *)(*(_DWORD *)(v233 + 344) + 12) <= 1 )
                        {
                          break;
                        }

                        v296 = v321;
                        pthread_cond_wait(&gws_cond, (pthread_mutex_t *)v321[279]);
                        v297 = v296[333];
                        if ( !v297 )
                        {
                          break;
                        }

                        v298 = (pthread_mutex_t *)v296[279];
                        v299 = *(_DWORD *)(*(_DWORD *)(v297 + 344) + 12);
                        if ( pthread_mutex_unlock(v298) )
                        {
LABEL_x48B2:
                          v293 = _errno_location();
                          snprintf(
                            v212,
                            2048u,
                            "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
                            *v293,
                            "cgminer.c",
                            "main",
                            12139);
                          goto LABEL_x4826;
                        }

                        v234 = selective_yield();
                        if ( v299 <= 1 )
                        {
LABEL_x4338:
                          if ( v325 )
                          {
                            v234 = discard_work(&v325, "cgminer.c", "main", 12159);
                          }

                          work = make_work(v234);
                          v316 = &opt_debug;
                          v325 = work;
                          while ( 1 )
                          {
                            v239 = (const char *)((int (*)(void))current_pool)();
                            v240 = v321[263];
                            if ( v240 == 4 )
                            {
                              v239 = (const char *)select_balanced();
                              goto LABEL_x4372;
                            }

                            if ( v240 != 3 )
                            {
                              goto LABEL_x4372;
                            }

                            v256 = *v317;
                            v257 = 0;
                            v258 = *(int **)v319;
                            while ( v257 < (int)v256 )
                            {
                              if ( *(_DWORD *)(v258[v257] + 64) < *(_DWORD *)(v258[v257] + 60) )
                              {
                                goto LABEL_x454A;
                              }

                              ++v257;
                            }

                            for ( m = 0; (int)v256 > m; ++m )
                            {
                              v260 = v258[m];
                              *(_DWORD *)(v260 + 64) = 0;
                            }

                            v261 = v231[934] + 1;
                            if ( (int)v256 <= v261 )
                            {
                              v261 = 0;
                            }

                            v231[934] = v261;

LABEL_x454A:
                            v313 = *(__int16 **)v319;
                            ii = nullptr;
                            while ( (int)v256 > (int)ii )
                            {
                              v262 = v231[934];
                              v263 = *(_DWORD *)&v313[2 * v262];
                              v264 = *(_DWORD *)(v263 + 64);
                              *(_DWORD *)(v263 + 64) = v264 + 1;
                              if ( v264 < *(_DWORD *)(v263 + 60)
                                && !*(_BYTE *)(v263 + 97)
                                && *(_DWORD *)(v263 + 100) == 1 )
                              {
                                v312 = (const char *)v263;
                                if ( !pool_unusable_part_4(v263) )
                                {
                                  v239 = v312;
                                  goto LABEL_x4372;
                                }
                              }

                              v265 = v262 + 1;
                              ii = (_DWORD *)((char *)ii + 1);
                              if ( (int)v256 > v265 )
                              {
                                v266 = v265;
                              }
                              else
                              {
                                v266 = 0;
                              }

                              v231[934] = v266;
                            }

                            v267 = 0;
                            v268 = v317;
                            while ( 1 )
                            {
                              if ( v267 >= (int)*v268 )
                              {
                                goto LABEL_x4372;
                              }

                              v269 = priority_pool(v267);
                              v270 = *(unsigned __int8 *)(v269 + 97);
                              ii = (_DWORD *)v269;
                              if ( !v270 && *(_DWORD *)(v269 + 100) == 1 && !pool_unusable_part_4(v269) )
                              {
                                break;
                              }

                              ++v267;
                            }

                            v239 = (const char *)ii;

LABEL_x4372:
                            if ( *v316 )
                            {
                              if ( *s || *(_BYTE *)v323 || opt_log_level > 6 )
                              {
                                snprintf(v212, 2048u, "Selecting pool %d for work", *(_DWORD *)v239);
                                applog(7, v212, 0);
                              }
                            }

                            if ( !v239[97] && *((_DWORD *)v239 + 25) == 1 && !pool_unusable_part_4(v239) )
                            {
                              break;
                            }

                            v236 = switch_pools(0);
                            v237 = (const char *)current_pool(v236);
                            v238 = v321[263];
                            if ( v238 == 4 )
                            {
                              v237 = (const char *)select_balanced();
                              goto LABEL_x43D4;
                            }

                            if ( v238 != 3 )
                            {
                              goto LABEL_x43D4;
                            }

                            v241 = *v317;
                            v242 = 0;
                            v243 = *(__int16 **)v319;
                            while ( v242 < (int)v241 )
                            {
                              if ( *(_DWORD *)(*(_DWORD *)&v243[2 * v242] + 64) < *(_DWORD *)(*(_DWORD *)&v243[2 * v242]
                                                                                            + 60) )
                              {
                                goto LABEL_x4488;
                              }

                              ++v242;
                            }

                            for ( n = 0; (int)v241 > n; ++n )
                            {
                              v245 = *(_DWORD *)&v243[2 * n];
                              *(_DWORD *)(v245 + 64) = 0;
                            }

                            v246 = v231[934] + 1;
                            if ( (int)v241 <= v246 )
                            {
                              v246 = 0;
                            }

                            v231[934] = v246;

LABEL_x4488:
                            v313 = *(__int16 **)v319;
                            for ( ii = nullptr; (int)v241 > (int)ii; ii = v251 )
                            {
                              v247 = v231[934];
                              v248 = *(_DWORD *)&v313[2 * v247];
                              v249 = *(_DWORD *)(v248 + 64);
                              *(_DWORD *)(v248 + 64) = v249 + 1;
                              if ( v249 < *(_DWORD *)(v248 + 60)
                                && !*(_BYTE *)(v248 + 97)
                                && *(_DWORD *)(v248 + 100) == 1 )
                              {
                                v312 = (const char *)v248;
                                if ( !pool_unusable_part_4(v248) )
                                {
                                  v237 = v312;
                                  goto LABEL_x43D4;
                                }
                              }

                              v250 = v247 + 1;
                              if ( (int)v241 <= v250 )
                              {
                                v250 = 0;
                              }

                              v251 = (char *)ii + 1;
                              v231[934] = v250;
                            }

                            v252 = 0;
                            v253 = v317;
                            while ( 1 )
                            {
                              if ( v252 >= (int)*v253 )
                              {
                                goto LABEL_x43D4;
                              }

                              v254 = priority_pool(v252);
                              v255 = *(unsigned __int8 *)(v254 + 97);
                              ii = (_DWORD *)v254;
                              if ( !v255 && *(_DWORD *)(v254 + 100) == 1 && !pool_unusable_part_4(v254) )
                              {
                                break;
                              }

                              ++v252;
                            }

                            v237 = (const char *)ii;

LABEL_x43D4:
                            if ( *v316 )
                            {
                              if ( *s || *(_BYTE *)v323 || opt_log_level > 6 )
                              {
                                snprintf(v212, 2048u, "Selecting pool %d for work", *(_DWORD *)v237);
                                applog(7, v212, 0);
                              }
                            }

                            if ( v237[97] || *((_DWORD *)v237 + 25) != 1 || pool_unusable_part_4(v237) )
                            {
                              cgsleep_ms(11);
                            }
                          }

                          v271 = v316;
                          if ( v239[640] )
                          {
                            gen_stratum_work(v239, v325);
                            if ( *v271 )
                            {
                              if ( *s || *(_BYTE *)v323 || opt_log_level > 6 )
                              {
                                strcpy(v212, "Generated stratum work");
                                applog(7, v212, 0);
                              }
                            }

                            goto LABEL_x4650;
                          }

                          if ( v321[275] )
                          {
                            get_benchfile_work(v325);
                            if ( *v271 && (*s || *(_BYTE *)v323 || opt_log_level > 6) )
                            {
                              v272 = "Generated benchfile work";
                              v273 = v212;

LABEL_x463A:
                              v274 = *(_DWORD *)v272;
                              v275 = *((_DWORD *)v272 + 1);
                              v276 = *((_DWORD *)v272 + 2);
                              v277 = *((_DWORD *)v272 + 3);
                              v278 = v272 + 16;
                              *(_DWORD *)v273 = v274;
                              *((_DWORD *)v273 + 1) = v275;
                              *((_DWORD *)v273 + 2) = v276;
                              *((_DWORD *)v273 + 3) = v277;
                              v279 = v273 + 16;
                              v280 = v278[1];
                              v281 = v278[2];
                              *v279 = *v278;
                              v279[1] = v280;
                              *((_BYTE *)v279 + 8) = v281;
                              applog(7, v212, 0);
                              goto LABEL_x4650;
                            }

                            goto LABEL_x4650;
                          }

                          if ( *((_BYTE *)v321 + 1408) )
                          {
                            get_benchmark_work(v325);
                            if ( *v271 && (*s || *(_BYTE *)v323 || opt_log_level > 6) )
                            {
                              v272 = "Generated benchmark work";
                              v273 = v212;
                              goto LABEL_x463A;
                            }

LABEL_x4650:
                            stage_work(v325);
                            v325 = 0;
                          }
                        }
                        else
                        {
                          v325 = hash_pop(0);
                          if ( v325 )
                          {
                            discard_work(&v325, "cgminer.c", "main", 12151);
                          }
                        }
                      }

                      if ( pthread_mutex_unlock((pthread_mutex_t *)v321[279]) )
                      {
                        goto LABEL_x48B2;
                      }

                      v234 = selective_yield();
                      goto LABEL_x4338;
                    }

                    v282 = enabled_pools;
                    v283 = *v317;
                    v284 = *(__int16 **)v319;
                    v285 = *((unsigned __int8 *)v321 + 1408);
                    while ( v285 < (int)v283 )
                    {
                      v286 = *(_DWORD *)&v284[2 * v285++];
                      v287 = *(_DWORD *)(v286 + 100);
                      *(_BYTE *)(v286 + 97) = 1;
                      if ( v287 != 1 )
                      {
                        ++v282;
                        v214 = 1;
                        *(_DWORD *)(v286 + 100) = 1;
                      }
                    }

                    if ( v214 )
                    {
                      enabled_pools = v282;
                    }

                    if ( *v213 || *(_BYTE *)v323 || opt_log_level > 4 )
                    {
                      strcpy(v212, "Probing for an alive pool");
                      applog(5, v212, 0);
                    }

                    for ( jj = 0; jj < (int)*v317; ++jj )
                    {
                      v301 = *(_DWORD *)(*(_DWORD *)v319 + 4 * jj);
                      *(_BYTE *)(v301 + 284) = 1;
                      pthread_create(
                        (pthread_t *)(v301 + 280),
                        nullptr,
                        (void *(*)(void *))test_pool_thread,
                        (void *)v301);
                    }

                    v302 = 0;
                    do
                    {
                      ++v302;
                      sleep(1u);
                    }
                    while ( (v302 != 180) > (unsigned int)*((unsigned __int8 *)v321 + 1476) );

                    v314 = v189;
                    v303 = (_BYTE *)v323;
                    v304 = &opt_log_level;
                    for ( kk = 0; ; kk = 1 )
                    {
                      if ( *((_BYTE *)v321 + 1476) )
                      {
                        v189 = v314;
                        goto LABEL_x40A4;
                      }

                      if ( kk )
                      {
                        goto LABEL_x4AAE;
                      }

                      if ( (*v213 || *v303 || *v304 > 2)
                        && ((strcpy(v212, "No servers were found that could be used to get work from."),
                             applog(3, v212, 0),
                             *v213)
                         || *v303)
                        || *v304 > 2 )
                      {
                        strcpy(v212, "Please check the details from the list below of the servers you have input");
                        applog(3, v212, 0);
                        if ( *v213 || *v303 )
                        {
                          goto LABEL_x4B6A;
                        }
                      }

                      if ( *v304 > 2 )
                      {
LABEL_x4B6A:
                        strcpy(
                          v212,
                          "Most likely you have input the wrong URL, forgotten to add a port, or have not set up workers");
                        applog(3, v212, 0);
                      }

                      v306 = 0;
                      v316 = (char *)v304;
                      while ( v306 < (int)*v317 )
                      {
                        if ( *v213 || *v303 || *(int *)v316 > 3 )
                        {
                          snprintf(
                            v212,
                            2048u,
                            "Pool: %d  URL: %s  User: %s  Password: %s",
                            v306,
                            *(const char **)(*(_DWORD *)(*(_DWORD *)v319 + 4 * v306) + 164),
                            *(const char **)(*(_DWORD *)(*(_DWORD *)v319 + 4 * v306) + 172),
                            *(const char **)(*(_DWORD *)(*(_DWORD *)v319 + 4 * v306) + 176));
                          applog(4, v212, 0);
                        }

                        ++v306;
                      }

                      v304 = (int *)v316;
                      if ( !use_curses )
                      {
LABEL_x4ABE:
                        strcpy(v212, "No servers could be used! Exiting.");
                        applog(3, v212, 1);
                        _quit(0, 0);
                      }

                      if ( *v213 || *v303 || *(int *)v316 > 2 )
                      {
                        strcpy(v212, "Press any key to exit, or cgminer will wait indefinitely for an alive pool.");
                        applog(3, v212, 0);

LABEL_x4AAE:
                        if ( !use_curses )
                        {
                          goto LABEL_x4ABE;
                        }

                        continue;
                      }
                    }
                  }

LABEL_x396C:
                  if ( opt_log_level <= 4 )
                  {
                    v151 = v321[262];
                    if ( v151 != -1 )
                    {
LABEL_x34E4:
                      if ( !v151 )
                      {
                        if ( (use_syslog || *(_BYTE *)v323 || opt_log_level > 3)
                          && ((strcpy((char *)v328, "Fatal JSON error in configuration file."),
                               applog(4, v328, 0),
                               use_syslog)
                           || *(_BYTE *)v323)
                          || opt_log_level > 3 )
                        {
                          strcpy((char *)v328, "Configuration file could not be used.");
                          applog(4, v328, 0);
                        }
                      }

                      goto LABEL_x353A;
                    }

LABEL_x36F2:
                    if ( !*(_BYTE *)v323 && opt_log_level <= 3 )
                    {
                      if ( !use_curses )
                      {
                        goto LABEL_x353A;
                      }

                      goto LABEL_x3718;
                    }

LABEL_x37C8:
                    strcpy((char *)v328, "Error in configuration file, partially loaded.");
                    applog(4, v328, 0);
                    if ( !use_curses )
                    {
                      goto LABEL_x353A;
                    }

                    if ( use_syslog || *(_BYTE *)v323 )
                    {
                      goto LABEL_x3724;
                    }

LABEL_x3718:
                    if ( opt_log_level > 3 )
                    {
LABEL_x3724:
                      strcpy((char *)v328, "Start cgminer with -T to see what failed to load.");
                      applog(4, v328, 0);
                    }

LABEL_x353A:
                    v152 = v321;
                    free((void *)v321[209]);
                    v152[209] = 0;
                    goto LABEL_x354A;
                  }

LABEL_x34BC:
                  snprintf((char *)v328, 2048u, "Loaded configuration file %s", v150);
                  applog(5, v328, 0);
                  v151 = v321[262];
                  if ( v151 != -1 )
                  {
                    goto LABEL_x34E4;
                  }

                  if ( use_syslog )
                  {
                    goto LABEL_x37C8;
                  }

                  goto LABEL_x36F2;
                }

LABEL_x3480:
                snprintf((char *)v328, 2048u, "Started %s", packagename);
                applog(4, v328, 0);
                v150 = (const char *)v321[209];
                if ( !v150 )
                {
                  goto LABEL_x354A;
                }

                if ( use_syslog || *(_BYTE *)v323 )
                {
                  goto LABEL_x34BC;
                }

                goto LABEL_x396C;
              }

              goto LABEL_x319A;
            }
          }

          snprintf((char *)v328, 2048u, "Log file path: %s Open flag: %s", (const char *)&g_logfile_path, v312);
          applog(3, v328, 0);
        }

        v124 = (const char *)v321[2];
        if ( !v124 )
        {
          v323 = (int)&opt_log_output;
          goto LABEL_x3464;
        }

LABEL_x319A:
        memset(v327, 0, sizeof(v327));
        v125 = (const char *)v321[1];
        if ( v125 )
        {
          if ( !*v125 )
          {
            v127 = "Log work asic num empty";
            v128 = v328;

LABEL_x3288:
            v129 = *(_DWORD *)v127;
            v130 = *((_DWORD *)v127 + 1);
            v131 = *((_DWORD *)v127 + 2);
            v132 = *((_DWORD *)v127 + 3);
            v133 = v127 + 16;
            *v128 = v129;
            v128[1] = v130;
            v128[2] = v131;
            v128[3] = v132;
            v134 = v128 + 4;
            v135 = v133[1];
            *v134 = *v133;
            v134[1] = v135;
            v136 = v328;
            goto LABEL_x329A;
          }

          v126 = strtol(v125, nullptr, 10);
          ii[799] = v126;
          if ( ((v126 - 32) & 0xFFFFFFDF) != 0 && v126 != 1 )
          {
            strcpy((char *)v328, "Log work asic num must be 1, 32, 64");
            applog(3, v328, 1);
            _quit(1, 1);
          }

          if ( use_syslog )
          {
            v323 = (int)&opt_log_output;
          }
          else
          {
            v323 = (int)&opt_log_output;
            if ( !opt_log_output && opt_log_level <= 2 )
            {
              goto LABEL_x32F4;
            }
          }

          snprintf((char *)v328, 2048u, "Log work path: %s Asic num: %s", (const char *)v321[2], (const char *)v321[1]);
          applog(3, v328, 0);
        }
        else
        {
          if ( use_syslog )
          {
            v323 = (int)&opt_log_output;
          }
          else
          {
            v323 = (int)&opt_log_output;
            if ( !opt_log_output && opt_log_level <= 2 )
            {
              goto LABEL_x32F4;
            }
          }

          snprintf((char *)v328, 2048u, "Log work path: %s", v124);
          applog(3, v328, 0);
        }

LABEL_x32F4:
        sprintf(v327, "%s.txt", (const char *)v321[2]);
        v137 = fopen(v327, "a+");
        v138 = (unsigned __int8)use_syslog;
        ii[800] = v137;
        if ( v138 || *(_BYTE *)v323 || opt_log_level > 2 )
        {
          snprintf((char *)v328, 2048u, "Log work open file %s", v327);
          applog(3, v328, 0);
        }

        v139 = ii[799];
        if ( v139 == 1 )
        {
          sprintf(v327, "%s%02d.txt", (const char *)v321[2], 1);
          v171 = fopen(v327, "a+");
          v172 = (unsigned __int8)use_syslog;
          ii[801] = v171;
          if ( v172 || *(_BYTE *)v323 || opt_log_level > 2 )
          {
            snprintf((char *)v328, 2048u, "Log work open asic %d file %s", ii[799], v327);
            applog(3, v328, 0);
          }
        }
        else
        {
          v140 = (v139 - 32) & 0xFFFFFFDF;
          if ( !v140 && v139 >= 0 )
          {
            format = "%s%02d_%02d.txt";
            s = "a+";
            v141 = &g_logwork_file;
            v142 = v321;
            v143 = ii;
            v319 = "Log work open asic %d file %s";
            do
            {
              sprintf(v327, format, v142[2]);
              v144 = fopen(v327, s);
              v145 = (unsigned __int8)use_syslog;
              v141[1] = (int)v144;
              ++v141;
              if ( v145 || *(_BYTE *)v323 || opt_log_level > 2 )
              {
                snprintf((char *)v328, 2048u, v319, v143[799], v327);
                applog(3, v328, 0);
              }

              ++v140;
            }
            while ( v143[799] >= v140 );
          }
        }

        if ( *((_BYTE *)ii + 3464) )
        {
          v146 = &opt_logwork_diff;
          v147 = 0;
          format = "Log work open diff file %s";
          do
          {
            sprintf(v327, "%s_diff_%02d.txt", (const char *)v321[2], v147);
            v148 = fopen(v327, "a+");
            v149 = (unsigned __int8)use_syslog;
            *((_DWORD *)v146 + 1) = v148;
            v146 += 4;
            if ( v149 || *(_BYTE *)v323 || opt_log_level > 2 )
            {
              snprintf((char *)v328, 2048u, format, v327);
              applog(3, v328, 0);
            }

            ++v147;
          }
          while ( v147 != 65 );
        }

LABEL_x3464:
        if ( use_syslog || *(_BYTE *)v323 )
        {
          goto LABEL_x3480;
        }

        goto LABEL_x3478;
      }

      v70 = calloc(24 * *(_DWORD *)(v69 + 4), 1u);
      if ( v70 )
      {
        v71 = *((_DWORD *)v68 + 17);
        v72 = *(_DWORD *)(v71 + 4);
        v73 = *(_DWORD *)(v71 + 12);
        v74 = *(_DWORD *)(v71 + 8);
        *(_DWORD *)(v71 + 28) = 0;
        v75 = v73 >> (v74 + 1);
        v323 = 2 * v72 - 1;
        if ( (v73 & v323) != 0 )
        {
          v76 = v75 + 1;
        }
        else
        {
          v76 = v75;
        }

        *(_DWORD *)(v71 + 24) = v76;
        if ( v72 )
        {
          v77 = *(int **)v71;
          v78 = 12 * v72;
          v79 = nullptr;
          v319 = nullptr;
          v315 = v77;
          v316 = (char *)v78;
          do
          {
            v80 = *(_DWORD **)&v319[(_DWORD)v315];
            if ( v80 )
            {
              do
              {
                v81 = (_DWORD *)v80[4];
                v82 = 3 * (v80[7] & v323);
                v83 = (char *)&v70[3 * (v80[7] & v323)];
                v84 = *((_DWORD *)v83 + 1) + 1;
                *((_DWORD *)v83 + 1) = v84;
                if ( v76 < v84 )
                {
                  v85 = *(_DWORD *)(v71 + 28);
                  format = v79;
                  *(_DWORD *)(v71 + 28) = v85 + 1;
                  v79 = format;
                  *((_DWORD *)v83 + 2) = v84 / v76;
                }

                v86 = v70[v82];
                v80[3] = v79;
                v80[4] = v86;
                if ( v86 )
                {
                  *(_DWORD *)(v86 + 12) = v80;
                }

                v70[v82] = v80;
                v80 = v81;
              }
              while ( v81 );
            }

            v6 = v316 == v319 + 12;
            v319 += 12;
          }
          while ( !v6 );
        }

        free(*(void **)v71);
        v87 = *((_DWORD **)s + 17);
        v88 = v87[3];
        v89 = v87[7];
        v90 = v87[1];
        v91 = v87[2];
        *v87 = v70;
        v87[2] = v91 + 1;
        v87[1] = 2 * v90;
        if ( v89 <= v88 >> 1 )
        {
          v87[8] = 0;
        }
        else
        {
          v92 = v87[8] + 1;
          v87[8] = v92;
          if ( v92 > 1 )
          {
            v87[9] = 1;
          }
        }

        goto LABEL_x2E32;
      }

LABEL_x3946:
      exit(-1);
    }

    strcpy((char *)v328, "Failed to create getq");
  }

  applog(3, v328, 1);
  _quit(1, 0);
}
