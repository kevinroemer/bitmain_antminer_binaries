int __fastcall stratum_rthread(_DWORD *a1)
{
  int v2; // r9
  pthread_t v3; // r0
  int v4; // r10
  int v5; // r7
  _DWORD *v6; // r0
  fd_set *v7; // r3
  int v8; // r3
  int v9; // r2
  bool v10; // nf
  int v11; // r2
  int v12; // r0
  int v13; // r0
  char *v14; // r6
  int v16; // r2
  int v17; // r4
  int v18; // r0
  int v19; // r1
  int v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r4
  int v23; // r1
  int v24; // r3
  int v25; // r4
  void **work; // r0
  void **v27; // r0
  char *v28; // r5
  const char *v29; // r5
  int v30; // r3
  int v31; // r4
  const char *v32; // r5
  int v33; // r3
  int v34; // r4
  int *v35; // r0
  int *v36; // r0
  char *v37; // r0
  void **v38; // r5
  unsigned int v39; // r3
  unsigned int v40; // r2
  unsigned int v41; // r1
  int v42; // r3
  unsigned int v43; // r2
  unsigned int v44; // r1
  int v45; // r3
  unsigned int v46; // r2
  int v47; // r2
  int v48; // r3
  int v49; // r10
  int v50; // r9
  int v51; // r7
  int v52; // r11
  int i; // r4
  int v54; // r4
  double v55; // d8
  __int64 *v56; // r1
  double v57; // d6
  double v58; // d7
  int v59; // r2
  __int64 v60; // r4
  double v61; // d6
  double v62; // d7
  int v63; // r3
  int v64; // r4
  int v65; // r1
  int v66; // r3
  int v67; // r2
  int v68; // r2
  _DWORD *v69; // r1
  int v70; // r0
  int v71; // r3
  int *v72; // r4
  int v73; // r5
  int v74; // r2
  int v75; // r3
  time_t v76; // r0
  int v77; // r3
  int v78; // lr
  char *v79; // r1
  int v80; // r3
  double v82; // d0
  unsigned int v83; // r4
  const char *v84; // r1
  unsigned int v85; // r4
  double v86; // d4
  double v87; // d7
  double v88; // d5
  double v89; // d6
  __int64 v90; // r2
  __int64 v91; // kr08_8
  const char *v92; // r5
  size_t v93; // r0
  size_t v94; // r4
  char *v95; // lr
  int v96; // r3
  int v97; // r3
  int v98; // r3
  time_t *v99; // r0
  const char *v100; // r0
  double v101; // d7
  double v102; // d4
  double v103; // d6
  double v104; // d5
  __int64 v105; // r2
  int v106; // r3
  time_t v107; // r0
  __int64 v108; // r2
  int v109; // r1
  int v110; // r0
  int v111; // r1
  int v112; // [sp+1Ch] [bp-A68h]
  unsigned int v113; // [sp+20h] [bp-A64h]
  double *v114; // [sp+20h] [bp-A64h]
  int v115; // [sp+28h] [bp-A5Ch]
  int v116; // [sp+28h] [bp-A5Ch]
  int v117; // [sp+30h] [bp-A54h]
  int v118; // [sp+30h] [bp-A54h]
  _DWORD *v119; // [sp+34h] [bp-A50h]
  int v120; // [sp+34h] [bp-A50h]
  _DWORD *ptr; // [sp+38h] [bp-A4Ch]
  double *ptra; // [sp+38h] [bp-A4Ch]
  time_t *timer; // [sp+3Ch] [bp-A48h]
  __int64 v124; // [sp+40h] [bp-A44h]
  int s2; // [sp+50h] [bp-A34h] BYREF
  struct timeval timeout; // [sp+54h] [bp-A30h] BYREF
  char s[16]; // [sp+5Ch] [bp-A28h] BYREF
  char v128[20]; // [sp+6Ch] [bp-A18h] BYREF
  char v129[2]; // [sp+80h] [bp-A04h] BYREF
  char v130[30]; // [sp+82h] [bp-A02h] BYREF
  char v131[36]; // [sp+A0h] [bp-9E4h] BYREF
  char v132[60]; // [sp+C4h] [bp-9C0h] BYREF
  char v133; // [sp+100h] [bp-984h] BYREF
  fd_set v134; // [sp+104h] [bp-980h] BYREF
  int v135[23]; // [sp+184h] [bp-900h] BYREF
  char v136[159]; // [sp+1E0h] [bp-8A4h] BYREF
  char v137; // [sp+27Fh] [bp-805h] BYREF
  void **v138[513]; // [sp+280h] [bp-804h] BYREF

  v2 = -1622558010;
  v3 = pthread_self();
  pthread_detach(v3);
  v4 = -17973517;
  v5 = 17973517;
  snprintf(s, 16u, "%d/RStratum", *a1);
  RenameThread(s);
  do
  {
LABEL_x275F2:
    v6 = a1;
    if ( *((_BYTE *)a1 + 105) )
    {
LABEL_x276B0:
      suspend_stratum(v6);
      return 0;
    }

    while ( 1 )
    {
      if ( !sock_full(v6) && !cnx_needed((int)a1) )
      {
        suspend_stratum(a1);
        clear_stratum_shares((int)a1);
        clear_pool_work(a1);
        if ( cnx_needed((int)a1) )
        {
          goto LABEL_x279C8;
        }

        while ( !a1[25] || a1 != (_DWORD *)current_pool() && (unsigned int)(pool_strategy - 3) > 1 )
        {
          if ( pthread_mutex_lock(&lp_lock) )
          {
            v29 = "wait_lpcurrent";
            v30 = *_errno_location();
            v31 = 9801;
            goto LABEL_x27AB6;
          }

          pthread_cond_wait(&lp_cond, &lp_lock);
          if ( pthread_mutex_unlock(&lp_lock) )
          {
            v32 = "wait_lpcurrent";
            v33 = *_errno_location();
            v34 = 9803;
            goto LABEL_x27AF4;
          }

          selective_yield();
          if ( cnx_needed((int)a1) )
          {
            break;
          }
        }

LABEL_x279C8:
        while ( !restart_stratum(a1) )
        {
          pool_died((int)a1);
          if ( *((_BYTE *)a1 + 105) )
          {
            return 0;
          }

          cgsleep_ms(5000);
        }
      }

      v7 = (fd_set *)&v133;
      do
      {
        v7->__fds_bits[1] = 0;
        v7 = (fd_set *)((char *)v7 + 4);
      }
      while ( &v134.__fds_bits[31] != (__fd_mask *)v7 );

      v8 = a1[147];
      timeout.tv_usec = 0;
      timeout.tv_sec = 90;
      v9 = (v8 + 31) & (v8 >> 31);
      if ( v8 >= 0 )
      {
        v9 = v8;
      }

      v10 = -v8 < 0;
      v11 = v9 >> 5;
      v12 = -v8 & 0x1F;
      LOBYTE(v8) = v8 & 0x1F;
      if ( !v10 )
      {
        v8 = -v12;
      }

      v134.__fds_bits[v11] |= 1 << v8;
      if ( !sock_full(a1) )
      {
        v13 = select(a1[147] + 1, &v134, nullptr, nullptr, &timeout);
        if ( v13 <= 0 )
        {
          break;
        }
      }

      v14 = (char *)recv_line(a1);
      if ( !v14 )
      {
        goto LABEL_x2779C;
      }

      stratum_resumed((int)a1);
      if ( parse_method(a1, v14) )
      {
        goto LABEL_x27696;
      }

      v20 = json_loads(v14, 0, v135);
      v112 = v20;
      if ( v20 )
      {
        v119 = (_DWORD *)json_object_get(v20, "result");
        timer = (time_t *)json_object_get(v112, "error");
        v21 = (_DWORD *)json_object_get(v112, "id");
        v22 = v21;
        if ( !v21 || *v21 == 7 )
        {
          if ( timer )
          {
            v28 = (char *)json_dumps(timer, 3);
          }
          else
          {
            v37 = (char *)malloc(17u);
            v28 = v37;
            if ( v37 )
            {
              strcpy(v37, "(unknown reason)");
            }
          }

          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf((char *)v138, 2048u, "JSON-RPC non method decode failed: %s", v28);
            applog(6, v138, 0);
          }

          free(v28);
        }

        else if ( !json_object_get(v119, "version-rolling.mask")
               && !strstr(v14, "mining.configure")
               && !strstr(v14, "mining.set_version_mask") )
        {
          s2 = json_integer_value(v22);
          if ( pthread_mutex_lock(&sshare_lock) )
          {
            mutex_lock_part_47_constprop_75("parse_stratum_response", 7205);
          }

          v38 = (void **)stratum_shares;
          v39 = (unsigned int)&unk_7F76D
              ^ ((unsigned __int8)s2 + v5 + (HIBYTE(s2) << 24) + (BYTE2(s2) << 16) + (BYTE1(s2) << 8));
          v40 = (v2 - v39) ^ (v39 << 8);
          v41 = (v4 - v39 - v40) ^ (v40 >> 13);
          v42 = (v39 - v40 - v41) ^ (v41 >> 12);
          v43 = (v40 - v41 - v42) ^ (v42 << 16);
          v44 = (v41 - v42 - v43) ^ (v43 >> 5);
          v45 = (v42 - v43 - v44) ^ (v44 >> 3);
          v46 = (v44 - v45 - ((v43 - v44 - v45) ^ (v45 << 10))) ^ (((v43 - v44 - v45) ^ (v45 << 10)) >> 15);
          v113 = v46;
          if ( stratum_shares )
          {
            ptr = **(_DWORD ***)stratum_shares;
            v47 = ptr[3 * ((*(_DWORD *)(*(_DWORD *)stratum_shares + 4) - 1) & v46)];
            if ( v47 )
            {
              v48 = *(_DWORD *)(*(_DWORD *)stratum_shares + 20);
              v115 = v4;
              v49 = v2;
              v50 = v5;
              v51 = *(_DWORD *)stratum_shares;
              v52 = -v48;
              v117 = v48;
              for ( i = v47 - v48; ; i = v54 + v52 )
              {
                if ( !i )
                {
LABEL_x27CC0:
                  v5 = v50;
                  v2 = v49;
                  v4 = v115;
                  goto LABEL_x27CC8;
                }

                if ( v113 == *(_DWORD *)(i + 28)
                  && *(_DWORD *)(i + 24) == 4
                  && !memcmp(*(const void **)(i + 20), &s2, 4u) )
                {
                  break;
                }

                v54 = *(_DWORD *)(i + 16);
                if ( !v54 )
                {
                  goto LABEL_x27CC0;
                }
              }

              v63 = v117;
              v118 = i;
              v64 = v51;
              v5 = v50;
              v2 = v49;
              v4 = v115;
              v65 = *(_DWORD *)(v118 + 4);
              if ( v65 )
              {
                v66 = v63 + v65;
                v67 = *(_DWORD *)(v118 + 8);
                if ( v118 == *(_DWORD *)(v64 + 16) + v52 )
                {
                  *(_DWORD *)(v64 + 16) = v66;
                }

                *(_DWORD *)(v66 + 8) = v67;
                v68 = *(_DWORD *)(v118 + 8);
                if ( v68 )
                {
                  goto LABEL_x27EC2;
                }

                goto LABEL_x27ECA;
              }

              v68 = *(_DWORD *)(v118 + 8);
              if ( v68 )
              {
                if ( v118 == v52 + *(_DWORD *)(v64 + 16) )
                {
                  *(_DWORD *)(v64 + 16) = v63;
                }

                v38 = (void **)v68;
                stratum_shares = v68;

LABEL_x27EC2:
                *(_DWORD *)(v68 + *((_DWORD *)*v38 + 5) + 4) = v65;

LABEL_x27ECA:
                v69 = *v38;
                v70 = *(_DWORD *)*v38;
                v71 = 3 * ((*((_DWORD *)*v38 + 1) - 1) & v113);
                v72 = (int *)(v70 + 12 * ((*((_DWORD *)*v38 + 1) - 1) & v113));
                v73 = *v72;
                --v72[1];
                if ( v73 == v118 )
                {
                  v74 = v118;
                }
                else
                {
                  v74 = *(_DWORD *)(v118 + 16);
                }

                if ( v73 == v118 )
                {
                  v74 = *(_DWORD *)(v74 + 16);
                  *(_DWORD *)(v70 + 4 * v71) = v74;
                }

                v75 = *(_DWORD *)(v118 + 12);
                if ( v75 )
                {
                  *(_DWORD *)(v75 + 16) = v74;
                  v74 = *(_DWORD *)(v118 + 16);
                }

                if ( v74 )
                {
                  *(_DWORD *)(v74 + 12) = v75;
                }

                --v69[3];
              }
              else
              {
                free(ptr);
                free(*v38);
                stratum_shares = 0;
              }

              --a1[183];
              mutex_unlock_constprop_76(&sshare_lock, "parse_stratum_response", 7213);
              v116 = *(_DWORD *)(v118 + 36);
              v76 = time(nullptr);
              v77 = (unsigned __int8)opt_debug;
              v78 = v76 - *(_DWORD *)(v118 + 48);
              if ( v78 > 0 )
              {
                v77 = (unsigned __int8)opt_debug | 1;
              }

              if ( v77 )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 5 )
                {
                  snprintf(
                    (char *)v138,
                    2048u,
                    "Pool %d stratum share result lag time %d seconds",
                    **(_DWORD **)(v116 + 260),
                    v78);
                  v76 = applog(6, v138, 0);
                }
              }

              v79 = &v137;
              v80 = 0;
              v138[0] = (void **)bswap32(*(_DWORD *)(v116 + 220));
              v138[1] = (void **)bswap32(*(_DWORD *)(v116 + 216));
              v138[2] = (void **)bswap32(*(_DWORD *)(v116 + 212));
              v138[3] = (void **)bswap32(*(_DWORD *)(v116 + 208));
              v138[4] = (void **)bswap32(*(_DWORD *)(v116 + 204));
              v138[5] = (void **)bswap32(*(_DWORD *)(v116 + 200));
              v138[6] = (void **)bswap32(*(_DWORD *)(v116 + 196));
              v138[7] = (void **)bswap32(*(_DWORD *)(v116 + 192));
              do
              {
                if ( *++v79 )
                {
                  break;
                }

                ++v80;
              }
              while ( v80 != 29 );

              v82 = *(double *)(v116 + 376);
              v83 = *(unsigned int *)((char *)v138 + v80);
              round(v76, v79);
              suffix_string(*(_QWORD *)(v116 + 232), v131, 16u, 0);
              v84 = " BLOCK!";
              v85 = bswap32(v83);
              if ( !*(_BYTE *)(v116 + 283) )
              {
                v84 = &byte_609EC;
              }

              snprintf(v132, 64u, "%08lx Diff %s/%llu%s", v85, v131, (unsigned __int64)v82, v84);
              v114 = *(double **)(v116 + 260);
              ptra = *(double **)(get_thread(*(_DWORD *)(v116 + 256)) + 36);
              if ( v119 && (*v119 == 5 || *(_BYTE *)(v116 + 324) && *v119 == 7) )
              {
                if ( pthread_mutex_lock(&stats_lock) )
                {
                  mutex_lock_part_47_constprop_75("share_result", 3467);
                }

                v101 = *(double *)(v116 + 376);
                v102 = ptra[25];
                v103 = total_diff_accepted;
                v104 = v114[9];
                v105 = *((_QWORD *)v114 + 1);
                ++*((_DWORD *)ptra + 9);
                *((_QWORD *)v114 + 1) = v105 + 1;
                total_diff_accepted = v103 + v101;
                ++*(_QWORD *)&total_accepted;
                ptra[25] = v102 + v101;
                v114[9] = v104 + v101;
                mutex_unlock_constprop_76(&stats_lock, "share_result", 3477);
                v106 = *(_DWORD *)v114;
                *((_DWORD *)v114 + 6) = 0;
                *((_DWORD *)ptra + 54) = v106;
                v107 = time(nullptr);
                v108 = *(_QWORD *)(v116 + 376);
                v109 = (unsigned __int8)opt_debug;
                *((_DWORD *)ptra + 55) = v107;
                *((_QWORD *)ptra + 28) = v108;
                *((_DWORD *)v114 + 88) = v107;
                *((_QWORD *)v114 + 45) = v108;
                if ( v109 )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 6 )
                  {
                    strcpy((char *)v138, "PROOF OF WORK RESULT: true (yay!!!)");
                    applog(7, v138, 0);
                  }
                }

                if ( !opt_quiet && !opt_realquiet )
                {
                  if ( total_pools <= 1 )
                  {
                    if ( use_syslog || opt_log_output || opt_log_level > 4 )
                    {
                      snprintf(
                        (char *)v138,
                        2048u,
                        "Accepted %s %s %d %s%s",
                        v132,
                        *(const char **)(*((_DWORD *)ptra + 1) + 8),
                        *((_DWORD *)ptra + 2),
                        &byte_609EC,
                        &byte_609EC);
                      applog(5, v138, 0);
                    }
                  }

                  else if ( use_syslog || opt_log_output || opt_log_level > 4 )
                  {
                    snprintf(
                      (char *)v138,
                      2048u,
                      "Accepted %s %s %d pool %d %s%s",
                      v132,
                      *(const char **)(*((_DWORD *)ptra + 1) + 8),
                      *((_DWORD *)ptra + 2),
                      **(_DWORD **)(v116 + 260),
                      &byte_609EC,
                      &byte_609EC);
                    applog(5, v138, 0);
                  }
                }

                sharelog("accept", (_DWORD *)v116);
                if ( opt_shares )
                {
                  if ( (double)opt_shares <= total_diff_accepted )
                  {
                    if ( use_syslog || opt_log_output || opt_log_level > 3 )
                    {
                      snprintf(
                        (char *)v138,
                        2048u,
                        "Successfully mined %d accepted shares as requested and exiting.",
                        opt_shares);
                      applog(4, v138, 0);
                    }

                    kill_work();
                  }
                }

                if ( *((_DWORD *)v114 + 25) == 2 )
                {
                  if ( !use_syslog && !opt_log_output && opt_log_level <= 3
                    || (snprintf(
                          (char *)v138,
                          2048u,
                          "Rejecting pool %d now accepting shares, re-enabling!",
                          *(_DWORD *)v114),
                        applog(4, v138, 0),
                        *((_DWORD *)v114 + 25) != 1) )
                  {
                    *((_DWORD *)v114 + 25) = 1;
                    ++enabled_pools;
                  }

                  v110 = switch_pools(0);
                }

                if ( *(_BYTE *)(v116 + 283) )
                {
                  restart_threads(v110, v111);
                }
              }
              else
              {
                if ( pthread_mutex_lock(&stats_lock) )
                {
                  mutex_lock_part_47_constprop_75("share_result", 3530);
                }

                v86 = ptra[26];
                v87 = *(double *)(v116 + 376);
                v88 = v114[10];
                v89 = total_diff_rejected;
                v90 = *((_QWORD *)v114 + 2);
                ++*((_DWORD *)ptra + 10);
                v124 = v90 + 1;
                LODWORD(v90) = *((_DWORD *)v114 + 6) + 1;
                total_diff_rejected = v89 + v87;
                *((_QWORD *)v114 + 2) = v124;
                ptra[26] = v86 + v87;
                v91 = total_rejected;
                *((_DWORD *)v114 + 6) = v90;
                v114[10] = v88 + v87;
                total_rejected = v91 + 1;
                mutex_unlock_constprop_76(&stats_lock, "share_result", 3538);
                if ( opt_debug )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 6 )
                  {
                    strcpy((char *)v138, "PROOF OF WORK RESULT: false (booooo)");
                    applog(7, v138, 0);
                  }
                }

                if ( !opt_quiet && !opt_realquiet )
                {
                  strcpy(v131, "reject");
                  memset(&v131[7], (unsigned __int8)opt_realquiet, 29u);
                  v129[0] = opt_realquiet;
                  if ( total_pools <= 1 )
                  {
                    v128[0] = opt_realquiet;
                  }
                  else
                  {
                    snprintf(v128, 20u, "pool %d", **(_DWORD **)(v116 + 260));
                  }

                  if ( !*(_BYTE *)(v116 + 324) )
                  {
                    v119 = (_DWORD *)json_object_get(v112, "reject-reason");
                  }

                  if ( v119 )
                  {
                    v92 = (const char *)json_string_value(v119);
                    v93 = strlen(v92);
                    if ( v93 >= 28 )
                    {
                      v93 = 28;
                    }

                    v94 = v93;
                    qmemcpy(v129, " (", sizeof(v129));
                    cg_memcpy(v130, v92, v93, "cgminer.c", "share_result", 3578);
                    v95 = &v129[v94];
                    v95[2] = 41;
                    v95[3] = 0;
                    cg_memcpy(&v131[7], v92, v94, "cgminer.c", "share_result", 3583);
                    v131[6] = 58;
                    v131[v94 + 7] = 0;
                    goto LABEL_x282B8;
                  }

                  if ( timer )
                  {
                    v98 = *(_BYTE *)(v116 + 284) & 1;
                  }
                  else
                  {
                    v98 = 0;
                  }

                  if ( v98 )
                  {
                    if ( *timer != 1 )
                    {
                      if ( *timer != 2 )
                      {
                        goto LABEL_x282B8;
                      }

                      v99 = timer;

LABEL_x28482:
                      v100 = (const char *)json_string_value(v99);
                      snprintf(v129, 31u, " (%s)", v100);
                      goto LABEL_x282B8;
                    }

                    v99 = (time_t *)json_array_get(timer, 1);
                    if ( v99 && *v99 == 2 )
                    {
                      goto LABEL_x28482;
                    }
                  }

LABEL_x282B8:
                  if ( use_syslog || opt_log_output || opt_log_level > 4 )
                  {
                    snprintf(
                      (char *)v138,
                      2048u,
                      "Rejected %s %s %d %s%s %s%s",
                      v132,
                      *(const char **)(*((_DWORD *)ptra + 1) + 8),
                      *((_DWORD *)ptra + 2),
                      v128,
                      v129,
                      &byte_609EC,
                      &byte_609EC);
                    applog(5, v138, 0);
                  }

                  sharelog(v131, (_DWORD *)v116);
                }

                v120 = *((_DWORD *)v114 + 6);
                if ( v120 > 10 && !*(_BYTE *)(v116 + 281) )
                {
                  if ( opt_disable_pool )
                  {
                    if ( enabled_pools > 1
                      && (double)v120 > (double)*(__int64 *)&total_accepted / total_secs * 60.0 * 3.0 )
                    {
                      if ( use_syslog || opt_log_output || opt_log_level > 3 )
                      {
                        snprintf(
                          (char *)v138,
                          2048u,
                          "Pool %d rejected %d sequential shares, disabling!",
                          *(_DWORD *)v114,
                          v120);
                        applog(4, v138, 0);
                      }

                      if ( *((_DWORD *)v114 + 25) == 1 )
                      {
                        --enabled_pools;
                      }

                      *((_DWORD *)v114 + 25) = 2;
                      if ( v114 == (double *)current_pool() )
                      {
                        switch_pools(0);
                      }

                      *((_DWORD *)v114 + 6) = 0;
                    }
                  }
                }
              }

              free_work((void ***)(v118 + 36), "cgminer.c", "parse_stratum_response", 7258);
              free((void *)v118);
              v96 = *(_DWORD *)(v112 + 4);
              v23 = v96 + 1;
              if ( v96 == -1 )
              {
                goto LABEL_x27696;
              }

              v97 = v96 - 1;
              *(_DWORD *)(v112 + 4) = v97;
              if ( v97 )
              {
                goto LABEL_x27696;
              }

              v25 = 1;

