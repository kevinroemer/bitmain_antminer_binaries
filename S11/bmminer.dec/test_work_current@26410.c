int __fastcall test_work_current(int a1)
{
  int v1; // r3
  int v2; // r4
  unsigned int v3; // r6
  int v6; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r5
  int v10; // r3
  int v11; // r5
  int v12; // r3
  size_t v13; // r5
  int v14; // r3
  int v15; // r0
  int v16; // r6
  unsigned __int8 *v17; // lr
  unsigned int v18; // r4
  int v19; // r7
  int v20; // r9
  int v21; // r2
  int v22; // r11
  unsigned int v23; // r4
  unsigned int v24; // r3
  int v25; // r2
  unsigned int v26; // r1
  unsigned int v27; // r3
  int v28; // r2
  unsigned int v29; // r1
  unsigned int v30; // r3
  size_t v31; // r0
  int v32; // r2
  size_t v33; // r4
  unsigned int v34; // r0
  unsigned int v35; // r4
  int v36; // r3
  unsigned int v37; // r2
  unsigned int v38; // r0
  int v39; // r3
  unsigned int v40; // r6
  _DWORD *v41; // r1
  int v42; // r4
  int v43; // r7
  int v44; // r4
  int v45; // r4
  char *v46; // r0
  int v47; // r11
  int v48; // r2
  _DWORD *v49; // r10
  int v50; // r4
  int v51; // r7
  int v52; // r6
  int v53; // r3
  int v54; // r2
  unsigned int v55; // lr
  int v56; // r11
  int v57; // r1
  int i; // r0
  int v59; // r8
  int v60; // r5
  bool v61; // zf
  int v62; // r1
  int v63; // r7
  bool v64; // zf
  int v65; // r4
  int v66; // r0
  int v67; // r1
  bool v68; // cc
  int v69; // r5
  int v70; // r7
  int v71; // r1
  int v72; // r8
  int v73; // r4
  int v74; // r2
  int v75; // r5
  int v76; // r1
  int v77; // r0
  int v78; // r3
  int v79; // r0
  int v80; // r6
  int *v81; // r0
  int v82; // r5
  int v83; // r3
  int v84; // r7
  int v85; // r2
  int v86; // r3
  int v87; // r4
  size_t v88; // r0
  int v89; // r3
  size_t v90; // r2
  size_t v91; // r10
  int v92; // r0
  unsigned __int8 *v93; // r7
  unsigned int v94; // r1
  int v95; // r8
  int v96; // r3
  int v97; // r2
  int v98; // r9
  unsigned int v99; // r1
  unsigned int v100; // r3
  int v101; // r2
  unsigned int v102; // r1
  unsigned int v103; // r3
  int v104; // r2
  unsigned int v105; // r1
  unsigned int v106; // r3
  size_t v107; // r4
  int v108; // r2
  unsigned int v109; // r3
  unsigned int v110; // r1
  int v111; // r2
  unsigned int v112; // r3
  unsigned int v113; // r1
  unsigned int v114; // r2
  unsigned int v115; // r4
  char *v116; // r5
  int *v117; // r6
  int v118; // r2
  int v119; // r2
  int v120; // r4
  int v121; // r6
  unsigned int v122; // r3
  int v123; // r0
  int v124; // r3
  _DWORD *v125; // r7
  void **v126; // r10
  char *v127; // r3
  unsigned int v128; // r4
  char *v129; // r2
  unsigned int v130; // r9
  int v131; // r11
  _DWORD *v132; // r5
  _DWORD *v133; // r8
  int v134; // r4
  char *v135; // r6
  unsigned int v136; // r0
  int v137; // r3
  _DWORD *v138; // r4
  unsigned int v139; // r0
  unsigned int v140; // r1
  int v141; // r2
  int v142; // r3
  int v143; // r3
  int v144; // r2
  unsigned int v145; // r3
  int v146; // r3
  unsigned __int64 v147; // r0
  double v148; // d6
  double v149; // d8
  int v150; // r1
  int v151; // r7
  struct tm *v152; // r0
  int v153; // r1
  char *v154; // r3
  int v155; // t1
  int v156; // r0
  int v157; // r1
  const char *v158; // r2
  int v159; // r5
  char *v160; // r3
  int *v161; // r0
  const char *v162; // r5
  int v163; // r3
  int v164; // r4
  int *v165; // r0
  int *v166; // r0
  int *v167; // r0
  unsigned int v168; // r12
  unsigned __int8 *v169; // r8
  char *v170; // r3
  int *v171; // r0
  int *v172; // r0
  int *v173; // r0
  int *v174; // r0
  int v175; // r5
  int v176; // r0
  int v177; // r7
  unsigned int v178; // lr
  unsigned __int8 *v179; // r12
  void *v180; // r0
  _DWORD *v181; // r6
  void *v182; // r0
  _DWORD *v183; // [sp+14h] [bp-898h]
  int v184; // [sp+18h] [bp-894h]
  char *v185; // [sp+20h] [bp-88Ch]
  int v186; // [sp+2Ch] [bp-880h]
  int v187; // [sp+30h] [bp-87Ch]
  char *ptr; // [sp+34h] [bp-878h]
  int v189; // [sp+38h] [bp-874h]
  int v190; // [sp+40h] [bp-86Ch] BYREF
  _DWORD s2[8]; // [sp+44h] [bp-868h] BYREF
  char s[12]; // [sp+64h] [bp-848h] BYREF
  char v193; // [sp+70h] [bp-83Ch] BYREF
  time_t v194[513]; // [sp+A8h] [bp-804h] BYREF

  v183 = *(_DWORD **)(a1 + 260);
  v1 = *(unsigned __int8 *)(a1 + 282);
  v2 = v183[392];
  v190 = 0;
  v3 = *(unsigned __int8 *)(v2 + 42);
  if ( v1 )
  {
    return 1;
  }

  v6 = *(_DWORD *)(a1 + 32);
  v7 = *(_DWORD *)(a1 + 20);
  v8 = *(_DWORD *)(a1 + 28);
  s2[2] = *(_DWORD *)(a1 + 24);
  s2[3] = v7;
  v9 = *(_DWORD *)(a1 + 16);
  v10 = *(_DWORD *)(a1 + 12);
  s2[0] = v6;
  s2[4] = v9;
  s2[5] = v10;
  v11 = *(_DWORD *)(a1 + 8);
  v12 = *(_DWORD *)(a1 + 4);
  s2[1] = v8;
  v184 = a1;
  s2[6] = v11;
  s2[7] = v12;
  _bin2hex(s, s2, 32);
  if ( v3 <= 4 )
  {
    cg_memcpy(&v190, v2 + 43, v3, "cgminer.c", "test_work_current", 5568);
    --v190;
  }

  if ( pthread_mutex_lock((pthread_mutex_t *)(v183 + 53)) )
  {
    v161 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v161,
      "cgminer.c",
      "test_work_current",
      5573);
    goto LABEL_x7144;
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v183 + 59)) )
  {
    v162 = "test_work_current";
    v163 = *_errno_location();
    v164 = 5573;

LABEL_x718C:
    snprintf((char *)v194, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", v163, "cgminer.c", v162, v164);
    goto LABEL_x7144;
  }

  if ( *((_BYTE *)v183 + 680) )
  {
    *((_BYTE *)v183 + 680) = 0;
    *(_BYTE *)(a1 + 280) = 1;
  }

  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v183 + 59)) )
  {
    v165 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v165,
      "cgminer.c",
      "test_work_current",
      5581);
    goto LABEL_x7144;
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)(v183 + 53)) )
  {
    v166 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v166,
      "cgminer.c",
      "test_work_current",
      5581);
    goto LABEL_x7144;
  }

  selective_yield();
  if ( pthread_rwlock_wrlock(&blk_lock) )
  {
    v162 = "block_exists";
    v163 = *_errno_location();
    v164 = 5494;
    goto LABEL_x718C;
  }

  v13 = strlen(s);
  v14 = -1640531527;
  v15 = -17973521;
  v16 = -1640531527;
  if ( v13 > 11 )
  {
    v17 = (unsigned __int8 *)&v193;
    v168 = v13;
    v18 = -1640531527;
    do
    {
      v19 = *(v17 - 6);
      v168 -= 12;
      v20 = *(v17 - 7);
      v21 = *(v17 - 10);
      v169 = v17;
      v22 = *(v17 - 11);
      v17 += 12;
      v23 = v18 + (v19 << 16) + (v20 << 8) + *(v17 - 20) + (*(v17 - 17) << 24);
      v24 = (*(v17 - 14) << 16) + (*(v17 - 15) << 8) + *(v17 - 16) + (*(v17 - 13) << 24) + v15;
      v25 = (*(v17 - 24) + (v21 << 16) + (v22 << 8) + (*(v17 - 21) << 24) - v23 - v24 + v16) ^ (v24 >> 13);
      v26 = (v23 - v24 - v25) ^ (v25 << 8);
      v27 = (v24 - v25 - v26) ^ (v26 >> 13);
      v28 = (v25 - v26 - v27) ^ (v27 >> 12);
      v29 = (v26 - v27 - v28) ^ (v28 << 16);
      v30 = (v27 - v28 - v29) ^ (v29 >> 5);
      v16 = (v28 - v29 - v30) ^ (v30 >> 3);
      v18 = (v29 - v30 - v16) ^ (v16 << 10);
      v15 = (v30 - v16 - v18) ^ (v18 >> 15);
    }
    while ( v168 > 11 );

    v14 = (v29 - v30 - v16) ^ (v16 << 10);
  }
  else
  {
    v168 = v13;
    v169 = (unsigned __int8 *)s;
  }

  v31 = v15 + v13;
  switch ( v168 )
  {
    case 1u:
      goto LABEL_x664C;

    case 2u:
      goto LABEL_x6644;

    case 3u:
      goto LABEL_x663C;

    case 4u:
      goto LABEL_x6634;

    case 5u:
      goto LABEL_x662E;

    case 6u:
      goto LABEL_x6626;

    case 7u:
      goto LABEL_x661E;

    case 8u:
      goto LABEL_x6616;

    case 9u:
      goto LABEL_x660E;

    case 10u:
      goto LABEL_x6606;

    case 11u:
      v31 += v169[10] << 24;

LABEL_x6606:
      v31 += v169[9] << 16;

LABEL_x660E:
      v31 += v169[8] << 8;

LABEL_x6616:
      v14 += v169[7] << 24;

LABEL_x661E:
      v14 += v169[6] << 16;

LABEL_x6626:
      v14 += v169[5] << 8;

LABEL_x662E:
      v14 += v169[4];

LABEL_x6634:
      v16 += v169[3] << 24;

LABEL_x663C:
      v16 += v169[2] << 16;

LABEL_x6644:
      v16 += v169[1] << 8;

LABEL_x664C:
      v16 += *v169;
      break;

    default:
      break;
  }

  v32 = (v16 - v14 - v31) ^ (v31 >> 13);
  v33 = v31 - v32;
  v34 = (v14 - v31 - v32) ^ (v32 << 8);
  v35 = (v33 - v34) ^ (v34 >> 13);
  v36 = (v32 - v34 - v35) ^ (v35 >> 12);
  v37 = (v34 - v35 - v36) ^ (v36 << 16);
  v38 = (v35 - v36 - v37) ^ (v37 >> 5);
  v39 = (v36 - v37 - v38) ^ (v38 >> 3);
  v40 = (v38 - v39 - ((v37 - v38 - v39) ^ (v39 << 10))) ^ (((v37 - v38 - v39) ^ (v39 << 10)) >> 15);
  if ( blocks )
  {
    v41 = *(_DWORD **)(blocks + 68);
    v42 = *(_DWORD *)(*v41 + 12 * ((v41[1] - 1) & v40));
    if ( v42 )
    {
      v43 = -v41[5];
      v44 = v42 - v41[5];
      if ( v44 )
      {
        while ( v40 != *(_DWORD *)(v44 + 96)
             || v13 != *(_DWORD *)(v44 + 92)
             || memcmp(*(const void **)(v44 + 88), s, v13) )
        {
          v45 = *(_DWORD *)(v44 + 84);
          if ( v45 )
          {
            v44 = v45 + v43;
            if ( v44 )
            {
              continue;
            }
          }

          goto LABEL_x66D8;
        }

        if ( !pthread_rwlock_unlock(&blk_lock) )
        {
          selective_yield();
          if ( !memcmp(v183 + 136, s2, 32u) )
          {
            v65 = 1;
          }

          else if ( !memcmp(s2, &current_block, 32u) )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 5 )
            {
              snprintf((char *)v194, 2048u, "Pool %d now up to date at height %d", *v183, v190);
              applog(6, v194, 0);
            }

            v65 = 1;
            cg_memcpy(v183 + 136, s2, 32, "cgminer.c", "test_work_current", 5639);
          }
          else
          {
            v65 = (unsigned __int8)opt_debug;
            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                v65 = 0;
                snprintf((char *)v194, 2048u, "Stale data from pool %d at height %d", *v183, v190);
                applog(7, v194, 0);
              }
              else
              {
                v65 = 0;
              }
            }
          }

          v66 = v184;
          if ( *(_BYTE *)(v184 + 280) )
          {
            v67 = pool_strategy - 3;
            v68 = (unsigned int)(pool_strategy - 3) > 1;
            *(_DWORD *)(v184 + 336) = ++work_block;
            if ( !v68 || (v69 = *(_DWORD *)(v184 + 260), v66 = current_pool(), v69 == v66) )
            {
              if ( *(_BYTE *)(v184 + 284) )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 4 )
                {
                  snprintf((char *)v194, 2048u, "Stratum from pool %d requested work restart", *v183);
                  v66 = applog(5, v194, 0);
                }
              }

              else if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                v170 = &byte_609EC;
                if ( *(_BYTE *)(v184 + 324) )
                {
                  v170 = "GBT ";
                }

                snprintf(
                  (char *)v194,
                  2048u,
                  "%sLONGPOLL from pool %d requested work restart",
                  v170,
                  **(_DWORD **)(v184 + 260));
                v66 = applog(5, v194, 0);
              }

              restart_threads(v66, v67);
            }
          }

          goto LABEL_x695E;
        }

        goto LABEL_x7202;
      }
    }
  }

