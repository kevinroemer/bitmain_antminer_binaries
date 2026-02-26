bool __fastcall test_work_current(work *work)
{
  work *v1; // r7
  _BOOL4 v2; // r5
  _BOOL4 mandatory; // r3
  unsigned __int8 *coinbase; // r4
  unsigned int v5; // r9
  int v7; // r3
  int v8; // r6
  int v9; // r5
  int v10; // r3
  int v11; // r3
  int v12; // r5
  const char *v13; // r2
  int v14; // r3
  const char *v15; // r2
  int v16; // r3
  const char *v17; // r2
  int v18; // r3
  const char *v19; // r2
  int v20; // r3
  const char *v21; // r2
  int v22; // r3
  unsigned int v23; // r4
  int v24; // r6
  size_t v25; // r9
  int v26; // r1
  unsigned int v27; // r5
  unsigned __int8 *i; // r3
  int v29; // r8
  int v30; // r0
  int v31; // lr
  int v32; // r12
  int v33; // r2
  unsigned int v34; // r4
  unsigned int v35; // r2
  int v36; // r1
  unsigned int v37; // r0
  unsigned int v38; // r2
  int v39; // r1
  unsigned int v40; // r0
  unsigned int v41; // r2
  size_t v42; // r6
  int v43; // r1
  unsigned int v44; // r2
  unsigned int v45; // r3
  int v46; // r1
  unsigned int v47; // r2
  unsigned int v48; // r3
  int v49; // r1
  unsigned int v50; // r5
  UT_hash_table *tbl; // r6
  UT_hash_handle *hh_head; // r4
  char *key; // r3
  block *v54; // r10
  unsigned int v55; // r1
  UT_hash_table *v56; // lr
  work *v57; // r12
  int v58; // r2
  UT_hash_handle *p_hh; // r7
  UT_hash_handle *v60; // r4
  UT_hash_handle *v61; // r5
  unsigned int v62; // r6
  UT_hash_handle *next; // r3
  int v64; // r1
  ptrdiff_t hho; // r0
  UT_hash_handle *v66; // r0
  int v67; // r8
  bool v68; // zf
  UT_hash_handle *v69; // r10
  ptrdiff_t v70; // r3
  char *v71; // r9
  char *v72; // r3
  bool v73; // zf
  UT_hash_handle *v74; // r10
  ptrdiff_t v75; // r4
  block *v76; // r4
  int block_no; // r5
  char *prev; // r2
  block *v79; // r5
  UT_hash_table *v80; // r6
  ptrdiff_t v81; // r1
  UT_hash_table *v82; // r1
  UT_hash_bucket *buckets; // r5
  int v84; // r6
  UT_hash_handle *hh_next; // r3
  UT_hash_handle *hh_prev; // r2
  int v87; // r5
  unsigned int v88; // r0
  unsigned int v89; // r4
  int v90; // r2
  unsigned __int8 *j; // r3
  int v92; // r9
  int v93; // r1
  int v94; // lr
  int v95; // r12
  int v96; // r6
  unsigned int v97; // r0
  unsigned int v98; // r1
  int v99; // r2
  unsigned int v100; // r0
  unsigned int v101; // r1
  int v102; // r2
  unsigned int v103; // r0
  unsigned int v104; // r1
  size_t v105; // r5
  int v106; // r1
  unsigned int v107; // r2
  unsigned int v108; // r3
  int v109; // r1
  unsigned int v110; // r2
  unsigned int v111; // r3
  int v112; // r1
  unsigned int v113; // r4
  UT_hash_table *v114; // r3
  UT_hash_handle *v115; // r5
  UT_hash_table *v116; // r2
  UT_hash_handle *tail; // r0
  UT_hash_table *v118; // r3
  ptrdiff_t v119; // r1
  UT_hash_bucket *v120; // r0
  int v121; // r4
  int v122; // r2
  UT_hash_handle *v123; // r4
  unsigned int v124; // r3
  int v125; // r1
  UT_hash_table *v126; // r3
  size_t v127; // r4
  UT_hash_bucket *v128; // r0
  UT_hash_bucket *v129; // r8
  UT_hash_table *v130; // r11
  unsigned int num_buckets; // r3
  unsigned int num_items; // r4
  unsigned int log2_num_buckets; // r2
  unsigned int v134; // r2
  int v135; // r12
  unsigned int v136; // r10
  UT_hash_handle *v137; // r4
  UT_hash_handle *v138; // r7
  int v139; // r5
  UT_hash_bucket *v140; // r6
  unsigned int v141; // r0
  UT_hash_handle *v142; // r3
  UT_hash_table *v143; // r4
  unsigned int nonideal_items; // r3
  unsigned int v145; // r0
  unsigned int v146; // r1
  unsigned int v147; // r2
  bool v148; // cc
  int v149; // r0
  unsigned int v150; // r3
  int v151; // r0
  int v152; // r1
  unsigned int v153; // r3
  unsigned __int64 v154; // r0
  double v155; // d6
  double v156; // d8
  const char *v157; // r2
  int v158; // r3
  pool *v159; // r4
  void *v160; // r9
  int v161; // r9
  ptrdiff_t v162; // r3
  _BOOL4 longpoll; // r2
  const char *v164; // r2
  const char *pool_no; // r3
  const char *v166; // r2
  int v167; // r3
  const char *v168; // r2
  int v169; // r3
  __suseconds_t tv_usec; // kr00_4
  struct tm *v171; // r0
  const char *v172; // r2
  int v173; // r3
  const char *v174; // r2
  int v175; // r3
  int k; // r3
  const char *v177; // r3
  UT_hash_table *v178; // r0
  UT_hash_table *v179; // r6
  UT_hash_bucket *v180; // r0
  unsigned int line; // [sp+0h] [bp-8A4h]
  size_t v182; // [sp+14h] [bp-890h]
  unsigned int v183; // [sp+14h] [bp-890h]
  pool *pool; // [sp+18h] [bp-88Ch]
  block *dest; // [sp+1Ch] [bp-888h]
  int v186; // [sp+20h] [bp-884h]
  UT_hash_bucket *ptr; // [sp+24h] [bp-880h]
  int v188; // [sp+28h] [bp-87Ch]
  work *worka; // [sp+2Ch] [bp-878h]
  unsigned int height; // [sp+34h] [bp-870h] BYREF
  time_t timer; // [sp+38h] [bp-86Ch] BYREF
  unsigned __int8 bedata[32]; // [sp+3Ch] [bp-868h] BYREF
  char hexstr[68]; // [sp+5Ch] [bp-848h] BYREF
  char tmp42[2052]; // [sp+A0h] [bp-804h] BYREF

  v1 = work;
  LOBYTE(v2) = 1;
  pool = work->pool;
  mandatory = work->mandatory;
  coinbase = pool->coinbase;
  height = 0;
  v5 = coinbase[42];
  if ( mandatory )
  {
    return v2;
  }

  v7 = *(_DWORD *)&work->data[28];
  v8 = *(_DWORD *)&work->data[20];
  *(_DWORD *)bedata = *(_DWORD *)&work->data[32];
  *(_DWORD *)&bedata[4] = v7;
  v9 = *(_DWORD *)&work->data[12];
  v10 = *(_DWORD *)&work->data[24];
  *(_DWORD *)&bedata[12] = v8;
  *(_DWORD *)&bedata[20] = v9;
  *(_DWORD *)&bedata[8] = v10;
  v11 = *(_DWORD *)&work->data[4];
  v12 = *(_DWORD *)&work->data[8];
  *(_DWORD *)&bedata[16] = *(_DWORD *)&work->data[16];
  *(_DWORD *)&bedata[28] = v11;
  *(_DWORD *)&bedata[24] = v12;
  _bin2hex(hexstr, bedata, 32u);
  if ( v5 <= 4 )
  {
    cg_memcpy(&height, coinbase + 43, v5, "cgminer.c", &_func___12509.__size[16], 5545);
    --height;
  }

  if ( pthread_mutex_lock(&pool->data_lock.mutex) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___12509.__align + 4), (const char *)5550, v13, v14);
  }

  if ( pthread_rwlock_wrlock(&pool->data_lock.rwlock) )
  {
    wr_lock_0((pthread_rwlock_t *)(&_func___12509.__align + 4), (const char *)5550, v15, v16);
  }

  if ( pool->swork.clean )
  {
    pool->swork.clean = 0;
    v1->longpoll = 1;
  }

  if ( pthread_rwlock_unlock(&pool->data_lock.rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)(&_func___12509.__align + 4), (const char *)5558, v17, v18);
  }

  if ( pthread_mutex_unlock(&pool->data_lock.mutex) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___12509.__align + 4), (const char *)5558, v19, v20);
  }

  selective_yield();
  if ( pthread_rwlock_wrlock(&blk_lock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___13846, (const char *)5471, v21, v22);
  }

  v23 = -1640531527;
  v24 = -17973521;
  v25 = strlen(hexstr);
  v26 = -1640531527;
  v27 = v25;
  for ( i = (unsigned __int8 *)hexstr; v27 > 11; v24 = (v41 - v26 - v23) ^ (v23 >> 15) )
  {
    v27 -= 12;
    v29 = i[3];
    v30 = (i[2] << 16) + (i[1] << 8) + *i;
    v31 = i[11];
    v32 = (i[6] << 16) + (i[5] << 8) + i[4] + (i[7] << 24);
    v33 = (i[10] << 16) + (i[9] << 8) + i[8];
    i += 12;
    v34 = v23 + v32;
    v35 = v33 + (v31 << 24) + v24;
    v36 = (v26 + v30 + (v29 << 24) - v34 - v35) ^ (v35 >> 13);
    v37 = (v34 - v35 - v36) ^ (v36 << 8);
    v38 = (v35 - v36 - v37) ^ (v37 >> 13);
    v39 = (v36 - v37 - v38) ^ (v38 >> 12);
    v40 = (v37 - v38 - v39) ^ (v39 << 16);
    v41 = (v38 - v39 - v40) ^ (v40 >> 5);
    v26 = (v39 - v40 - v41) ^ (v41 >> 3);
    v23 = (v40 - v41 - v26) ^ (v26 << 10);
  }

  v42 = v24 + v25;
  switch ( v27 )
  {
    case 1u:
      goto LABEL_x4B0E;

    case 2u:
      goto LABEL_x4B08;

    case 3u:
      goto LABEL_x4B02;

    case 4u:
      goto LABEL_x4AFC;

    case 5u:
      goto LABEL_x4AF8;

    case 6u:
      goto LABEL_x4AF2;

    case 7u:
      goto LABEL_x4AEC;

    case 8u:
      goto LABEL_x4AE6;

    case 9u:
      goto LABEL_x4AE0;

    case 10u:
      goto LABEL_x4ADA;

    case 11u:
      v42 += i[10] << 24;

LABEL_x4ADA:
      v42 += i[9] << 16;

LABEL_x4AE0:
      v42 += i[8] << 8;

LABEL_x4AE6:
      v23 += i[7] << 24;

LABEL_x4AEC:
      v23 += i[6] << 16;

LABEL_x4AF2:
      v23 += i[5] << 8;

LABEL_x4AF8:
      v23 += i[4];

LABEL_x4AFC:
      v26 += i[3] << 24;

LABEL_x4B02:
      v26 += i[2] << 16;

LABEL_x4B08:
      v26 += i[1] << 8;

LABEL_x4B0E:
      v26 += *i;
      break;

    default:
      break;
  }

  v43 = (v26 - v23 - v42) ^ (v42 >> 13);
  v44 = (v23 - v42 - v43) ^ (v43 << 8);
  v45 = (v42 - v43 - v44) ^ (v44 >> 13);
  v46 = (v43 - v44 - v45) ^ (v45 >> 12);
  v47 = (v44 - v45 - v46) ^ (v46 << 16);
  v48 = (v45 - v46 - v47) ^ (v47 >> 5);
  v49 = (v46 - v47 - v48) ^ (v48 >> 3);
  v50 = (v48 - v49 - ((v47 - v48 - v49) ^ (v49 << 10))) ^ (((v47 - v48 - v49) ^ (v49 << 10)) >> 15);
  if ( blocks )
  {
    tbl = blocks->hh.tbl;
    hh_head = tbl->buckets[(tbl->num_buckets - 1) & v50].hh_head;
    if ( hh_head )
    {
      hh_head = (UT_hash_handle *)((char *)hh_head - tbl->hho);
    }

    while ( hh_head )
    {
      if ( (UT_hash_table *)v50 == hh_head[3].tbl
        && v25 == hh_head[2].hashv
        && !memcmp((const void *)hh_head[2].keylen, hexstr, v25) )
      {
        v186 = 0;
        v2 = 1;
        goto LABEL_x5122;
      }

      key = (char *)hh_head[2].key;
      if ( !key )
      {
        break;
      }

      hh_head = (UT_hash_handle *)&key[-tbl->hho];
    }
  }

  dest = (block *)cgcalloc(104, 1u, "cgminer.c", (const char *)&_func___13846, 5475);
  if ( !dest )
  {
    strcpy(tmp42, "block_exists OOM");
    applog(3, tmp42, 1);
    quit(1);
  }

  strcpy(dest->hash, hexstr);
  v54 = blocks;
  v55 = new_blocks + 1;
  dest->block_no = new_blocks;
  new_blocks = v55;
  if ( !v54 )
  {
    v186 = 0;
    goto LABEL_x4D40;
  }

  v56 = v54->hh.tbl;
  if ( v56->num_items <= 3 )
  {
    v186 = 0;
    goto LABEL_x4D40;
  }

  v57 = v1;
  v58 = 1;
  p_hh = &v54->hh;
  do
  {
    v60 = p_hh;
    p_hh = nullptr;
    v61 = nullptr;
    v62 = 0;
    do
    {
      ++v62;
      if ( v58 )
      {
        next = (UT_hash_handle *)v60->next;
        v64 = 1;
        if ( next )
        {
          hho = v56->hho;
          v64 = 1;
          for ( next = (UT_hash_handle *)((char *)next + hho); next; next = (UT_hash_handle *)((char *)next + hho) )
          {
            if ( v64 == v58 )
            {
              break;
            }

            next = (UT_hash_handle *)next->next;
            ++v64;
            if ( !next )
            {
              break;
            }
          }
        }

        v66 = v60;
        v67 = v58;
        v60 = next;
      }
      else
      {
        v66 = v60;
        v64 = 0;
        v67 = 0;
      }

LABEL_x4C3A:
      while ( v64 )
      {
LABEL_x4C3C:
        v68 = v67 == 0;
        if ( v67 )
        {
          v68 = v60 == nullptr;
        }

        if ( v68 )
        {
          if ( !v66 )
          {
            goto LABEL_x52D8;
          }

          v69 = (UT_hash_handle *)v66->next;
          if ( v69 )
          {
            v69 = (UT_hash_handle *)((char *)v69 + v56->hho);
          }
        }
        else
        {
          v162 = v56->hho;
          if ( (char *)*(void **)((char *)&v66[3].prev - v162) - (char *)*(void **)((char *)&v60[3].prev - v162) > 0 )
          {
            v161 = (int)v60->next;
            if ( !v161 )
            {
              goto LABEL_x526A;
            }

            v161 += v162;
            --v67;
            if ( v61 )
            {
              goto LABEL_x5270;
            }

LABEL_x52B8:
            v61 = v60;
            v72 = nullptr;
            v60 = (UT_hash_handle *)v161;
            p_hh = v61;
            goto LABEL_x4C7E;
          }

          if ( !v66 )
          {
LABEL_x52D8:
            v69 = v66;
            goto LABEL_x4C5E;
          }

          v69 = (UT_hash_handle *)v66->next;
          if ( v69 )
          {
            v69 = (UT_hash_handle *)((char *)v69 + v162);
          }
        }

LABEL_x4C5E:
        --v64;
        if ( v61 )
        {
          if ( !v66 )
          {
            goto LABEL_x527C;
          }

          goto LABEL_x4C6C;
        }

        if ( v66 )
        {
          v61 = v66;
          v72 = nullptr;
          v66 = v69;
          p_hh = v61;
          goto LABEL_x4C7E;
        }

        p_hh = nullptr;
        v66 = v69;
        v61 = nullptr;
      }

      while ( 1 )
      {
        v73 = v60 == nullptr;
        if ( v60 )
        {
          v73 = v67 == 0;
        }

        if ( v73 )
        {
          break;
        }

        v160 = v60->next;
        if ( v160 )
        {
          v161 = (int)v160 + v56->hho;
        }
        else
        {
          v161 = v64;
        }

LABEL_x526A:
        --v67;
        if ( !v61 )
        {
          goto LABEL_x52B8;
        }

LABEL_x5270:
        v69 = v66;
        v66 = v60;
        v60 = (UT_hash_handle *)v161;
        if ( !v66 )
        {
LABEL_x527C:
          v61->next = v66;
          v61 = v66;
          v66 = v69;
          goto LABEL_x4C3A;
        }

LABEL_x4C6C:
        v70 = v56->hho;
        v71 = (char *)v66 - v70;
        v72 = (char *)v61 - v70;
        v61->next = v71;
        v61 = v66;
        v66 = v69;

LABEL_x4C7E:
        v61->prev = v72;
        if ( v64 )
        {
          goto LABEL_x4C3C;
        }
      }
    }
    while ( v60 );

    if ( v61 )
    {
      v61->next = nullptr;
    }

    if ( v62 <= 1 )
    {
      v74 = p_hh;
      v1 = v57;
      goto LABEL_x4CAA;
    }

    v58 *= 2;
  }
  while ( p_hh );

  v74 = nullptr;
  v1 = v57;
  v61 = nullptr;

