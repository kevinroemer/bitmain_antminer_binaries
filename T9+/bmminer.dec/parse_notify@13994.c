bool __fastcall parse_notify(pool *pool, json_t *val)
{
  json_t *v4; // r0
  json_t *v5; // r4
  _BOOL4 v6; // r6
  char *v8; // r8
  char *v9; // r9
  char *v10; // r10
  signed int v11; // r0
  int v12; // r3
  char *v13; // r1
  int v14; // t1
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r3
  const char *v20; // r2
  int v21; // r3
  char *v22; // r0
  char *v23; // r3
  double next_diff; // d7
  unsigned int n2size; // r1
  int v26; // r2
  int v27; // r3
  signed int v28; // r6
  unsigned int v29; // r1
  unsigned __int8 *v30; // r0
  unsigned __int8 *v31; // r0
  size_t n1_len; // r3
  int v33; // r3
  int v34; // r3
  const char *v35; // r3
  int64_t v36; // r2
  int *v37; // lr
  int v38; // r0
  int v39; // r1
  int v40; // r2
  int v41; // r3
  int *v42; // lr
  int v43; // r0
  int v44; // r1
  int v45; // r2
  int v46; // r3
  int v47; // r0
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // lr
  char *v52; // r0
  char *v53; // r4
  int v54; // r6
  unsigned int v55; // r9
  char *v56; // r8
  unsigned __int8 **merkle_bin; // r6
  unsigned __int8 *v58; // r0
  _BOOL4 v59; // r3
  const char *v60; // lr
  int v61; // r0
  int v62; // r1
  int v63; // r2
  int v64; // r3
  int *v65; // lr
  int v66; // r0
  int v67; // r1
  int v68; // r2
  int v69; // r3
  int v70; // r0
  int v71; // r1
  int v72; // r2
  int v73; // r3
  int v74; // r1
  int v75; // r4
  unsigned __int8 p[4]; // [sp+18h] [bp+0h] BYREF
  unsigned int v77; // [sp+1Ch] [bp+4h]
  char *coinbase1; // [sp+20h] [bp+8h]
  char *job_id; // [sp+24h] [bp+Ch]
  pthread_rwlock_t *lock; // [sp+28h] [bp+10h]
  pthread_mutex_t *p_mutex; // [sp+2Ch] [bp+14h]
  size_t alloc_len; // [sp+30h] [bp+18h]
  char *v83; // [sp+34h] [bp+1Ch]
  char *v84; // [sp+38h] [bp+20h]
  char *v85; // [sp+3Ch] [bp+24h]
  char *s; // [sp+40h] [bp+28h]
  bool *v87; // [sp+44h] [bp+2Ch]
  size_t cb2_len; // [sp+48h] [bp+30h]
  size_t cb1_len; // [sp+4Ch] [bp+34h]
  _BOOL4 clean; // [sp+50h] [bp+38h]
  char *ntime; // [sp+54h] [bp+3Ch]
  char *nbit; // [sp+58h] [bp+40h]
  char *bbversion; // [sp+5Ch] [bp+44h]
  int merkles; // [sp+60h] [bp+48h]
  char *prev_hash; // [sp+64h] [bp+4Ch]
  char header[228]; // [sp+6Ch] [bp+54h] BYREF
  char tmp42[2048]; // [sp+150h] [bp+138h] BYREF

  v4 = json_array_get(val, 4u);
  v5 = v4;
  if ( !v4 )
  {
    LOBYTE(v6) = 0;
    return v6;
  }

  if ( v4->type != JSON_ARRAY )
  {
    LOBYTE(v6) = 0;
    return v6;
  }

  merkles = json_array_size(v4);
  v8 = json_array_string(val, 0);
  prev_hash = _json_array_string(val, 1u);
  v9 = json_array_string(val, 2u);
  v10 = json_array_string(val, 3u);
  bbversion = _json_array_string(val, 5u);
  nbit = _json_array_string(val, 6u);
  ntime = _json_array_string(val, 7u);
  if ( json_array_get(val, 8u) )
  {
    clean = json_array_get(val, 8u)->type == JSON_TRUE;
  }
  else
  {
    clean = 0;
  }

  if ( !v8 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      goto LABEL_x3A88;
    }

    snprintf(
      tmp42,
      2048u,
      "Null string passed to valid_ascii from",
      " in %s %s():%d",
      "util.c",
      &_func___11187.__align + 5,
      1947);

LABEL_x4128:
    applog(3, tmp42, 0);
    goto LABEL_x3A88;
  }

  v11 = strlen(v8);
  if ( !v11 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      goto LABEL_x3A88;
    }

    snprintf(
      tmp42,
      2048u,
      "Zero length string passed to valid_ascii from",
      " in %s %s():%d",
      "util.c",
      &_func___11187.__align + 5,
      1947);
    goto LABEL_x4128;
  }

  if ( v11 > 0 )
  {
    if ( (unsigned int)(unsigned __int8)*v8 - 32 > 94 )
    {
LABEL_x3F9C:
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Invalid char 0x%x passed to valid_ascii from", " in %s %s():%d");
        applog(3, tmp42, 0);
      }

      goto LABEL_x3A88;
    }

    v13 = v8;
    v12 = 0;
    while ( v11 != ++v12 )
    {
      v14 = (unsigned __int8)*++v13;
      if ( (unsigned int)(v14 - 32) > 94 )
      {
        goto LABEL_x3F9C;
      }
    }
  }

  if ( !valid_hex(prev_hash, &_func___11187.__size[20], (const char *)1947, v12)
    || !valid_hex(v9, &_func___11187.__size[20], (const char *)1947, v15)
    || !valid_hex(v10, &_func___11187.__size[20], (const char *)1948, v16)
    || !valid_hex(bbversion, &_func___11187.__size[20], (const char *)1948, v17)
    || !valid_hex(nbit, &_func___11187.__size[20], (const char *)1948, v18)
    || !valid_hex(ntime, &_func___11187.__size[20], (const char *)1949, v19) )
  {
LABEL_x3A88:
    LOBYTE(v6) = 0;
    free(v8);
    free(v9);
    free(v10);
    return v6;
  }

  p_mutex = &pool->data_lock.mutex;
  if ( pthread_mutex_lock(&pool->data_lock.mutex) )
  {
    mutex_lock_0((pthread_mutex_t *)(&_func___11187.__align + 5), (const char *)1958, v20, v21);
  }

  lock = &pool->data_lock.rwlock;
  wr_lock(&pool->data_lock.rwlock, &_func___11187.__size[20], (const char *)1958, v21);
  v22 = pool->swork.job_id;
  s = pool->prev_hash;
  free(v22);
  v23 = prev_hash;
  pool->swork.job_id = v8;
  v85 = pool->bbversion;
  snprintf(s, 65u, "%s", v23);
  v84 = pool->nbit;
  cb1_len = strlen(v9) >> 1;
  cb2_len = strlen(v10) >> 1;
  v83 = pool->ntime;
  snprintf(pool->bbversion, 9u, "%s", bbversion);
  snprintf(pool->nbit, 9u, "%s", nbit);
  snprintf(pool->ntime, 9u, "%s", ntime);
  next_diff = pool->next_diff;
  pool->swork.clean = clean;
  if ( next_diff > 0.0 )
  {
    pool->sdiff = next_diff;
  }

  n2size = pool->n2size;
  v26 = pool->merkles;
  v27 = cb1_len + pool->n1_len;
  v28 = cb2_len;
  pool->nonce2_offset = v27;
  v29 = n2size + v28;
  if ( v26 > 0 )
  {
    v28 = 0;
  }

  alloc_len = v29 + v27;
  pool->coinbase_len = v29 + v27;
  if ( v26 > 0 )
  {
    do
    {
      v30 = pool->swork.merkle_bin[v28++];
      free(v30);
    }
    while ( pool->merkles > v28 );
  }

  if ( merkles
    && (v54 = merkles,
        pool->swork.merkle_bin = (unsigned __int8 **)cgrealloc(
                                                       pool->swork.merkle_bin,
                                                       4 * merkles + 1,
                                                       "util.c",
                                                       &_func___11187.__size[20],
                                                       1979),
        v54 > 0) )
  {
    coinbase1 = v9;
    job_id = v8;
    v87 = &opt_protocol;
    v55 = 0;
    do
    {
      v56 = json_array_string(v5, v55);
      v77 = 4 * v55;
      merkle_bin = pool->swork.merkle_bin;
      v58 = (unsigned __int8 *)cgmalloc(32u, "util.c", &_func___11187.__size[20], 1984);
      v59 = *v87;
      merkle_bin[v55] = v58;
      if ( v59 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        *(_DWORD *)p = tmp42;
        snprintf(tmp42, 2048u, "merkle %d: %s", v55, v56);
        applog(7, tmp42, 0);
      }

      ++v55;
      v6 = hex2bin(pool->swork.merkle_bin[v77 / 4], v56, 32u);
      free(v56);
      if ( !v6 )
      {
        v8 = job_id;
        v9 = coinbase1;
        if ( use_syslog || opt_log_output || (v33 = opt_log_level, opt_log_level > 2) )
        {
          v60 = "Failed to convert merkle to merkle_bin in parse_notify";
          goto LABEL_x42AC;
        }

        goto LABEL_x4048;
      }
    }
    while ( merkles != v55 );

    v75 = merkles;
    v8 = job_id;
    v9 = coinbase1;
    pool->merkles = merkles;
    if ( v75 > 1 )
    {
      goto LABEL_x3C08;
    }
  }
  else
  {
    pool->merkles = merkles;
    v87 = &opt_protocol;
  }

  ++pool->bad_work;