LABEL_x66D8:
  v46 = (char *)cgcalloc(104, 1, "cgminer.c", "block_exists", 5498);
  v185 = v46;
  if ( !v46 )
  {
    strcpy((char *)v194, "block_exists OOM");
    applog(3, v194, 1);
    _quit(1, 1);
  }

  strcpy(v46, s);
  v47 = blocks;
  v48 = new_blocks + 1;
  *((_DWORD *)v185 + 25) = new_blocks;
  new_blocks = v48;
  if ( v47 )
  {
    v49 = *(_DWORD **)(v47 + 68);
    if ( v49[3] <= 3u )
    {
      v187 = 0;
      goto LABEL_x6AE6;
    }

    v50 = v49[5];
    v51 = v47 + 68;
    v52 = 1;
    while ( 1 )
    {
      v53 = v51;
      v54 = 0;
      v55 = 0;
      v56 = 0;
      do
      {
        ++v55;
        if ( v52 )
        {
          v57 = *(_DWORD *)(v53 + 8);
          for ( i = 1; v57; ++i )
          {
            v57 += v50;
            if ( !v57 )
            {
              break;
            }

            if ( i == v52 )
            {
              break;
            }

            v57 = *(_DWORD *)(v57 + 8);
          }
        }
        else
        {
          v57 = v53;
          i = 0;
        }

        v59 = v53;
        v60 = v52;
        v53 = v57;

LABEL_x677A:
        while ( i )
        {
          while ( 1 )
          {
            v64 = v53 == 0;
            if ( v53 )
            {
              v64 = v60 == 0;
            }

            if ( !v64 && *(_DWORD *)(v59 - v50 + 100) - *(_DWORD *)(v53 - v50 + 100) > 0 )
            {
              v62 = *(_DWORD *)(v53 + 8);
              if ( !v62 )
              {
                --v60;
                if ( v54 )
                {
                  goto LABEL_x6794;
                }

LABEL_x67D4:
                v54 = v53;
                v53 = v62;
                goto LABEL_x67D8;
              }

LABEL_x678E:
              v62 += v50;

LABEL_x6790:
              --v60;
              if ( v54 )
              {
                goto LABEL_x6794;
              }

              goto LABEL_x67D4;
            }

            v70 = v59;
            if ( v59 )
            {
              v71 = *(_DWORD *)(v59 + 8);
              v70 = v71 + v50;
              if ( !v71 )
              {
                v70 = 0;
              }
            }

            --i;
            if ( v54 )
            {
              break;
            }

            v54 = v59;
            v59 = v70;

LABEL_x67D8:
            v56 = v54;
            v63 = 0;
            if ( !v54 )
            {
              goto LABEL_x677A;
            }

LABEL_x67A4:
            *(_DWORD *)(v54 + 4) = v63;
            if ( !i )
            {
              goto LABEL_x677C;
            }
          }

          if ( v59 )
          {
            v62 = v53;
            v53 = v59;
            v59 = v70;

LABEL_x6794:
            *(_DWORD *)(v54 + 8) = v53 - v50;
            if ( v53 )
            {
              v63 = v54 - v50;
              v54 = v53;
              v53 = v62;
              goto LABEL_x67A4;
            }

            v54 = 0;
            v53 = v62;
          }
          else
          {
            *(_DWORD *)(v54 + 8) = 0;
            v54 = 0;
            v59 = v70;
          }
        }

LABEL_x677C:
        v61 = v60 == 0;
        if ( v60 )
        {
          v61 = v53 == 0;
        }

        if ( !v61 )
        {
          v62 = *(_DWORD *)(v53 + 8);
          if ( v62 )
          {
            goto LABEL_x678E;
          }

          v62 = i;
          goto LABEL_x6790;
        }
      }
      while ( v53 );

      v51 = v56;
      if ( v54 )
      {
        *(_DWORD *)(v54 + 8) = 0;
      }

      if ( v55 <= 1 )
      {
        break;
      }

      v52 *= 2;
      if ( !v56 )
      {
        v72 = 0;
        v54 = 0;
        goto LABEL_x6A68;
      }
    }

    v72 = v56;

LABEL_x6A68:
    v73 = v72 - v50;
    v49[4] = v54;
    v74 = *(_DWORD *)(v73 + 72);
    blocks = v73;
    v187 = *(_DWORD *)(v73 + 100);
    if ( v74 )
    {
      v75 = *(_DWORD *)(v73 + 68);
      v76 = v73 + 68;
      v77 = *(_DWORD *)(v75 + 20);
      v78 = *(_DWORD *)(v75 + 16) - v77;
      v79 = v77 + v74;
      if ( v73 == v78 )
      {
        *(_DWORD *)(v75 + 16) = v79;
      }

      v47 = v73;
      *(_DWORD *)(v79 + 8) = *(_DWORD *)(v73 + 76);
      v80 = *(_DWORD *)(v73 + 76);
    }
    else
    {
      v175 = *(_DWORD *)(v73 + 76);
      v80 = v175;
      if ( !v175 )
      {
        v47 = 0;
        free(**(void ***)(v73 + 68));
        free(*(void **)(v73 + 68));
        blocks = 0;

LABEL_x6AE0:
        free((void *)v73);
        goto LABEL_x6AE6;
      }

      v176 = *(_DWORD *)(v73 + 68);
      v76 = v73 + 68;
      v177 = *(_DWORD *)(v176 + 20);
      if ( v73 == *(_DWORD *)(v176 + 16) - v177 )
      {
        *(_DWORD *)(v176 + 16) = v177;
        v80 = v175;
      }

      v47 = v175;
      blocks = v175;
    }

    v81 = *(int **)(v47 + 68);
    if ( v80 )
    {
      *(_DWORD *)(v81[5] + v80 + 4) = v74;
    }

    v82 = *v81;
    v83 = 12 * (*(_DWORD *)(v73 + 96) & (v81[1] - 1));
    v84 = *(_DWORD *)(*v81 + v83);
    --*(_DWORD *)(*v81 + v83 + 4);
    v85 = *(_DWORD *)(v73 + 84);
    if ( v84 == v76 )
    {
      *(_DWORD *)(v82 + v83) = v85;
    }

    v86 = *(_DWORD *)(v73 + 80);
    if ( v86 )
    {
      *(_DWORD *)(v86 + 16) = v85;
      v85 = *(_DWORD *)(v73 + 84);
    }

    if ( v85 )
    {
      *(_DWORD *)(v85 + 12) = v86;
    }

    --v81[3];
    goto LABEL_x6AE0;
  }

  v187 = 0;