LABEL_x4CAA:
  v75 = v56->hho;
  v56->tail = v61;
  v76 = (block *)((char *)v74 - v75);
  block_no = v76->block_no;
  prev = (char *)v76->hh.prev;
  blocks = v76;
  v186 = block_no;
  v79 = (block *)v76->hh.next;
  if ( prev || v79 )
  {
    v80 = v76->hh.tbl;
    v81 = v80->hho;
    if ( v76 == (block *)((char *)v80->tail - v81) )
    {
      v80->tail = (UT_hash_handle *)&prev[v81];
    }

    if ( prev )
    {
      v54 = v76;
      *(_DWORD *)&prev[v81 + 8] = v79;
      v79 = (block *)v76->hh.next;
    }
    else
    {
      v54 = v79;
      blocks = v79;
    }

    v82 = v54->hh.tbl;
    if ( v79 )
    {
      *(_DWORD *)&v79->hash[v82->hho + 4] = prev;
    }

    buckets = v82->buckets;
    v84 = v76->hh.hashv & (v82->num_buckets - 1);
    v68 = &v76->hh == v82->buckets[v84].hh_head;
    hh_next = v76->hh.hh_next;
    --v82->buckets[v84].count;
    hh_prev = v76->hh.hh_prev;
    if ( v68 )
    {
      buckets[v84].hh_head = hh_next;
    }

    if ( hh_prev )
    {
      hh_prev->hh_next = hh_next;
      hh_next = v76->hh.hh_next;
    }

    if ( hh_next )
    {
      hh_next->hh_prev = hh_prev;
    }

    --v82->num_items;
  }
  else
  {
    v54 = nullptr;
    free(v76->hh.tbl->buckets);
    free(v76->hh.tbl);
    blocks = nullptr;
  }

  free(v76);