LABEL_x27916:
              json_delete(v112, v23);
              if ( v25 )
              {
                goto LABEL_x27696;
              }

LABEL_x27922:
              if ( !parse_version_rolling_mask(a1, v14) )
              {
                goto LABEL_x27930;
              }

              goto LABEL_x27696;
            }
          }

LABEL_x27CC8:
          mutex_unlock_constprop_76(&sshare_lock, "parse_stratum_response", 7213);
          if ( v119 )
          {
            if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
            {
              mutex_lock_part_47_constprop_75("parse_stratum_response", 7225);
            }

            if ( pthread_rwlock_rdlock((pthread_rwlock_t *)(a1 + 59)) )
            {
              rd_lock_part_39_constprop_80("parse_stratum_response", 7225);
            }

            if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 53)) )
            {
              mutex_unlock_noyield_part_48_constprop_77("parse_stratum_response", 7225);
            }

            v55 = *((double *)a1 + 228);
            wr_unlock_constprop_78((pthread_rwlock_t *)(a1 + 59), "parse_stratum_response", 7227);
            if ( *v119 == 5 )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf((char *)v138, 2048u, "Accepted untracked stratum share from pool %d", *a1);
                applog(5, v138, 0);
              }

              if ( pthread_mutex_lock(&stats_lock) )
              {
                mutex_lock_part_47_constprop_75("parse_stratum_response", 7235);
              }

              v56 = (__int64 *)&total_accepted;
              v61 = *((double *)a1 + 9) + v55;
              v62 = total_diff_accepted + v55;
              v59 = 7240;
              ++*((_QWORD *)a1 + 1);
              *((double *)a1 + 9) = v61;
              v60 = *(_QWORD *)&total_accepted;
              total_diff_accepted = v62;
            }
            else
            {
              if ( use_syslog || opt_log_output || opt_log_level > 4 )
              {
                snprintf((char *)v138, 2048u, "Rejected untracked stratum share from pool %d", *a1);
                applog(5, v138, 0);
              }

              if ( pthread_mutex_lock(&stats_lock) )
              {
                mutex_lock_part_47_constprop_75("parse_stratum_response", 7246);
              }

              v56 = &total_rejected;
              v57 = *((double *)a1 + 10) + v55;
              v58 = total_diff_rejected + v55;
              v59 = 7251;
              ++*((_QWORD *)a1 + 2);
              v60 = total_rejected;
              *((double *)a1 + 10) = v57;
              total_diff_rejected = v58;
            }

            *v56 = v60 + 1;
            mutex_unlock_constprop_76(&stats_lock, "parse_stratum_response", v59);
          }
        }

        v24 = *(_DWORD *)(v112 + 4);
        if ( v24 != -1 )
        {
          v25 = v24 - 1;
          *(_DWORD *)(v112 + 4) = v24 - 1;
          if ( v24 == 1 )
          {
            goto LABEL_x27916;
          }
        }

        goto LABEL_x27922;
      }

      if ( !use_syslog && !opt_log_output && opt_log_level <= 5 )
      {
        goto LABEL_x27922;
      }

      snprintf((char *)v138, 2048u, "JSON decode failed(%d): %s", v135[0], v136);
      applog(6, v138, 0);
      if ( !parse_version_rolling_mask(a1, v14) )
      {
LABEL_x27930:
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf((char *)v138, 2048u, "Unknown stratum msg: %s", v14);
          applog(6, v138, 0);
        }

        goto LABEL_x276A0;
      }