LABEL_x6AE6:
  v87 = -17973521;
  v88 = strlen(v185);
  v89 = -1640531527;
  v68 = v88 > 11;
  v90 = v88;
  v91 = v88;
  v92 = -1640531527;
  if ( v68 )
  {
    v93 = (unsigned __int8 *)(v185 + 12);
    v178 = v90;
    v94 = -1640531527;
    do
    {
      v95 = *(v93 - 6);
      v178 -= 12;
      v96 = *(v93 - 2);
      v97 = *(v93 - 10);
      v179 = v93;
      v98 = *(v93 - 7);
      v93 += 12;
      v99 = v94 + (v95 << 16) + (v98 << 8) + *(v93 - 20) + (*(v93 - 17) << 24);
      v100 = *(v93 - 16) + (v96 << 16) + (*(v93 - 15) << 8) + (*(v93 - 13) << 24) + v87;
      v101 = (*(v93 - 24) + (v97 << 16) + (*(v93 - 23) << 8) + (*(v93 - 21) << 24) - v99 - v100 + v92) ^ (v100 >> 13);
      v102 = (v99 - v100 - v101) ^ (v101 << 8);
      v103 = (v100 - v101 - v102) ^ (v102 >> 13);
      v104 = (v101 - v102 - v103) ^ (v103 >> 12);
      v105 = (v102 - v103 - v104) ^ (v104 << 16);
      v106 = (v103 - v104 - v105) ^ (v105 >> 5);
      v92 = (v104 - v105 - v106) ^ (v106 >> 3);
      v94 = (v105 - v106 - v92) ^ (v92 << 10);
      v87 = (v106 - v92 - v94) ^ (v94 >> 15);
    }
    while ( v178 > 11 );

    v89 = v94;
  }
  else
  {
    v178 = v90;
    v179 = (unsigned __int8 *)v185;
  }

  v107 = v91 + v87;
  switch ( v178 )
  {
    case 1u:
      goto LABEL_x6C5E;

    case 2u:
      goto LABEL_x6C56;

    case 3u:
      goto LABEL_x6C4E;

    case 4u:
      goto LABEL_x6C46;

    case 5u:
      goto LABEL_x6C40;

    case 6u:
      goto LABEL_x6C38;

    case 7u:
      goto LABEL_x6C30;

    case 8u:
      goto LABEL_x6C28;

    case 9u:
      goto LABEL_x6C20;

    case 10u:
      goto LABEL_x6C18;

    case 11u:
      v107 += v179[10] << 24;

LABEL_x6C18:
      v107 += v179[9] << 16;

LABEL_x6C20:
      v107 += v179[8] << 8;

LABEL_x6C28:
      v89 += v179[7] << 24;

LABEL_x6C30:
      v89 += v179[6] << 16;

LABEL_x6C38:
      v89 += v179[5] << 8;

LABEL_x6C40:
      v89 += v179[4];

LABEL_x6C46:
      v92 += v179[3] << 24;

LABEL_x6C4E:
      v92 += v179[2] << 16;

LABEL_x6C56:
      v92 += v179[1] << 8;

LABEL_x6C5E:
      v92 += *v179;
      break;

    default:
      break;
  }

  v108 = (v92 - v89 - v107) ^ (v107 >> 13);
  *((_DWORD *)v185 + 22) = v185;
  v109 = (v89 - v107 - v108) ^ (v108 << 8);
  v110 = (v107 - v108 - v109) ^ (v109 >> 13);
  v111 = (v108 - v109 - v110) ^ (v110 >> 12);
  v112 = (v109 - v110 - v111) ^ (v111 << 16);
  v113 = (v110 - v111 - v112) ^ (v112 >> 5);
  v114 = v111 - v112 - v113;
  v115 = (v113 - (v114 ^ (v113 >> 3)) - ((v112 - v113 - (v114 ^ (v113 >> 3))) ^ ((v114 ^ (v113 >> 3)) << 10)))
       ^ (((v112 - v113 - (v114 ^ (v113 >> 3))) ^ ((v114 ^ (v113 >> 3)) << 10)) >> 15);
  *((_DWORD *)v185 + 24) = v115;
  *((_DWORD *)v185 + 23) = strlen(v185);
  if ( v47 )
  {
    *((_DWORD *)v185 + 17) = *(_DWORD *)(v47 + 68);
    v116 = v185 + 68;
    v117 = *(int **)(v47 + 68);
    *((_DWORD *)v185 + 19) = 0;
    v118 = v117[4];
    *((_DWORD *)v185 + 18) = v118 - v117[5];
    *(_DWORD *)(v118 + 8) = v185;
    v117[4] = (int)(v185 + 68);
  }
  else
  {
    *((_DWORD *)v185 + 19) = 0;
    *((_DWORD *)v185 + 18) = 0;
    blocks = (int)v185;
    v180 = malloc(44u);
    *((_DWORD *)v185 + 17) = v180;
    if ( !v180 )
    {
      goto LABEL_x758A;
    }

    memset(v180, 0, 44u);
    v116 = v185 + 68;
    v181 = *((_DWORD **)v185 + 17);
    v181[4] = v185 + 68;
    v181[1] = 32;
    v181[2] = 5;
    v181[5] = 68;
    v182 = malloc(384u);
    *v181 = v182;
    if ( !v182 )
    {
      goto LABEL_x758A;
    }

    memset(v182, 0, 384u);
    v117 = *((int **)v185 + 17);
    v117[10] = -1609490463;
  }

  v119 = *v117;
  v120 = 3 * (v115 & (v117[1] - 1));
  ++v117[3];
  v121 = *(_DWORD *)(v119 + 4 * v120);
  v122 = *(_DWORD *)(v119 + 4 * v120 + 4) + 1;
  *(_DWORD *)(v119 + 4 * v120 + 4) = v122;
  *((_DWORD *)v185 + 21) = v121;
  *((_DWORD *)v185 + 20) = 0;
  if ( v121 )
  {
    *(_DWORD *)(v121 + 12) = v116;
  }

  v123 = *(_DWORD *)(v119 + 4 * v120 + 8);
  *(_DWORD *)(v119 + 4 * v120) = v116;
  if ( v122 >= 10 * (v123 + 1) )
  {
    v124 = *((_DWORD *)v185 + 17);
    if ( *(_DWORD *)(v124 + 36) != 1 )
    {
      v125 = calloc(24 * *(_DWORD *)(v124 + 4), 1u);
      if ( v125 )
      {
        v126 = *((void ***)v185 + 17);
        v127 = (char *)v126[1];
        v128 = (unsigned int)v126[3];
        v129 = (char *)v126[2];
        v126[7] = nullptr;
        v130 = v128 >> ((_BYTE)v129 + 1);
        v131 = 2 * (_DWORD)v127 - 1;
        if ( (v128 & v131) != 0 )
        {
          ++v130;
        }

        v126[6] = (void *)v130;
        if ( v127 )
        {
          v186 = 0;
          ptr = (char *)*v126;
          v189 = 12 * (_DWORD)v127;
          do
          {
            v132 = *(_DWORD **)&ptr[v186];
            if ( v132 )
            {
              do
              {
                v133 = (_DWORD *)v132[4];
                v134 = 3 * (v131 & v132[7]);
                v135 = (char *)&v125[3 * (v131 & v132[7])];
                v136 = *((_DWORD *)v135 + 1) + 1;
                *((_DWORD *)v135 + 1) = v136;
                if ( v130 < v136 )
                {
                  v126[7] = (char *)v126[7] + 1;
                  *((_DWORD *)v135 + 2) = v136 / v130;
                }

                v137 = v125[v134];
                v132[3] = 0;
                v132[4] = v137;
                if ( v137 )
                {
                  *(_DWORD *)(v137 + 12) = v132;
                }

                v125[v134] = v132;
                v132 = v133;
              }
              while ( v133 );
            }

            v186 += 12;
          }
          while ( v186 != v189 );

          free(ptr);
        }
        else
        {
          free(*v126);
        }

        v138 = *((_DWORD **)v185 + 17);
        v139 = v138[3];
        v140 = v138[7];
        v141 = v138[1];
        v142 = v138[2];
        *v138 = v125;
        v143 = v142 + 1;
        v144 = 2 * v141;
        v138[2] = v143;
        if ( v140 <= v139 >> 1 )
        {
          v143 = 0;
        }

        v138[1] = v144;
        if ( v140 > v139 >> 1 )
        {
          v145 = v138[8] + 1;
          v138[8] = v145;
          if ( v145 > 1 )
          {
            v138[9] = 1;
          }
        }
        else
        {
          v138[8] = v143;
        }

        goto LABEL_x6E22;
      }

LABEL_x758A:
      exit(-1);
    }
  }