LABEL_x4D40:
  v87 = -17973521;
  v182 = strlen(dest->hash);
  v88 = -1640531527;
  v89 = v182;
  v90 = -1640531527;
  for ( j = (unsigned __int8 *)dest; v89 > 11; v87 = (v104 - v90 - v88) ^ (v88 >> 15) )
  {
    v89 -= 12;
    v92 = (j[10] << 16) + (j[9] << 8);
    v93 = j[8];
    v94 = j[11];
    v95 = j[4] + (j[6] << 16) + (j[5] << 8) + (j[7] << 24);
    v96 = *j + (j[2] << 16) + (j[1] << 8) + (j[3] << 24);
    j += 12;
    v97 = v88 + v95;
    v98 = v93 + v92 + (v94 << 24) + v87;
    v99 = (v90 + v96 - v97 - v98) ^ (v98 >> 13);
    v100 = (v97 - v98 - v99) ^ (v99 << 8);
    v101 = (v98 - v99 - v100) ^ (v100 >> 13);
    v102 = (v99 - v100 - v101) ^ (v101 >> 12);
    v103 = (v100 - v101 - v102) ^ (v102 << 16);
    v104 = (v101 - v102 - v103) ^ (v103 >> 5);
    v90 = (v102 - v103 - v104) ^ (v104 >> 3);
    v88 = (v103 - v104 - v90) ^ (v90 << 10);
  }

  v105 = v87 + v182;
  switch ( v89 )
  {
    case 1u:
      goto LABEL_x4EB6;

    case 2u:
      goto LABEL_x4EB0;

    case 3u:
      goto LABEL_x4EAA;

    case 4u:
      goto LABEL_x4EA4;

    case 5u:
      goto LABEL_x4EA0;

    case 6u:
      goto LABEL_x4E9A;

    case 7u:
      goto LABEL_x4E94;

    case 8u:
      goto LABEL_x4E8E;

    case 9u:
      goto LABEL_x4E88;

    case 10u:
      goto LABEL_x4E82;

    case 11u:
      v105 += j[10] << 24;

LABEL_x4E82:
      v105 += j[9] << 16;

LABEL_x4E88:
      v105 += j[8] << 8;

LABEL_x4E8E:
      v88 += j[7] << 24;

LABEL_x4E94:
      v88 += j[6] << 16;

LABEL_x4E9A:
      v88 += j[5] << 8;

LABEL_x4EA0:
      v88 += j[4];

LABEL_x4EA4:
      v90 += j[3] << 24;

LABEL_x4EAA:
      v90 += j[2] << 16;

LABEL_x4EB0:
      v90 += j[1] << 8;

LABEL_x4EB6:
      v90 += *j;
      break;

    default:
      break;
  }

  v106 = (v90 - v88 - v105) ^ (v105 >> 13);
  v107 = (v88 - v105 - v106) ^ (v106 << 8);
  dest->hh.key = dest;
  v108 = (v105 - v106 - v107) ^ (v107 >> 13);
  v109 = (v106 - v107 - v108) ^ (v108 >> 12);
  v110 = (v107 - v108 - v109) ^ (v109 << 16);
  v111 = (v108 - v109 - v110) ^ (v110 >> 5);
  v112 = (v109 - v110 - v111) ^ (v111 >> 3);
  v113 = (v111 - v112 - ((v110 - v111 - v112) ^ (v112 << 10))) ^ (((v110 - v111 - v112) ^ (v112 << 10)) >> 15);
  dest->hh.hashv = v113;
  dest->hh.keylen = strlen(dest->hash);
  if ( v54 )
  {
    v114 = v54->hh.tbl;
    dest->hh.next = nullptr;
    dest->hh.tbl = v114;
    v115 = &dest->hh;
    v116 = v54->hh.tbl;
    tail = v116->tail;
    v118 = v116;
    v119 = v116->hho;
    tail->next = dest;
    dest->hh.prev = (char *)tail - v119;
    v116->tail = &dest->hh;
    goto LABEL_x4F3C;
  }

  dest->hh.next = nullptr;
  dest->hh.prev = nullptr;
  blocks = dest;
  v178 = (UT_hash_table *)malloc(44u);
  dest->hh.tbl = v178;
  if ( !v178 )
  {
    goto LABEL_x5764;
  }

  v178->buckets = nullptr;
  v178->num_buckets = 0;
  v178->log2_num_buckets = 0;
  v178->num_items = 0;
  v178->tail = nullptr;
  v178->hho = 0;
  v178->ideal_chain_maxlen = 0;
  v178->nonideal_items = 0;
  v178->ineff_expands = 0;
  v178->noexpand = 0;
  v178->signature = 0;
  v115 = &dest->hh;
  v179 = dest->hh.tbl;
  v179->tail = &dest->hh;
  v179->num_buckets = 32;
  v179->log2_num_buckets = 5;
  v179->hho = 68;
  v180 = (UT_hash_bucket *)malloc(384u);
  v179->buckets = v180;
  if ( !v180 )
  {
    goto LABEL_x5764;
  }

  memset(v180, 0, 384u);
  v118 = dest->hh.tbl;
  v118->signature = -1609490463;