LABEL_x27696:
      if ( *((_BYTE *)a1 + 680) )
      {
        work = (void **)make_work();
        *((_BYTE *)a1 + 680) = 0;
        v138[0] = work;
        gen_stratum_work((int)a1, (int)work);
        v27 = v138[0];
        *((_BYTE *)v138[0] + 280) = 1;
        test_work_current((int)v27);
        free_work(v138, "cgminer.c", "stratum_rthread", 7510);
      }

LABEL_x276A0:
      free(v14);
      v6 = a1;
      if ( *((_BYTE *)a1 + 105) )
      {
        goto LABEL_x276B0;
      }
    }

    if ( !opt_debug )
    {
LABEL_x2779C:
      if ( !use_syslog && !opt_log_output )
      {
        goto LABEL_x279B6;
      }

LABEL_x277B0:
      snprintf((char *)v138, 2048u, "Stratum connection to pool %d interrupted", *a1);
      applog(5, v138, 0);
      goto LABEL_x277D4;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf((char *)v138, 2048u, "Stratum select failed on pool %d with value %d", *a1, v13);
      applog(7, v138, 0);
      goto LABEL_x2779C;
    }

LABEL_x279B6:
    if ( opt_log_level > 4 )
    {
      goto LABEL_x277B0;
    }

