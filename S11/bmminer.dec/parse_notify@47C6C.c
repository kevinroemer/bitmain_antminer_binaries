bool __fastcall parse_notify(char *a1, _DWORD *a2)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r4
  _BOOL4 v5; // r10
  char *v7; // r5
  char *v8; // r8
  char *v9; // r11
  bool v10; // r9
  signed int v11; // r0
  unsigned __int8 *v12; // r0
  unsigned __int8 *v13; // r3
  int v14; // t1
  void *v15; // r0
  char *v16; // r6
  const char *v17; // r3
  char *v18; // r1
  double v19; // d7
  char *v20; // r6
  int v21; // r2
  int v22; // r1
  size_t v23; // r3
  size_t v24; // r0
  int v25; // r9
  void *v26; // r0
  char *v27; // r6
  void *v28; // r0
  size_t v29; // lr
  char *v30; // r4
  int v31; // r0
  int *v32; // r3
  char *v33; // r5
  __int64 v34; // r2
  const char *v35; // r0
  char *v36; // r6
  signed int v37; // r9
  char *v38; // r0
  char *v39; // r1
  char *v40; // r6
  unsigned __int8 *v41; // r5
  int v42; // r10
  void *v43; // r0
  int v44; // r3
  const char *v45; // lr
  int v46; // r0
  int v47; // r1
  int v48; // r2
  int v49; // r3
  int *v50; // lr
  int v51; // r0
  int v52; // r1
  int v53; // r2
  int v54; // r3
  int v55; // r0
  int v56; // r1
  int v57; // r2
  int v58; // r3
  int v59; // r1
  int v60; // r3
  int *v61; // r4
  int v62; // r0
  int v63; // r1
  int v64; // r2
  int v65; // r3
  int *v66; // r4
  int v67; // r0
  int v68; // r1
  int v69; // r2
  int v70; // r3
  int v71; // r0
  int v72; // r1
  int v73; // r2
  int v74; // r3
  int v75; // r4
  char *v76; // [sp+18h] [bp+0h] BYREF
  const char *v77; // [sp+1Ch] [bp+4h]
  int v78; // [sp+20h] [bp+8h]
  pthread_rwlock_t *v79; // [sp+24h] [bp+Ch]
  size_t v80; // [sp+28h] [bp+10h]
  const char *v81; // [sp+2Ch] [bp+14h]
  const char *v82; // [sp+30h] [bp+18h]
  const char *v83; // [sp+34h] [bp+1Ch]
  const char *v84; // [sp+38h] [bp+20h]
  pthread_mutex_t *v85; // [sp+3Ch] [bp+24h]
  size_t v86; // [sp+40h] [bp+28h]
  char *v87; // [sp+44h] [bp+2Ch]
  size_t v88; // [sp+48h] [bp+30h]
  _BOOL4 v89; // [sp+4Ch] [bp+34h]
  const char *v90; // [sp+50h] [bp+38h]
  const char *v91; // [sp+54h] [bp+3Ch]
  int v92; // [sp+58h] [bp+40h]
  const char *v93; // [sp+5Ch] [bp+44h]
  const char *v94; // [sp+60h] [bp+48h]
  char *v95; // [sp+64h] [bp+4Ch]
  char v96[228]; // [sp+6Ch] [bp+54h] BYREF
  int s; // [sp+150h] [bp+138h] BYREF
  int v98; // [sp+154h] [bp+13Ch]
  int v99; // [sp+158h] [bp+140h]
  int v100; // [sp+15Ch] [bp+144h]
  int v101; // [sp+160h] [bp+148h]
  int v102; // [sp+164h] [bp+14Ch]
  int v103; // [sp+168h] [bp+150h]
  int v104; // [sp+16Ch] [bp+154h]
  int v105; // [sp+170h] [bp+158h]
  int v106; // [sp+174h] [bp+15Ch]
  int v107; // [sp+178h] [bp+160h]
  int v108; // [sp+17Ch] [bp+164h]
  int v109; // [sp+180h] [bp+168h]
  __int16 v110; // [sp+184h] [bp+16Ch]
  char v111; // [sp+186h] [bp+16Eh]

  v95 = a1;
  v3 = (_DWORD *)json_array_get(a2, 4);
  v4 = v3;
  if ( !v3 )
  {
    __asm { POP.W           {R4-R11,PC} }
  }

  if ( *v3 != 1 )
  {
    return 0;
  }

  v92 = json_array_size(v3);
  v7 = json_array_string(a2, 0);
  v94 = (const char *)_json_array_string(a2, 1u);
  v8 = json_array_string(a2, 2u);
  v9 = json_array_string(a2, 3u);
  v93 = (const char *)_json_array_string(a2, 5u);
  v91 = (const char *)_json_array_string(a2, 6u);
  v90 = (const char *)_json_array_string(a2, 7u);
  if ( json_array_get(a2, 8) )
  {
    v10 = *(_DWORD *)json_array_get(a2, 8) == 5;
    v89 = v10;
  }
  else
  {
    v10 = 0;
    v89 = 0;
  }

  if ( !v7 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      goto LABEL_x47DB2;
    }

    snprintf(
      (char *)&s,
      2048u,
      "Null string passed to valid_ascii from",
      " in %s %s():%d",
      "util.c",
      "parse_notify",
      1947);

