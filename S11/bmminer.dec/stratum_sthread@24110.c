int __fastcall stratum_sthread(_DWORD *a1)
{
  pthread_t v2; // r0
  int v3; // r0
  int v4; // r0
  __int64 v5; // r6
  int v6; // r5
  int v7; // r0
  unsigned int v8; // r1
  int v9; // r2
  __int64 v10; // kr08_8
  _BOOL4 v11; // r4
  void **v12; // r5
  time_t v13; // r0
  void **v14; // r3
  int v15; // r2
  time_t v16; // r6
  size_t v17; // r0
  void ***v18; // r5
  int v19; // r2
  unsigned int v20; // r3
  unsigned int v21; // r2
  unsigned int v22; // r1
  int v23; // r3
  unsigned int v24; // r2
  unsigned int v25; // r1
  int v26; // r3
  unsigned int v27; // r4
  int *v28; // r3
  int v29; // r1
  int v30; // r0
  int v31; // r4
  int *v32; // r2
  int v33; // r1
  unsigned int v34; // r3
  int v35; // r2
  _DWORD *v36; // r7
  void **v37; // r10
  void *v38; // r3
  unsigned int v39; // r4
  void *v40; // r2
  unsigned int v41; // r9
  int v42; // r11
  _DWORD *v43; // r5
  _DWORD *v44; // r8
  int v45; // r4
  char *v46; // r6
  unsigned int v47; // r0
  int v48; // r3
  bool v49; // zf
  void **v50; // r4
  unsigned int v51; // r0
  unsigned int v52; // r1
  void *v53; // r2
  char *v54; // r3
  void *v55; // r3
  int v56; // r2
  time_t v57; // r0
  int v58; // r3
  void **v59; // r2
  int v60; // r0
  int v61; // r0
  unsigned int v63; // r3
  char *v64; // r5
  char *v65; // r4
  int v66; // r0
  int v67; // r1
  int v68; // r2
  int v69; // r3
  _DWORD *v70; // r5
  char *v71; // r4
  int v72; // r1
  int v73; // r2
  int v74; // r3
  int v75; // r3
  int v76; // r1
  int v77; // r3
  int v78; // r1
  pthread_rwlock_t *v79; // r7
  const char *v80; // r1
  int v81; // r3
  int *v82; // r0
  int *v83; // r0
  void **v84; // r0
  void **v85; // r6
  void *v86; // r0
  int v87; // r3
  __int64 v88; // r0
  int v89; // r3
  int *v90; // r0
  int *v91; // r0
  void ***v92; // [sp+20h] [bp-C8Ch]
  int v94; // [sp+28h] [bp-C84h]
  char *ptr; // [sp+2Ch] [bp-C80h]
  int v96; // [sp+30h] [bp-C7Ch]
  int v97; // [sp+40h] [bp-C6Ch]
  int v98; // [sp+64h] [bp-C48h] BYREF
  void **v99; // [sp+68h] [bp-C44h] BYREF
  int v100; // [sp+6Ch] [bp-C40h] BYREF
  __int64 v101; // [sp+70h] [bp-C3Ch] BYREF
  char v102[12]; // [sp+78h] [bp-C34h] BYREF
  char s[16]; // [sp+84h] [bp-C28h] BYREF
  char v104[20]; // [sp+94h] [bp-C18h] BYREF
  char v105[1024]; // [sp+A8h] [bp-C04h] BYREF
  char v106[2052]; // [sp+4A8h] [bp-804h] BYREF

  v2 = pthread_self();
  pthread_detach(v2);
  snprintf(s, 16u, "%d/SStratum", *a1);
  v3 = RenameThread(s);
  v4 = tq_new(v3);
  a1[182] = v4;
  if ( !v4 )
  {
    v64 = " stratum_q in stratum_sthread";
    qmemcpy(v106, "Failed to create", 16);
    v65 = &v106[16];

LABEL_x4710:
    v66 = *(_DWORD *)v64;
    v67 = *((_DWORD *)v64 + 1);
    v68 = *((_DWORD *)v64 + 2);
    v69 = *((_DWORD *)v64 + 3);
    v70 = v64 + 16;
    *(_DWORD *)v65 = v66;
    *((_DWORD *)v65 + 1) = v67;
    *((_DWORD *)v65 + 2) = v68;
    *((_DWORD *)v65 + 3) = v69;
    v71 = v65 + 16;
    v72 = v70[1];
    v73 = v70[2];
    v74 = v70[3];
    *(_DWORD *)v71 = *v70;
    *((_DWORD *)v71 + 1) = v72;
    *((_DWORD *)v71 + 2) = v73;
    *((_WORD *)v71 + 6) = v74;
    applog(3, v106, 1);
    _quit(1, 1);
  }

  v5 = 0;
  v6 = 0;
  if ( *((_BYTE *)a1 + 105) )
  {
    goto LABEL_x460E;
  }

  do
  {
    v7 = tq_pop();
    v99 = (void **)v7;
    if ( !v7 )
    {
      v64 = "Stratum q returned empty work";
      v65 = v106;
      goto LABEL_x4710;
    }

    v8 = *(_DWORD *)(v7 + 304);
    if ( v8 > 8 )
    {
      if ( (use_syslog || opt_log_output || opt_log_level > 2)
        && ((snprintf(v106, 2048u, "Pool %d asking for inappropriately long nonce2 length %d", *a1, v8),
             applog(3, v106, 0),
             use_syslog)
         || opt_log_output)
        || opt_log_level > 2 )
      {
        strcpy(v106, "Not attempting to submit shares");
        applog(3, v106, 0);
      }

      free_work(&v99, "cgminer.c", "stratum_sthread", 7565);
      goto LABEL_x45FC;
    }

    v9 = *(_DWORD *)(v7 + 76);
    v10 = *(_QWORD *)(v7 + 296);
    v97 = v9;
    v101 = v10;
    v11 = v6 == v9 && v5 == v10;
    v98 = v9;
    if ( v11 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(v106, 2048u, "Filtering duplicate share to pool %d", *a1);
        applog(6, v106, 0);
      }

      free_work(&v99, "cgminer.c", "stratum_sthread", 7577);
      goto LABEL_x45FC;
    }

    _bin2hex(v102, &v98, 4);
    _bin2hex(v104, &v101, v99[76]);
    v92 = (void ***)cgcalloc(52, 1, "cgminer.c", "stratum_sthread", 7586);
    v12 = v99;
    v13 = time(nullptr);
    v14 = v99;
    v92[11] = (void **)v13;
    v92[9] = v14;
    memset(v105, 0, sizeof(v105));
    if ( pthread_mutex_lock(&sshare_lock) )
    {
      v75 = *_errno_location();
      v76 = 7595;
      goto LABEL_x47EA;
    }

    v15 = swork_id;
    v92[10] = (void **)swork_id;
    swork_id = v15 + 1;
    if ( pthread_mutex_unlock(&sshare_lock) )
    {
      v77 = *_errno_location();
      v78 = 7598;
      goto LABEL_x482E;
    }

    selective_yield();
    v100 = 0;
    hex2bin(&v100, a1 + 445);
    if ( *((_BYTE *)a1 + 644) )
    {
      snprintf(
        v105,
        1024u,
        "{\"params\": [\"%s\", \"%s\", \"%s\", \"%s\", \"%s\", \"%08x\"], \"id\": %d, \"method\": \"mining.submit\"}",
        (const char *)a1[43],
        (const char *)v99[72],
        v104,
        (const char *)v99[77],
        v102,
        bswap32((unsigned int)v99[111] & ~v100),
        v92[10]);
    }
    else
    {
      snprintf(
        v105,
        1024u,
        "{\"params\": [\"%s\", \"%s\", \"%s\", \"%s\", \"%s\"], \"id\": %d, \"method\": \"mining.submit\"}",
        (const char *)a1[43],
        (const char *)v99[72],
        v104,
        (const char *)v99[77],
        v102,
        v92[10]);
    }

    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(v106, 2048u, "Submitting share %08lx to pool %d", v12[54], *a1);
      applog(6, v106, 0);
    }

    while ( 1 )
    {
      v16 = (time_t)v92[11] + 119;
      if ( v16 < time(nullptr) )
      {
        goto LABEL_x49D2;
      }

      v17 = strlen(v105);
      if ( stratum_send(a1, v105, v17) )
      {
        if ( !pthread_mutex_lock(&sshare_lock) )
        {
          v18 = (void ***)stratum_shares;
          v19 = *((unsigned __int8 *)v92 + 40)
              + 17973517
              + (*((unsigned __int8 *)v92 + 43) << 24)
              + (*((unsigned __int8 *)v92 + 42) << 16)
              + (*((unsigned __int8 *)v92 + 41) << 8);
          v92[6] = (void **)4;
          v20 = (unsigned int)&unk_7F76D ^ v19;
          v92[5] = (void **)(v92 + 10);
          v21 = (-1622558010 - v20) ^ (v20 << 8);
          v22 = (-17973517 - v20 - v21) ^ (v21 >> 13);
          v23 = (v20 - v21 - v22) ^ (v22 >> 12);
          v24 = (v21 - v22 - v23) ^ (v23 << 16);
          v25 = (v22 - v23 - v24) ^ (v24 >> 5);
          v26 = (v23 - v24 - v25) ^ (v25 >> 3);
          v27 = (v25 - v26 - ((v24 - v25 - v26) ^ (v26 << 10))) ^ (((v24 - v25 - v26) ^ (v26 << 10)) >> 15);
          v92[7] = (void **)v27;
          if ( v18 )
          {
            *v92 = *v18;
            v28 = (int *)*v18;
            v92[2] = nullptr;
            v29 = v28[4];
            v92[1] = (void **)(v29 - v28[5]);
            *(_DWORD *)(v29 + 8) = v92;
            v28[4] = (int)v92;
          }
          else
          {
            v92[2] = nullptr;
            v92[1] = nullptr;
            stratum_shares = (int)v92;
            v84 = (void **)malloc(44u);
            *v92 = v84;
            if ( !v84 )
            {
              goto LABEL_x4B5A;
            }

            memset(v84, 0, 44u);
            v85 = *v92;
            v85[4] = v92;
            v85[5] = nullptr;
            v85[1] = (void *)32;
            v85[2] = (void *)5;
            v86 = malloc(384u);
            *v85 = v86;
            if ( !v86 )
            {
              goto LABEL_x4B5A;
            }

            memset(v86, 0, 384u);
            v28 = (int *)*v92;
            (*v92)[10] = (void *)-1609490463;
          }

          v30 = *v28;
          v31 = 3 * (v27 & (v28[1] - 1));
          ++v28[3];
          v32 = (int *)(v30 + 4 * v31);
          v33 = *v32;
          v34 = v32[1] + 1;
          v32[1] = v34;
          v92[4] = (void **)v33;
          v92[3] = nullptr;
          if ( v33 )
          {
            *(_DWORD *)(v33 + 12) = v92;
          }

          v35 = 5 * (v32[2] + 1);
          *(_DWORD *)(v30 + 4 * v31) = v92;
          if ( v34 < 2 * v35 || (*v92)[9] == (void *)1 )
          {
            goto LABEL_x4540;
          }

          v36 = calloc(24 * (_DWORD)(*v92)[1], 1u);
          if ( v36 )
          {
            v37 = *v92;
            v38 = (*v92)[1];
            v39 = (unsigned int)(*v92)[3];
            v40 = (*v92)[2];
            (*v92)[7] = nullptr;
            v41 = v39 >> ((_BYTE)v40 + 1);
            v42 = 2 * (_DWORD)v38 - 1;
            if ( (v39 & v42) != 0 )
            {
              ++v41;
            }

            v37[6] = (void *)v41;
            if ( v38 )
            {
              v94 = 0;
              ptr = (char *)*v37;
              v96 = 12 * (_DWORD)v38;
              do
              {
                v43 = *(_DWORD **)&ptr[v94];
                if ( v43 )
                {
                  do
                  {
                    v44 = (_DWORD *)v43[4];
                    v45 = 3 * (v42 & v43[7]);
                    v46 = (char *)&v36[3 * (v42 & v43[7])];
                    v47 = *((_DWORD *)v46 + 1) + 1;
                    *((_DWORD *)v46 + 1) = v47;
                    if ( v41 < v47 )
                    {
                      v37[7] = (char *)v37[7] + 1;
                      *((_DWORD *)v46 + 2) = v47 / v41;
                    }

                    v48 = v36[v45];
                    v43[3] = 0;
                    v43[4] = v48;
                    if ( v48 )
                    {
                      *(_DWORD *)(v48 + 12) = v43;
                    }

                    v36[v45] = v43;
                    v43 = v44;
                  }
                  while ( v44 );
                }

                v49 = v96 == v94 + 12;
                v94 += 12;
              }
              while ( !v49 );

              free(ptr);
            }
            else
            {
              free(*v37);
            }

            v50 = *v92;
            v51 = (unsigned int)(*v92)[3];
            v52 = (unsigned int)(*v92)[7];
            v53 = (*v92)[1];
            v54 = (char *)(*v92)[2];
            *v50 = v36;
            v55 = v54 + 1;
            v56 = 2 * (_DWORD)v53;
            v50[2] = v55;
            if ( v52 <= v51 >> 1 )
            {
              v55 = nullptr;
            }

            v50[1] = (void *)v56;
            if ( v52 > v51 >> 1 )
            {
              v63 = (unsigned int)v50[8] + 1;
              v50[8] = (void *)v63;
              if ( v63 > 1 )
              {
                v50[9] = (void *)1;
              }
            }
            else
            {
              v50[8] = v55;
            }

LABEL_x4540:
            ++a1[183];
            if ( !pthread_mutex_unlock(&sshare_lock) )
            {
              selective_yield();
              if ( pool_tclear((int)a1, (_BYTE *)a1 + 96) )
              {
                if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
                {
                  if ( !opt_debug )
                  {
LABEL_x45A0:
                    v57 = time(nullptr);
                    v58 = (unsigned __int8)opt_debug;
                    v59 = v92[11];
                    v92[12] = (void **)v57;
                    v60 = v57 - (_DWORD)v59;
                    if ( v60 > 0 )
                    {
                      v58 |= 1u;
                    }

                    if ( v58 )
                    {
                      if ( use_syslog || opt_log_output || opt_log_level > 5 )
                      {
                        snprintf(v106, 2048u, "Pool %d stratum share submission lag time %d seconds", *a1, v60);
                        applog(6, v106, 0);
                      }
                    }

                    goto LABEL_x45F6;
                  }

                  goto LABEL_x46FC;
                }

                snprintf(v106, 2048u, "Pool %d communication resumed, submitting work", *a1);
                applog(4, v106, 0);
              }

              if ( !opt_debug )
              {
                goto LABEL_x45A0;
              }

              if ( use_syslog || opt_log_output )
              {
LABEL_x4662:
                strcpy(v106, "Successfully submitted, adding to stratum_shares db");
                applog(7, v106, 0);
                goto LABEL_x45A0;
              }

LABEL_x46FC:
              if ( opt_log_level <= 6 )
              {
                goto LABEL_x45A0;
              }

              goto LABEL_x4662;
            }

            v83 = _errno_location();
            v78 = 7639;
            v77 = *v83;
            goto LABEL_x482E;
          }

LABEL_x4B5A:
          exit(-1);
        }

        v82 = _errno_location();
        v76 = 7636;
        v75 = *v82;

LABEL_x47EA:
        snprintf(
          v106,
          2048u,
          "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
          v75,
          "cgminer.c",
          "stratum_sthread",
          v76);
        goto LABEL_x4808;
      }

      if ( !pool_tset((int)a1, (_BYTE *)a1 + 96) )
      {
        if ( cnx_needed((int)a1) )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(v106, 2048u, "Pool %d stratum share submission failure", *a1);
            applog(4, v106, 0);
          }

          v87 = a1[33] + 1;
          ++total_ro;
          a1[33] = v87;
        }
      }

      if ( opt_lowmem )
      {
        break;
      }

      if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 53)) )
      {
        v90 = _errno_location();
        v76 = 7661;
        v75 = *v90;
        goto LABEL_x47EA;
      }

      v79 = (pthread_rwlock_t *)(a1 + 59);
      if ( pthread_rwlock_rdlock((pthread_rwlock_t *)(a1 + 59)) )
      {
        v89 = *_errno_location();
        snprintf(
          v106,
          2048u,
          "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
          v89,
          "cgminer.c",
          "stratum_sthread",
          7661);
        goto LABEL_x4808;
      }

      if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 53)) )
      {
        v91 = _errno_location();
        v78 = 7661;
        v77 = *v91;

LABEL_x482E:
        snprintf(
          v106,
          2048u,
          "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
          v77,
          "cgminer.c",
          "stratum_sthread",
          v78);
        goto LABEL_x4808;
      }

      v80 = (const char *)a1[153];
      if ( !v80 || strcmp((const char *)v99[80], v80) )
      {
        if ( !pthread_rwlock_unlock(v79) )
        {
          selective_yield();
          if ( opt_debug )
          {
            if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
            {
              goto LABEL_x49E4;
            }

            strcpy(v106, "No matching session id for resubmitting stratum share");
            applog(7, v106, 0);

LABEL_x49D2:
            if ( opt_debug )
            {
              if ( !use_syslog )
              {
                goto LABEL_x49E4;
              }

              goto LABEL_x49F6;
            }
          }

          goto LABEL_x4A24;
        }

LABEL_x48CC:
        v81 = *_errno_location();
        snprintf(
          v106,
          2048u,
          "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
          v81,
          "cgminer.c",
          "stratum_sthread",
          7663);

LABEL_x4808:
        applog(3, v106, 1);
        _quit(1, 1);
      }

      if ( pthread_rwlock_unlock(v79) )
      {
        goto LABEL_x48CC;
      }

      selective_yield();
      sleep(2u);
    }

    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(v106, "Lowmem option prevents resubmitting stratum share");
        applog(7, v106, 0);
        goto LABEL_x49D2;
      }

LABEL_x49E4:
      if ( opt_log_output || opt_log_level > 6 )
      {
LABEL_x49F6:
        strcpy(v106, "Failed to submit stratum share, discarding");
        applog(7, v106, 0);
      }
    }

LABEL_x4A24:
    free_work(&v99, "cgminer.c", "stratum_sthread", 7678);
    free(v92);
    v88 = *(_QWORD *)&total_stale + 1LL;
    ++a1[30];
    *(_QWORD *)&total_stale = v88;

LABEL_x45F6:
    v6 = v97;
    v5 = v10;

LABEL_x45FC:
    v61 = a1[182];
  }
  while ( !*((_BYTE *)a1 + 105) );

LABEL_x460E:
  tq_freeze();
  return 0;
}