LABEL_x4F3C:
  v120 = v118->buckets;
  v121 = 3 * (v113 & (v118->num_buckets - 1));
  ++v118->num_items;
  v122 = 4 * v121;
  v123 = v120[v121 / 3u].hh_head;
  v124 = *(unsigned int *)((char *)&v120->count + v122) + 1;
  *(unsigned int *)((char *)&v120->count + v122) = v124;
  dest->hh.hh_next = v123;
  dest->hh.hh_prev = nullptr;
  if ( v123 )
  {
    v123->hh_prev = v115;
  }

  v125 = *(unsigned int *)((char *)&v120->expand_mult + v122);
  *(UT_hash_handle **)((char *)&v120->hh_head + v122) = v115;
  if ( v124 >= 10 * (v125 + 1) )
  {
    v126 = dest->hh.tbl;
    if ( v126->noexpand != 1 )
    {
      v127 = 24 * v126->num_buckets;
      v128 = (UT_hash_bucket *)malloc(v127);
      v129 = v128;
      if ( v128 )
      {
        memset(v128, 0, v127);
        v130 = dest->hh.tbl;
        num_buckets = v130->num_buckets;
        num_items = v130->num_items;
        log2_num_buckets = v130->log2_num_buckets;
        v130->nonideal_items = 0;
        v134 = num_items >> (log2_num_buckets + 1);
        v135 = 2 * num_buckets - 1;
        if ( (v135 & num_items) != 0 )
        {
          v136 = v134 + 1;
        }
        else
        {
          v136 = v134;
        }

        v130->ideal_chain_maxlen = v136;
        if ( num_buckets )
        {
          v183 = 0;
          ptr = v130->buckets;
          v188 = 12 * num_buckets;
          worka = v1;
          do
          {
            v137 = ptr[v183 / 12].hh_head;
            if ( v137 )
            {
              do
              {
                v138 = v137->hh_next;
                v139 = v135 & v137->hashv;
                v140 = &v129[v135 & v137->hashv];
                v141 = v140->count + 1;
                v140->count = v141;
                if ( v136 < v141 )
                {
                  ++v130->nonideal_items;
                  v140->expand_mult = v141 / v136;
                }

                v142 = v129[v139].hh_head;
                v137->hh_prev = nullptr;
                v137->hh_next = v142;
                if ( v142 )
                {
                  v142->hh_prev = v137;
                }

                v129[v139].hh_head = v137;
                v137 = v138;
              }
              while ( v138 );
            }

            v183 += 12;
          }
          while ( v183 != v188 );

          v1 = worka;
          free(ptr);
        }
        else
        {
          free(v130->buckets);
        }

        v143 = dest->hh.tbl;
        nonideal_items = v143->nonideal_items;
        v145 = v143->num_buckets;
        v146 = v143->log2_num_buckets;
        v147 = v143->num_items;
        v143->buckets = v129;
        v148 = nonideal_items > v147 >> 1;
        v149 = 2 * v145;
        v143->log2_num_buckets = v146 + 1;
        if ( nonideal_items <= v147 >> 1 )
        {
          nonideal_items = 0;
        }

        v143->num_buckets = v149;
        if ( v148 )
        {
          v150 = v143->ineff_expands + 1;
          v143->ineff_expands = v150;
          if ( v150 > 1 )
          {
            v143->noexpand = 1;
          }
        }
        else
        {
          v143->ineff_expands = nonideal_items;
        }

        goto LABEL_x508E;
      }

LABEL_x5764:
      exit(-1);
    }
  }