LABEL_x48402:
    applog(3, (const char *)&s, 0);
    goto LABEL_x47DB2;
  }

  v11 = strlen(v7);
  if ( !v11 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      goto LABEL_x47DB2;
    }

    snprintf(
      (char *)&s,
      2048u,
      "Zero length string passed to valid_ascii from",
      " in %s %s():%d",
      "util.c",
      "parse_notify",
      1947);
    goto LABEL_x48402;
  }

  if ( v11 > 0 )
  {
    if ( (unsigned int)(unsigned __int8)*v7 - 32 > 94 )
    {
LABEL_x47D4E:
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf((char *)&s, 2048u, "Invalid char 0x%x passed to valid_ascii from", " in %s %s():%d");
        applog(3, (const char *)&s, 0);
      }

      goto LABEL_x47DB2;
    }

    v12 = (unsigned __int8 *)&v7[v11];
    v13 = (unsigned __int8 *)(v7 + 1);
    while ( v13 != v12 )
    {
      v14 = *v13++;
      if ( (unsigned int)(v14 - 32) > 94 )
      {
        goto LABEL_x47D4E;
      }
    }
  }

  if ( valid_hex_constprop_10(v94, (int)"parse_notify", 1947)
    && valid_hex_constprop_10(v8, (int)"parse_notify", 1947)
    && valid_hex_constprop_10(v9, (int)"parse_notify", 1948)
    && valid_hex_constprop_10(v93, (int)"parse_notify", 1948)
    && valid_hex_constprop_10(v91, (int)"parse_notify", 1948)
    && valid_hex_constprop_10(v90, (int)"parse_notify", 1949) )
  {
    v85 = (pthread_mutex_t *)(v95 + 212);
    if ( pthread_mutex_lock((pthread_mutex_t *)(v95 + 212)) )
    {
      mutex_lock_part_1_constprop_16("parse_notify", 1958);
    }

    v79 = (pthread_rwlock_t *)(v95 + 236);
    wr_lock_constprop_12((pthread_rwlock_t *)(v95 + 236), "parse_notify", 1958);
    v15 = *((void **)v95 + 168);
    v16 = v95 + 1712;
    v84 = v95 + 1712;
    free(v15);
    v17 = v94;
    *((_DWORD *)v95 + 168) = v7;
    snprintf(v16, 65u, "%s", v17);
    v88 = strlen(v8) >> 1;
    v83 = v95 + 1780;
    v86 = strlen(v9) >> 1;
    v82 = v95 + 1792;
    snprintf(v95 + 1780, 9u, "%s", v93);
    v81 = v95 + 1804;
    snprintf(v95 + 1792, 9u, "%s", v91);
    snprintf(v95 + 1804, 9u, "%s", v90);
    v18 = v95;
    v95[680] = v10;
    v19 = *((double *)v18 + 227);
    if ( v19 > 0.0 )
    {
      *((double *)v18 + 228) = v19;
    }

    v20 = v95;
    v21 = *((_DWORD *)v95 + 158);
    v22 = *((_DWORD *)v95 + 427);
    v23 = *((_DWORD *)v95 + 391) + v88;
    v24 = v86;
    *((_DWORD *)v95 + 394) = v23;
    v80 = v23 + v21 + v24;
    *((_DWORD *)v20 + 393) = v80;
    if ( v22 > 0 )
    {
      v25 = 0;
      do
      {
        v26 = *(void **)(*((_DWORD *)v95 + 169) + 4 * v25++);
        free(v26);
      }
      while ( *((_DWORD *)v95 + 427) > v25 );
    }

    if ( v92 )
    {
      v87 = (char *)(unsigned __int16)&opt_protocol;
      v37 = 0;
      v38 = (char *)cgrealloc(*((void **)v95 + 169), 4 * v92 + 1, "util.c", "parse_notify", 1979);
      v39 = v95;
      v77 = "util.c";
      v76 = &opt_debug;
      *((_DWORD *)v95 + 169) = v38;
      v40 = v39;
      LOWORD(v38) = (_WORD)v87;
      v95 = v7;
      HIWORD(v38) = (unsigned int)&opt_protocol >> 16;
      v87 = v38;
      while ( 1 )
      {
        v78 = 4 * v37;
        if ( v37 >= v92 )
        {
          break;
        }

        v41 = (unsigned __int8 *)json_array_string(v4, v37);
        v42 = *((_DWORD *)v40 + 169);
        v43 = cgmalloc(32u, v77, "parse_notify", 1984);
        v44 = (unsigned __int8)*v87;
        *(_DWORD *)(v42 + 4 * v37) = v43;
        if ( v44 )
        {
          if ( *v76 )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf((char *)&s, 2048u, "merkle %d: %s", v37, v41);
              applog(7, (const char *)&s, 0);
            }
          }
        }

        ++v37;
        v5 = hex2bin(*(_BYTE **)(*((_DWORD *)v40 + 169) + v78), v41, 32);
        free(v41);
        if ( !v5 )
        {
          v7 = v95;
          v95 = v40;
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            v45 = "Failed to convert merkle to merkle_bin in parse_notify";
            goto LABEL_x4864E;
          }

          goto LABEL_x4863C;
        }
      }

      v60 = v92;
      v7 = v95;
      v95 = v40;
      *((_DWORD *)v40 + 427) = v92;
      if ( v60 > 1 )
      {
        goto LABEL_x47F7E;
      }
    }
    else
    {
      v87 = &opt_protocol;
      *((_DWORD *)v95 + 427) = 0;
    }

    ++*((_QWORD *)v95 + 47);