LABEL_x6E22:
  v146 = 8 * (29 - *(unsigned __int8 *)(v184 + 72));
  if ( v146 <= 7 )
  {
    v148 = 16776960.0;
  }
  else
  {
    LODWORD(v147) = 65535 << v146;
    HIDWORD(v147) = (65535 << (v146 - 32)) | (65535u >> (32 - v146));
    v148 = (double)v147;
  }

  v149 = v148 / (double)(bswap32(*(_DWORD *)(v184 + 72)) & 0xFFFFFF);
  if ( v149 != current_diff )
  {
    suffix_string((unsigned __int64)v149, block_diff, 8u, 0);
    current_diff = v149;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf((char *)v194, 2048u, "Network diff set to %s", block_diff);
      applog(5, v194, 0);
    }
  }

  if ( v187 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf((char *)v194, 2048u, "Deleted block %d from database", v187);
        applog(7, v194, 0);
      }
    }
  }

  if ( pthread_rwlock_unlock(&blk_lock) )
  {
LABEL_x7202:
    v167 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v167,
      "cgminer.c",
      "block_exists",
      5532);
    goto LABEL_x7144;
  }

  selective_yield();
  if ( pthread_mutex_lock(&ch_lock) )
  {
    v174 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
      *v174,
      "cgminer.c",
      "set_curblock",
      5439);