LABEL_x3C08:
  if ( clean )
  {
    pool->nonce2 = 0;
  }

  snprintf(
    header,
    225u,
    "%s%s%s%s%s%s%s",
    v85,
    s,
    "0000000000000000000000000000000000000000000000000000000000000000",
    v83,
    v84,
    "00000000",
    workpadding);
  v6 = hex2bin(pool->header_bin, header, 112u);
  if ( v6 )
  {
    v6 = hex2bin(p, v9, cb1_len);
    if ( v6 )
    {
      merkles = (int)p;
      v6 = hex2bin(p, v10, cb2_len);
      if ( v6 )
      {
        free(pool->coinbase);
        v31 = (unsigned __int8 *)cgcalloc(alloc_len, 1u, "util.c", &_func___11187.__size[20], 2041);
        pool->coinbase = v31;
        cg_memcpy(v31, p, cb1_len, "util.c", &_func___11187.__size[20], 2042);
        n1_len = pool->n1_len;
        if ( n1_len )
        {
          cg_memcpy(&pool->coinbase[cb1_len], pool->nonce1bin, n1_len, "util.c", &_func___11187.__size[20], 2044);
          n1_len = pool->n1_len;
        }

        cg_memcpy(
          &pool->coinbase[pool->n2size + n1_len + cb1_len],
          (const void *)merkles,
          cb2_len,
          "util.c",
          &_func___11187.__size[20],
          2045);
        v33 = opt_debug;
        if ( opt_debug )
        {
          v52 = bin2hex(pool->coinbase, pool->coinbase_len);
          v53 = v52;
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "Pool %d coinbase %s", pool->pool_no, v52);
            applog(7, tmp42, 0);
          }

          free(v53);
        }

        goto out_unlock;
      }

      if ( use_syslog || opt_log_output || (v33 = opt_log_level, opt_log_level > 2) )
      {
        v37 = (int *)&unk_45E5C;

LABEL_x401C:
        v38 = *v37;
        v39 = v37[1];
        v40 = v37[2];
        v41 = v37[3];
        v42 = v37 + 4;
        *(_DWORD *)tmp42 = v38;
        *(_DWORD *)&tmp42[4] = v39;
        *(_DWORD *)&tmp42[8] = v40;
        *(_DWORD *)&tmp42[12] = v41;
        v43 = *v42;
        v44 = v42[1];
        v45 = v42[2];
        v46 = v42[3];
        v42 += 4;
        *(_DWORD *)&tmp42[16] = v43;
        *(_DWORD *)&tmp42[20] = v44;
        *(_DWORD *)&tmp42[24] = v45;
        *(_DWORD *)&tmp42[28] = v46;
        v47 = *v42;
        v48 = v42[1];
        v49 = v42[2];
        v50 = v42[3];
        v51 = v42[4];
        *(_DWORD *)&tmp42[32] = v47;
        *(_DWORD *)&tmp42[36] = v48;
        *(_DWORD *)&tmp42[40] = v49;
        *(_DWORD *)&tmp42[44] = v50;
        tmp42[48] = v51;
        applog(3, tmp42, 0);
        goto out_unlock;
      }
    }

    else if ( use_syslog || opt_log_output || (v33 = opt_log_level, opt_log_level > 2) )
    {
      v37 = (int *)&unk_45E28;
      goto LABEL_x401C;
    }
  }

  else if ( use_syslog || opt_log_output || (v33 = opt_log_level, opt_log_level > 2) )
  {
    v60 = "Failed to convert header to header_bin in parse_notify";

LABEL_x42AC:
    v61 = *(_DWORD *)v60;
    v62 = *((_DWORD *)v60 + 1);
    v63 = *((_DWORD *)v60 + 2);
    v64 = *((_DWORD *)v60 + 3);
    v65 = (int *)(v60 + 16);
    *(_DWORD *)tmp42 = v61;
    *(_DWORD *)&tmp42[4] = v62;
    *(_DWORD *)&tmp42[8] = v63;
    *(_DWORD *)&tmp42[12] = v64;
    v66 = *v65;
    v67 = v65[1];
    v68 = v65[2];
    v69 = v65[3];
    v65 += 4;
    *(_DWORD *)&tmp42[16] = v66;
    *(_DWORD *)&tmp42[20] = v67;
    *(_DWORD *)&tmp42[24] = v68;
    *(_DWORD *)&tmp42[28] = v69;
    v70 = *v65;
    v71 = v65[1];
    v72 = v65[2];
    v73 = v65[3];
    v65 += 4;
    *(_DWORD *)&tmp42[32] = v70;
    *(_DWORD *)&tmp42[36] = v71;
    *(_DWORD *)&tmp42[40] = v72;
    *(_DWORD *)&tmp42[44] = v73;
    v74 = v65[1];
    *(_DWORD *)&tmp42[48] = *v65;
    *(_WORD *)&tmp42[52] = v74;
    tmp42[54] = BYTE2(v74);
    applog(3, tmp42, 0);
    goto out_unlock;
  }