LABEL_x508E:
  v151 = 8 * (29 - v1->data[72]);
  if ( v151 <= 7 )
  {
    v155 = 16776960.0;
  }
  else
  {
    v152 = 65535 << (v151 - 32);
    v153 = 65535u >> (32 - v151);
    LODWORD(v154) = 65535 << v151;
    HIDWORD(v154) = v152 | v153;
    v155 = (double)v154;
  }

  v156 = v155 / (double)(bswap32(*(_DWORD *)&v1->data[72]) & 0xFFFFFF);
  if ( v156 != current_diff )
  {
    suffix_string((unsigned __int64)v156, block_diff, 8u, 0);
    current_diff = v156;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Network diff set to %s", block_diff);
      applog(5, tmp42, 0);
    }
  }

  if ( v186 )
  {
    v2 = opt_debug;
    if ( opt_debug && (use_syslog || (v2 = opt_log_output) || opt_log_level > 6) )
    {
      v2 = 0;
      snprintf(tmp42, 2048u, "Deleted block %d from database", v186);
      applog(7, tmp42, 0);
    }
  }
  else
  {
    v2 = 0;
  }

LABEL_x5122:
  if ( pthread_rwlock_unlock(&blk_lock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___13846, (const char *)5509, v157, v158);
  }

  selective_yield();
  if ( !v2 )
  {
    if ( pthread_mutex_lock(&ch_lock.mutex) )
    {
      mutex_lock_2((pthread_mutex_t *)(&_func___13846.__align + 4), (const char *)5416, v166, v167);
    }

    if ( pthread_rwlock_wrlock(&ch_lock.rwlock) )
    {
      wr_lock_0((pthread_rwlock_t *)(&_func___13846.__align + 4), (const char *)5416, v168, v169);
    }

    cgtime(&block_timeval);
    strcpy(current_hash, hexstr);
    cg_memcpy(current_block, bedata, 32u, "cgminer.c", &_func___13846.__size[16], 5419);
    tv_usec = block_timeval.tv_usec;
    timer = block_timeval.tv_sec;
    v171 = localtime(&timer);
    snprintf(blocktime, 32u, a02d02d02d03d, v171->tm_hour, v171->tm_min, v171->tm_sec, tv_usec / 1000);
    if ( pthread_rwlock_unlock(&ch_lock.rwlock) )
    {
      rw_unlock_1((pthread_rwlock_t *)(&_func___13846.__align + 4), (const char *)5421, v172, v173);
    }

    if ( pthread_mutex_unlock(&ch_lock.mutex) )
    {
      mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13846.__align + 4), (const char *)5421, v174, v175);
    }

    selective_yield();
    for ( k = 0; k != 57; ++k )
    {
      if ( current_hash[k] != 48 )
      {
        break;
      }
    }

    strncpy(prev_block, &current_hash[k], 8u);
    prev_block[8] = 0;
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "New block: %s... diff %s", current_hash, block_diff);
      applog(6, tmp42, 0);
    }
  }

  if ( v186 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Deleted block %d from database", v186);
      applog(7, tmp42, 0);
    }
  }

  if ( !v2 )
  {
    cg_memcpy(pool->prev_block, bedata, 32u, "cgminer.c", &_func___12509.__size[16], 5566);
    if ( new_blocks == 1 )
    {
      goto out;
    }

    longpoll = v1->longpoll;
    v1->work_block = ++work_block;
    if ( !longpoll )
    {
      if ( have_longpoll )
      {
        if ( !pool->gbt_solo && (use_syslog || opt_log_output || opt_log_level > 4) )
        {
          strcpy(tmp42, "New block detected on network before pool notification");
          applog(5, tmp42, 0);
        }
      }

      else if ( !pool->gbt_solo && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        strcpy(tmp42, "New block detected on network");
        applog(5, tmp42, 0);
      }

      goto LABEL_x5394;
    }

    if ( v1->stratum )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
      {
        goto LABEL_x5394;
      }

      v164 = "Stratum from pool %d detected new block at height %d";
      pool_no = (const char *)pool->pool_no;
      line = height;
    }
    else
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
      {
        goto LABEL_x5394;
      }

      pool_no = &byte_46BB8;
      v164 = "%sLONGPOLL from pool %d detected new block";
      line = v1->pool->pool_no;
      if ( v1->gbt )
      {
        pool_no = "GBT ";
      }
    }

    snprintf(tmp42, 2048u, v164, pool_no, line);
    applog(5, tmp42, 0);

