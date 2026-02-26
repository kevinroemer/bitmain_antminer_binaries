void __fastcall stage_work(work *work)
{
  pthread_mutex_t *v2; // r0
  const char *v3; // r2
  int v4; // r3
  thread_q *v5; // r0
  _BOOL4 frozen; // r5
  int v7; // r7
  work *v8; // r4
  unsigned int v9; // r2
  unsigned int v10; // r0
  unsigned int v11; // r1
  unsigned int v12; // r2
  unsigned int v13; // r3
  int v14; // r1
  unsigned int v15; // r7
  UT_hash_table *tbl; // r3
  UT_hash_handle *p_hh; // r8
  UT_hash_table *v18; // r2
  UT_hash_handle *tail; // r0
  UT_hash_table *v20; // r1
  ptrdiff_t hho; // r3
  UT_hash_bucket *buckets; // r0
  int v23; // r7
  UT_hash_handle *hh_head; // r6
  unsigned int v25; // r2
  unsigned int expand_mult; // r1
  UT_hash_table *v27; // r3
  size_t v28; // r4
  UT_hash_bucket *v29; // r0
  UT_hash_bucket *v30; // r7
  UT_hash_table *v31; // r11
  unsigned int num_buckets; // r3
  unsigned int num_items; // r4
  unsigned int log2_num_buckets; // r1
  unsigned int v35; // r1
  int v36; // r12
  unsigned int v37; // r9
  UT_hash_handle *v38; // r4
  UT_hash_handle *hh_next; // r8
  int v40; // r5
  UT_hash_bucket *v41; // r6
  unsigned int v42; // r0
  UT_hash_handle *v43; // r3
  UT_hash_table *v44; // r3
  unsigned int v45; // r1
  unsigned int nonideal_items; // r2
  unsigned int v47; // r4
  unsigned int v48; // r0
  unsigned int v49; // r2
  bool v50; // cc
  UT_hash_table *v51; // r6
  UT_hash_handle *v52; // lr
  int v53; // r0
  UT_hash_handle *v54; // r4
  UT_hash_handle *v55; // r5
  unsigned int v56; // r12
  UT_hash_handle *next; // r3
  int v58; // r2
  ptrdiff_t v59; // r1
  UT_hash_handle *v60; // r1
  int v61; // r7
  bool v62; // zf
  UT_hash_handle *v63; // r9
  ptrdiff_t v64; // r3
  char *v65; // r8
  char *v66; // r3
  bool v67; // zf
  work *v68; // r3
  const char *v69; // r2
  int v70; // r3
  void *v71; // r8
  int v72; // r8
  ptrdiff_t v73; // r3
  UT_hash_table *v74; // r0
  UT_hash_table *v75; // r5
  UT_hash_bucket *v76; // r0
  unsigned int v77; // [sp+8h] [bp-814h]
  UT_hash_bucket *ptr; // [sp+Ch] [bp-810h]
  int v79; // [sp+10h] [bp-80Ch]
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Pushing work from pool %d to hash queue", work->pool->pool_no);
    applog(7, tmp42, 0);
  }

  work->work_block = work_block;
  test_work_current(work);
  v2 = stgd_lock;
  ++work->pool->works;
  if ( pthread_mutex_lock(v2) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13962, (const char *)5672, v3, v4);
  }

  if ( !work->clone )
  {
    if ( work->rolltime )
    {
      ++staged_rollable;
    }
  }

  v5 = getq;
  frozen = getq->frozen;
  if ( getq->frozen )
  {
    goto LABEL_xC54;
  }

  v7 = LOBYTE(work->id) + 17973517 + (HIBYTE(work->id) << 24) + (BYTE2(work->id) << 16) + (BYTE1(work->id) << 8);
  work->hh.keylen = 4;
  v8 = staged_work;
  v9 = (-1622558010 - (((unsigned int)&cgpu.results[5][4186] + 1) ^ v7))
     ^ ((((unsigned int)&cgpu.results[5][4186] + 1) ^ v7) << 8);
  work->hh.key = &work->id;
  v10 = (-17973517 - (((unsigned int)&cgpu.results[5][4186] + 1) ^ v7) - v9) ^ (v9 >> 13);
  v11 = ((((unsigned int)&cgpu.results[5][4186] + 1) ^ v7) - v9 - v10) ^ (v10 >> 12);
  v12 = (v9 - v10 - v11) ^ (v11 << 16);
  v13 = (v10 - v11 - v12) ^ (v12 >> 5);
  v14 = (v11 - v12 - v13) ^ (v13 >> 3);
  v15 = (v13 - v14 - ((v12 - v13 - v14) ^ (v14 << 10))) ^ (((v12 - v13 - v14) ^ (v14 << 10)) >> 15);
  work->hh.hashv = v15;
  if ( v8 )
  {
    tbl = v8->hh.tbl;
    p_hh = &work->hh;
    work->hh.next = (void *)frozen;
    work->hh.tbl = tbl;
    v18 = v8->hh.tbl;
    tail = v18->tail;
    v20 = v18;
    hho = v18->hho;
    tail->next = work;
    work->hh.prev = (char *)tail - hho;
    v18->tail = &work->hh;
  }
  else
  {
    work->hh.next = nullptr;
    work->hh.prev = nullptr;
    staged_work = work;
    v74 = (UT_hash_table *)malloc(44u);
    v75 = v74;
    work->hh.tbl = v74;
    if ( !v74 )
    {
      goto LABEL_xDC8;
    }

    v74->buckets = nullptr;
    p_hh = &work->hh;
    v74->num_items = 0;
    v74->tail = nullptr;
    v74->hho = 0;
    v74->ideal_chain_maxlen = 0;
    v74->nonideal_items = 0;
    v74->ineff_expands = 0;
    v74->noexpand = 0;
    v74->signature = 0;
    v74->tail = &work->hh;
    v74->num_buckets = 32;
    v74->log2_num_buckets = 5;
    v74->hho = 344;
    v76 = (UT_hash_bucket *)malloc(384u);
    v75->buckets = v76;
    if ( !v76 )
    {
      goto LABEL_xDC8;
    }

    memset(v76, 0, 384u);
    v8 = staged_work;
    v20 = staged_work->hh.tbl;
    v20->signature = -1609490463;
  }

  buckets = v20->buckets;
  v23 = v15 & (v20->num_buckets - 1);
  ++v20->num_items;
  hh_head = buckets[v23].hh_head;
  v25 = buckets[v23].count + 1;
  buckets[v23].count = v25;
  work->hh.hh_next = hh_head;
  work->hh.hh_prev = nullptr;
  if ( hh_head )
  {
    hh_head->hh_prev = p_hh;
  }

  expand_mult = buckets[v23].expand_mult;
  buckets[v23].hh_head = p_hh;
  if ( v25 >= 10 * (expand_mult + 1) )
  {
    v27 = work->hh.tbl;
    if ( v27->noexpand != 1 )
    {
      v28 = 24 * v27->num_buckets;
      v29 = (UT_hash_bucket *)malloc(v28);
      v30 = v29;
      if ( v29 )
      {
        memset(v29, 0, v28);
        v31 = work->hh.tbl;
        num_buckets = v31->num_buckets;
        num_items = v31->num_items;
        log2_num_buckets = v31->log2_num_buckets;
        v31->nonideal_items = 0;
        v35 = num_items >> (log2_num_buckets + 1);
        v36 = 2 * num_buckets - 1;
        if ( (v36 & num_items) != 0 )
        {
          v37 = v35 + 1;
        }
        else
        {
          v37 = v35;
        }

        v31->ideal_chain_maxlen = v37;
        if ( num_buckets )
        {
          v77 = 0;
          ptr = v31->buckets;
          v79 = 12 * num_buckets;
          do
          {
            v38 = ptr[v77 / 12].hh_head;
            if ( v38 )
            {
              do
              {
                hh_next = v38->hh_next;
                v40 = v36 & v38->hashv;
                v41 = &v30[v36 & v38->hashv];
                v42 = v41->count + 1;
                v41->count = v42;
                if ( v37 < v42 )
                {
                  ++v31->nonideal_items;
                  v41->expand_mult = v42 / v37;
                }

                v43 = v30[v40].hh_head;
                v38->hh_prev = nullptr;
                v38->hh_next = v43;
                if ( v43 )
                {
                  v43->hh_prev = v38;
                }

                v30[v40].hh_head = v38;
                v38 = hh_next;
              }
              while ( hh_next );
            }

            v77 += 12;
          }
          while ( v77 != v79 );

          free(ptr);
        }
        else
        {
          free(v31->buckets);
        }

        v44 = work->hh.tbl;
        v45 = v44->num_items;
        nonideal_items = v44->nonideal_items;
        v47 = v44->num_buckets;
        v48 = v44->log2_num_buckets;
        v44->buckets = v30;
        v44->log2_num_buckets = v48 + 1;
        v44->num_buckets = 2 * v47;
        if ( nonideal_items <= v45 >> 1 )
        {
          v44->ineff_expands = 0;
          v8 = staged_work;
        }
        else
        {
          v49 = v44->ineff_expands + 1;
          v50 = v49 > 1;
          v44->ineff_expands = v49;
          if ( v49 > 1 )
          {
            v49 = 19056;
          }
          else
          {
            v45 = 19056;
          }

          if ( v50 )
          {
            HIWORD(v49) = 110;
          }
          else
          {
            HIWORD(v45) = 110;
          }

          if ( v50 )
          {
            v8 = *(work **)(v49 + 1112);
            v44->noexpand = 1;
          }
          else
          {
            v8 = *(work **)(v45 + 1112);
          }
        }

        if ( !v8 )
        {
          v5 = getq;
          goto LABEL_xC54;
        }

        goto LABEL_xB94;
      }

LABEL_xDC8:
      exit(-1);
    }
  }