LABEL_x4048:
  LOBYTE(v6) = 0;

out_unlock:
  rw_unlock(lock, &_func___11187.__size[20], (const char *)2054, v33);
  mutex_unlock_noyield_0(p_mutex, &_func___11187.__size[20], (const char *)2054, v34);
  selective_yield();
  if ( !*v87 || !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 6 )
  {
    goto LABEL_x3D92;
  }

  snprintf(tmp42, 2048u, "job_id: %s", v8);
  applog(7, tmp42, 0);
  if ( !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog )
  {
LABEL_x3D92:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3DD0;
    }
  }

  snprintf(tmp42, 2048u, "prev_hash: %s", prev_hash);
  applog(7, tmp42, 0);
  if ( !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog )
  {
LABEL_x3DD0:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3E48;
    }
  }

  snprintf(tmp42, 2048u, "coinbase1: %s", v9);
  applog(7, tmp42, 0);
  if ( !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog )
  {
LABEL_x3E48:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3E86;
    }
  }

  snprintf(tmp42, 2048u, "coinbase2: %s", v10);
  applog(7, tmp42, 0);
  if ( !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog )
  {
LABEL_x3E86:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3EC2;
    }
  }

  snprintf(tmp42, 2048u, "bbversion: %s", bbversion);
  applog(7, tmp42, 0);
  if ( !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog )
  {
LABEL_x3EC2:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3EFE;
    }
  }

  snprintf(tmp42, 2048u, "nbit: %s", nbit);
  applog(7, tmp42, 0);
  if ( !opt_debug )
  {
    goto LABEL_x3F68;
  }

  if ( !use_syslog )
  {
LABEL_x3EFE:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3F34;
    }
  }

  snprintf(tmp42, 2048u, "ntime: %s", ntime);
  applog(7, tmp42, 0);
  if ( opt_debug )
  {
    if ( use_syslog )
    {
LABEL_x3F44:
      v35 = "yes";
      if ( !clean )
      {
        v35 = dword_45CC8;
      }

      snprintf(tmp42, 2048u, "clean: %s", v35);
      applog(7, tmp42, 0);
      goto LABEL_x3F68;
    }

LABEL_x3F34:
    if ( !opt_log_output && opt_log_level <= 6 )
    {
      goto LABEL_x3F68;
    }

    goto LABEL_x3F44;
  }

LABEL_x3F68:
  free(v9);
  free(v10);
  v36 = total_getworks;
  ++pool->getwork_requested;
  total_getworks = v36 + 1;
  if ( pool == current_pool() )
  {
    opt_work_update = 1;
  }

  return v6;
}