LABEL_x5394:
    restart_threads();
    LOBYTE(v2) = 1;
    goto out;
  }

  LOBYTE(v2) = 1;
  if ( memcmp(pool->prev_block, bedata, 32u) )
  {
    if ( !memcmp(bedata, current_block, 32u) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "Pool %d now up to date at height %d", pool->pool_no, height);
        applog(6, tmp42, 0);
      }

      LOBYTE(v2) = 1;
      cg_memcpy(pool->prev_block, bedata, 32u, "cgminer.c", &_func___12509.__size[16], 5616);
    }
    else
    {
      LOBYTE(v2) = opt_debug;
      if ( opt_debug && (use_syslog || (LOBYTE(v2) = opt_log_output) != 0 || opt_log_level > 6) )
      {
        LOBYTE(v2) = 0;
        snprintf(tmp42, 2048u, "Stale data from pool %d at height %d", pool->pool_no, height);
        applog(7, tmp42, 0);
      }
    }
  }

  if ( v1->longpoll )
  {
    v148 = (unsigned int)(pool_strategy_0 - 3) > 1;
    v1->work_block = ++work_block;
    if ( !v148 || (v159 = v1->pool, v159 == current_pool()) )
    {
      if ( v1->stratum )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Stratum from pool %d requested work restart", pool->pool_no);
          applog(5, tmp42, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        v177 = &byte_46BB8;
        if ( v1->gbt )
        {
          v177 = "GBT ";
        }

        snprintf(tmp42, 2048u, "%sLONGPOLL from pool %d requested work restart", v177, v1->pool->pool_no);
        applog(5, tmp42, 0);
      }

      restart_threads();
    }
  }

out:
  v1->longpoll = 0;
  return v2;
}