LABEL_x7144:
    applog(3, v194, 1);
    _quit(1, 1);
  }

  if ( pthread_rwlock_wrlock(&stru_80CC34) )
  {
    v173 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
      *v173,
      "cgminer.c",
      "set_curblock",
      5439);
    goto LABEL_x7144;
  }

  cgtime(&block_timeval, v150);
  strcpy(current_hash, s);
  cg_memcpy(&current_block, s2, 32, "cgminer.c", "set_curblock", 5442);
  v194[0] = block_timeval;
  v151 = dword_80DD0C / 1000;
  v152 = localtime(v194);
  snprintf(blocktime, 32u, a02d02d02d03d, v152->tm_hour, v152->tm_min, v152->tm_sec, v151);
  if ( pthread_rwlock_unlock(&stru_80CC34) )
  {
    v172 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v172,
      "cgminer.c",
      "set_curblock",
      5444);
    goto LABEL_x7144;
  }

  if ( pthread_mutex_unlock(&ch_lock) )
  {
    v171 = _errno_location();
    snprintf(
      (char *)v194,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v171,
      "cgminer.c",
      "set_curblock",
      5444);
    goto LABEL_x7144;
  }

  selective_yield();
  v153 = 0;
  v154 = (char *)&total_tv_start_sys + 3;
  do
  {
    v155 = (unsigned __int8)*++v154;
    if ( v155 != 48 )
    {
      break;
    }

    ++v153;
  }
  while ( v153 != 57 );

  strncpy(prev_block, &current_hash[v153], 8u);
  byte_826A4 = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf((char *)v194, 2048u, "New block: %s... diff %s", current_hash, block_diff);
    applog(6, v194, 0);
  }

  if ( v187 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf((char *)v194, 2048u, "Deleted block %d from database", v187);
        applog(7, v194, 0);
      }
    }
  }

  cg_memcpy(v183 + 136, s2, 32, "cgminer.c", "test_work_current", 5589);
  if ( new_blocks == 1 )
  {
    v65 = 0;
    goto LABEL_x695E;
  }

  v156 = v184;
  v157 = *(unsigned __int8 *)(v184 + 280);
  *(_DWORD *)(v184 + 336) = ++work_block;
  if ( !v157 )
  {
    if ( have_longpoll )
    {
      if ( !*((_BYTE *)v183 + 900) && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        strcpy((char *)v194, "New block detected on network before pool notification");
        v156 = applog(5, v194, 0);
      }
    }

    else if ( !*((_BYTE *)v183 + 900) && (use_syslog || opt_log_output || opt_log_level > 4) )
    {
      strcpy((char *)v194, "New block detected on network");
      v156 = applog(5, v194, 0);
    }

    goto LABEL_x7102;
  }

  if ( *(_BYTE *)(v184 + 284) )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
    {
      goto LABEL_x7102;
    }

    v158 = "Stratum from pool %d detected new block at height %d";
    v159 = v190;
    v160 = (char *)*v183;
  }
  else
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
    {
      goto LABEL_x7102;
    }

    v160 = &byte_609EC;
    v159 = **(_DWORD **)(v184 + 260);
    LOWORD(v158) = (unsigned __int16)"%sLONGPOLL from pool %d detected new block";
    if ( *(_BYTE *)(v184 + 324) )
    {
      v160 = "GBT ";
    }

    HIWORD(v158) = (unsigned int)"%sLONGPOLL from pool %d detected new block" >> 16;
  }

  snprintf((char *)v194, 2048u, v158, v160, v159);
  v156 = applog(5, v194, 0);

LABEL_x7102:
  restart_threads(v156, v157);
  v65 = 1;

LABEL_x695E:
  *(_BYTE *)(v184 + 280) = 0;
  return v65;
}