LABEL_x277D4:
    v16 = total_go;
    ++a1[32];
    total_go = v16 + 1;
    if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
    {
      v29 = "supports_resume";
      v30 = *_errno_location();
      v31 = 7396;

LABEL_x27AB6:
      snprintf((char *)v138, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", v30, "cgminer.c", v29, v31);

LABEL_x27ACE:
      applog(3, v138, 1);
      _quit(1, 1);
    }

    if ( pthread_rwlock_rdlock((pthread_rwlock_t *)(a1 + 59)) )
    {
      v35 = _errno_location();
      snprintf(
        (char *)v138,
        2048u,
        "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
        *v35,
        "cgminer.c",
        "supports_resume",
        7396);
      goto LABEL_x27ACE;
    }

    if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 53)) )
    {
      v32 = "supports_resume";
      v33 = *_errno_location();
      v34 = 7396;

LABEL_x27AF4:
      snprintf((char *)v138, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", v33, "cgminer.c", v32, v34);
      goto LABEL_x27ACE;
    }

    v17 = a1[159];
    if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a1 + 59)) )
    {
      v36 = _errno_location();
      snprintf(
        (char *)v138,
        2048u,
        "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v36,
        "cgminer.c",
        "supports_resume",
        7398);
      goto LABEL_x27ACE;
    }

    selective_yield();
    if ( !v17 || opt_lowmem )
    {
      clear_stratum_shares((int)a1);
    }

    clear_pool_work(a1);
    v18 = current_pool();
    if ( a1 == (_DWORD *)v18 )
    {
      restart_threads(v18, v19);
    }
  }
  while ( restart_stratum(a1) );

  while ( 1 )
  {
    pool_died((int)a1);
    if ( *((_BYTE *)a1 + 105) )
    {
      return 0;
    }

    cgsleep_ms(5000);
    if ( restart_stratum(a1) )
    {
      goto LABEL_x275F2;
    }
  }
}