LABEL_x47F7E:
    if ( v89 )
    {
      *((_QWORD *)v95 + 78) = 0;
    }

    snprintf(
      v96,
      225u,
      "%s%s%s%s%s%s%s",
      v83,
      v84,
      "0000000000000000000000000000000000000000000000000000000000000000",
      v81,
      v82,
      "00000000",
      workpadding);
    v5 = hex2bin(v95 + 1580, (unsigned __int8 *)v96, 112);
    if ( v5 )
    {
      v5 = hex2bin(&v76, (unsigned __int8 *)v8, v88);
      if ( v5 )
      {
        v5 = hex2bin(&v76, (unsigned __int8 *)v9, v86);
        if ( v5 )
        {
          v27 = v95;
          free(*((void **)v95 + 392));
          v28 = cgcalloc(v80, 1u, "util.c", "parse_notify", 2041);
          *((_DWORD *)v27 + 392) = v28;
          cg_memcpy(v28, &v76, v88, (int)"util.c", (int)"parse_notify", 2042);
          v29 = *((_DWORD *)v27 + 391);
          if ( v29 )
          {
            v30 = v95;
            cg_memcpy(
              (void *)(*((_DWORD *)v95 + 392) + v88),
              *((const void **)v95 + 154),
              v29,
              (int)"util.c",
              (int)"parse_notify",
              2044);
            v29 = *((_DWORD *)v30 + 391);
          }

          cg_memcpy(
            (void *)(*((_DWORD *)v95 + 158) + v29 + v88 + *((_DWORD *)v95 + 392)),
            &v76,
            v86,
            (int)"util.c",
            (int)"parse_notify",
            2045);
          if ( opt_debug )
          {
            v35 = bin2hex(*((unsigned __int8 **)v95 + 392), *((_DWORD *)v95 + 393));
            v36 = (char *)v35;
            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                snprintf((char *)&s, 2048u, "Pool %d coinbase %s", *(_DWORD *)v95, v35);
                applog(7, (const char *)&s, 0);
              }
            }

            free(v36);
          }

          goto LABEL_x480DC;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          v61 = (int *)&unk_67648;

LABEL_x4870A:
          v62 = *v61;
          v63 = v61[1];
          v64 = v61[2];
          v65 = v61[3];
          v66 = v61 + 4;
          s = v62;
          v98 = v63;
          v99 = v64;
          v100 = v65;
          v67 = *v66;
          v68 = v66[1];
          v69 = v66[2];
          v70 = v66[3];
          v66 += 4;
          v101 = v67;
          v102 = v68;
          v103 = v69;
          v104 = v70;
          v71 = *v66;
          v72 = v66[1];
          v73 = v66[2];
          v74 = v66[3];
          v75 = v66[4];
          v105 = v71;
          v106 = v72;
          v107 = v73;
          v108 = v74;
          LOBYTE(v109) = v75;
          applog(3, (const char *)&s, 0);
          goto LABEL_x480DC;
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        v61 = (int *)&unk_67614;
        goto LABEL_x4870A;
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      v45 = "Failed to convert header to header_bin in parse_notify";

LABEL_x4864E:
      v46 = *(_DWORD *)v45;
      v47 = *((_DWORD *)v45 + 1);
      v48 = *((_DWORD *)v45 + 2);
      v49 = *((_DWORD *)v45 + 3);
      v50 = (int *)(v45 + 16);
      s = v46;
      v98 = v47;
      v99 = v48;
      v100 = v49;
      v51 = *v50;
      v52 = v50[1];
      v53 = v50[2];
      v54 = v50[3];
      v50 += 4;
      v101 = v51;
      v102 = v52;
      v103 = v53;
      v104 = v54;
      v55 = *v50;
      v56 = v50[1];
      v57 = v50[2];
      v58 = v50[3];
      v50 += 4;
      v105 = v55;
      v106 = v56;
      v107 = v57;
      v108 = v58;
      v59 = v50[1];
      v109 = *v50;
      v110 = v59;
      v111 = BYTE2(v59);
      applog(3, (const char *)&s, 0);

LABEL_x480DC:
      rw_unlock_constprop_14(v79, "parse_notify", 2054);
      v31 = mutex_unlock_noyield_constprop_15(v85, "parse_notify", 2054);
      selective_yield(v31);
      if ( !*v87 )
      {
        goto LABEL_x48352;
      }

      if ( opt_debug )
      {
        if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
        {
          goto LABEL_x48184;
        }

        snprintf((char *)&s, 2048u, "job_id: %s", v7);
        applog(7, (const char *)&s, 0);
        if ( !opt_debug )
        {
          goto LABEL_x48294;
        }

        if ( !use_syslog )
        {
LABEL_x48184:
          if ( !opt_log_output && opt_log_level <= 6 )
          {
            goto LABEL_x481CC;
          }
        }

        snprintf((char *)&s, 2048u, "prev_hash: %s", v94);
        applog(7, (const char *)&s, 0);
        if ( !opt_debug )
        {
          goto LABEL_x482DA;
        }

        if ( !use_syslog )
        {
LABEL_x481CC:
          if ( !opt_log_output && opt_log_level <= 6 )
          {
            goto LABEL_x48214;
          }
        }

        snprintf((char *)&s, 2048u, "coinbase1: %s", v8);
        applog(7, (const char *)&s, 0);
        if ( !opt_debug )
        {
          goto LABEL_x48484;
        }

        if ( !use_syslog )
        {
LABEL_x48214:
          if ( !opt_log_output && opt_log_level <= 6 )
          {
            goto LABEL_x48260;
          }
        }

        snprintf((char *)&s, 2048u, "coinbase2: %s", v9);
        applog(7, (const char *)&s, 0);
      }

      if ( !opt_debug )
      {
        goto LABEL_x48352;
      }

      if ( use_syslog )
      {
LABEL_x48272:
        snprintf((char *)&s, 2048u, "bbversion: %s", v93);
        applog(7, (const char *)&s, 0);

LABEL_x48294:
        if ( !opt_debug )
        {
          goto LABEL_x48352;
        }

        if ( use_syslog )
        {
LABEL_x482BC:
          snprintf((char *)&s, 2048u, "nbit: %s", v91);
          applog(7, (const char *)&s, 0);

LABEL_x482DA:
          if ( !opt_debug )
          {
            goto LABEL_x48352;
          }

          if ( use_syslog )
          {
            goto LABEL_x48466;
          }

          goto LABEL_x482F0;
        }

LABEL_x482A6:
        if ( !opt_log_output && opt_log_level <= 6 )
        {
LABEL_x482F0:
          if ( !opt_log_output && opt_log_level <= 6 )
          {
            goto LABEL_x48308;
          }

LABEL_x48466:
          snprintf((char *)&s, 2048u, "ntime: %s", v90);
          applog(7, (const char *)&s, 0);

LABEL_x48484:
          if ( opt_debug )
          {
            if ( use_syslog )
            {
LABEL_x4831E:
              v32 = (int *)"yes";
              if ( !v89 )
              {
                v32 = &dword_584EC;
              }

              snprintf((char *)&s, 2048u, "clean: %s", v32);
              applog(7, (const char *)&s, 0);
              goto LABEL_x48352;
            }

LABEL_x48308:
            if ( !opt_log_output && opt_log_level <= 6 )
            {
              goto LABEL_x48352;
            }

            goto LABEL_x4831E;
          }

LABEL_x48352:
          free(v8);
          free(v9);
          v33 = v95;
          v34 = *(_QWORD *)&total_getworks + 1LL;
          ++*((_DWORD *)v95 + 29);
          *(_QWORD *)&total_getworks = v34;
          if ( v33 == (char *)current_pool() )
          {
            opt_work_update = 1;
          }

          return v5;
        }

        goto LABEL_x482BC;
      }

LABEL_x48260:
      if ( !opt_log_output && opt_log_level <= 6 )
      {
        goto LABEL_x482A6;
      }

      goto LABEL_x48272;
    }

LABEL_x4863C:
    v5 = 0;
    goto LABEL_x480DC;
  }

LABEL_x47DB2:
  free(v7);
  free(v8);
  free(v9);
  return 0;
}