LABEL_xB94:
  v51 = v8->hh.tbl;
  v52 = &v8->hh;
  v53 = 1;
  do
  {
    v54 = v52;
    v52 = nullptr;
    v55 = nullptr;
    v56 = 0;
    do
    {
      ++v56;
      if ( v53 )
      {
        next = (UT_hash_handle *)v54->next;
        v58 = 1;
        if ( next )
        {
          v59 = v51->hho;
          v58 = 1;
          for ( next = (UT_hash_handle *)((char *)next + v59); next; next = (UT_hash_handle *)((char *)next + v59) )
          {
            if ( v58 == v53 )
            {
              break;
            }

            next = (UT_hash_handle *)next->next;
            ++v58;
            if ( !next )
            {
              break;
            }
          }
        }

        v60 = v54;
        v61 = v53;
        v54 = next;
      }
      else
      {
        v60 = v54;
        v58 = 0;
        v61 = 0;
      }

LABEL_xBD8:
      while ( v58 )
      {
LABEL_xBDA:
        v62 = v61 == 0;
        if ( v61 )
        {
          v62 = v54 == nullptr;
        }

        if ( v62 )
        {
          if ( v60 )
          {
            v63 = (UT_hash_handle *)v60->next;
            if ( v63 )
            {
              v63 = (UT_hash_handle *)((char *)v63 + v51->hho);
            }
          }
          else
          {
LABEL_xD04:
            v63 = v60;
          }

LABEL_xBF6:
          --v58;
          if ( !v55 )
          {
            goto LABEL_xCF6;
          }

LABEL_xBFC:
          if ( !v60 )
          {
            goto LABEL_xC9C;
          }

          goto LABEL_xC00;
        }

        v73 = v51->hho;
        if ( (char *)*(void **)((char *)&v60[8].next - v73) - (char *)*(void **)((char *)&v54[8].next - v73) > 0 )
        {
          v72 = (int)v54->next;
          if ( !v72 )
          {
            goto LABEL_xC8E;
          }

          v72 += v73;
          --v61;
          if ( v55 )
          {
            goto LABEL_xC92;
          }

LABEL_xCD4:
          v55 = v54;
          v66 = nullptr;
          v54 = (UT_hash_handle *)v72;
          v52 = v55;
          goto LABEL_xC10;
        }

        if ( !v60 )
        {
          goto LABEL_xD04;
        }

        v63 = (UT_hash_handle *)v60->next;
        if ( !v63 )
        {
          goto LABEL_xBF6;
        }

        v63 = (UT_hash_handle *)((char *)v63 + v73);
        --v58;
        if ( v55 )
        {
          goto LABEL_xBFC;
        }

LABEL_xCF6:
        if ( v60 )
        {
          v55 = v60;
          v66 = nullptr;
          v60 = v63;
          v52 = v55;
          goto LABEL_xC10;
        }

        v52 = nullptr;
        v60 = v63;
        v55 = nullptr;
      }

      while ( 1 )
      {
        v67 = v54 == nullptr;
        if ( v54 )
        {
          v67 = v61 == 0;
        }

        if ( v67 )
        {
          break;
        }

        v71 = v54->next;
        if ( v71 )
        {
          v72 = (int)v71 + v51->hho;
        }
        else
        {
          v72 = v58;
        }

LABEL_xC8E:
        --v61;
        if ( !v55 )
        {
          goto LABEL_xCD4;
        }

LABEL_xC92:
        v63 = v60;
        v60 = v54;
        v54 = (UT_hash_handle *)v72;
        if ( !v60 )
        {
LABEL_xC9C:
          v55->next = v60;
          v55 = v60;
          v60 = v63;
          goto LABEL_xBD8;
        }

LABEL_xC00:
        v64 = v51->hho;
        v65 = (char *)v60 - v64;
        v66 = (char *)v55 - v64;
        v55->next = v65;
        v55 = v60;
        v60 = v63;

LABEL_xC10:
        v55->prev = v66;
        if ( v58 )
        {
          goto LABEL_xBDA;
        }
      }
    }
    while ( v54 );

    if ( v55 )
    {
      v55->next = nullptr;
    }

    if ( v56 <= 1 )
    {
      goto LABEL_xC36;
    }

    v53 *= 2;
  }
  while ( v52 );

  v55 = nullptr;

LABEL_xC36:
  v5 = getq;
  v68 = (work *)((char *)v52 - v51->hho);
  v51->tail = v55;
  staged_work = v68;

LABEL_xC54:
  pthread_cond_broadcast(&v5->cond);
  if ( pthread_mutex_unlock(stgd_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13962, (const char *)5690, v69, v70);
  }

  selective_yield();
}
