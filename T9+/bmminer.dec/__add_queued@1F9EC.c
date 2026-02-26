void __fastcall _add_queued(cgpu_info *cgpu, work *work)
{
  int v3; // r1
  work *queued_work; // r7
  int v5; // r0
  unsigned int v6; // r3
  unsigned int v7; // r2
  unsigned int v8; // r5
  int v9; // r4
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r1
  unsigned int v13; // r5
  UT_hash_table *tbl; // r3
  UT_hash_handle *p_hh; // r4
  UT_hash_table *v16; // r2
  UT_hash_handle *tail; // r1
  UT_hash_table *v18; // r3
  ptrdiff_t hho; // r0
  UT_hash_bucket *buckets; // r2
  int v21; // r5
  int v22; // r3
  UT_hash_handle *hh_head; // r0
  unsigned int v24; // r5
  int v25; // r1
  UT_hash_table *v26; // r3
  size_t v27; // r4
  UT_hash_bucket *v28; // r0
  UT_hash_bucket *v29; // r7
  UT_hash_table *v30; // r11
  unsigned int num_buckets; // r3
  unsigned int num_items; // r0
  unsigned int log2_num_buckets; // r4
  unsigned int v34; // r4
  int v35; // r10
  unsigned int v36; // r9
  UT_hash_handle *v37; // r4
  UT_hash_handle *hh_next; // r8
  int v39; // r5
  UT_hash_bucket *v40; // r6
  unsigned int v41; // r0
  UT_hash_handle *v42; // r3
  UT_hash_table *v43; // r3
  unsigned int nonideal_items; // r2
  unsigned int v45; // r1
  unsigned int v46; // r4
  unsigned int v47; // r0
  bool v48; // cc
  int v49; // r4
  unsigned int v50; // r0
  unsigned int v51; // r2
  UT_hash_table *v52; // r0
  work *v53; // r2
  UT_hash_table *v54; // r4
  UT_hash_bucket *v55; // r0
  unsigned int v57; // [sp+Ch] [bp-10h]
  UT_hash_bucket *ptr; // [sp+10h] [bp-Ch]
  int v59; // [sp+14h] [bp-8h]

  ++cgpu->queued_count;
  v3 = BYTE1(work->id);
  queued_work = cgpu->queued_work;
  v5 = LOBYTE(work->id) + 17973517 + (HIBYTE(work->id) << 24) + (BYTE2(work->id) << 16);
  work->hh.key = &work->id;
  work->hh.keylen = 4;
  v6 = ((unsigned int)&::cgpu.results[5][4186] + 1) ^ (v5 + (v3 << 8));
  v7 = (-1622558010 - v6) ^ (v6 << 8);
  v8 = (-17973517 - v6 - v7) ^ (v7 >> 13);
  v9 = (v6 - v7 - v8) ^ (v8 >> 12);
  v10 = (v7 - v8 - v9) ^ (v9 << 16);
  v11 = (v8 - v9 - v10) ^ (v10 >> 5);
  v12 = (v9 - v10 - v11) ^ (v11 >> 3);
  v13 = (v11 - v12 - ((v10 - v11 - v12) ^ (v12 << 10))) ^ (((v10 - v11 - v12) ^ (v12 << 10)) >> 15);
  work->hh.hashv = v13;
  if ( queued_work )
  {
    tbl = queued_work->hh.tbl;
    work->hh.next = nullptr;
    p_hh = &work->hh;
    work->hh.tbl = tbl;
    v16 = queued_work->hh.tbl;
    tail = v16->tail;
    v18 = v16;
    hho = v16->hho;
    tail->next = work;
    work->hh.prev = (char *)tail - hho;
    v16->tail = &work->hh;
  }
  else
  {
    work->hh.next = nullptr;
    work->hh.prev = nullptr;
    cgpu->queued_work = work;
    v52 = (UT_hash_table *)malloc(44u);
    work->hh.tbl = v52;
    if ( !v52 )
    {
      goto LABEL_xCCC;
    }

    v53 = cgpu->queued_work;
    v52->buckets = nullptr;
    v52->num_buckets = 0;
    v52->log2_num_buckets = 0;
    v52->num_items = 0;
    v52->tail = nullptr;
    v52->hho = 0;
    v52->ideal_chain_maxlen = 0;
    v52->nonideal_items = 0;
    v52->ineff_expands = 0;
    v52->noexpand = 0;
    v52->signature = 0;
    v54 = v53->hh.tbl;
    v54->tail = &v53->hh;
    v54->num_buckets = 32;
    v54->log2_num_buckets = 5;
    v54->hho = 344;
    v55 = (UT_hash_bucket *)malloc(384u);
    v54->buckets = v55;
    if ( !v55 )
    {
      goto LABEL_xCCC;
    }

    memset(v55, 0, 384u);
    v18 = cgpu->queued_work->hh.tbl;
    p_hh = &work->hh;
    v18->signature = -1609490463;
  }

  buckets = v18->buckets;
  v21 = 3 * (v13 & (v18->num_buckets - 1));
  ++v18->num_items;
  v22 = 4 * v21;
  hh_head = buckets[v21 / 3u].hh_head;
  v24 = buckets[v21 / 3u].count + 1;
  *(unsigned int *)((char *)&buckets->count + v22) = v24;
  work->hh.hh_next = hh_head;
  work->hh.hh_prev = nullptr;
  if ( hh_head )
  {
    hh_head->hh_prev = p_hh;
  }

  v25 = *(unsigned int *)((char *)&buckets->expand_mult + v22);
  *(UT_hash_handle **)((char *)&buckets->hh_head + v22) = p_hh;
  if ( v24 >= 10 * (v25 + 1) )
  {
    v26 = work->hh.tbl;
    if ( v26->noexpand != 1 )
    {
      v27 = 24 * v26->num_buckets;
      v28 = (UT_hash_bucket *)malloc(v27);
      v29 = v28;
      if ( v28 )
      {
        memset(v28, 0, v27);
        v30 = work->hh.tbl;
        num_buckets = v30->num_buckets;
        num_items = v30->num_items;
        log2_num_buckets = v30->log2_num_buckets;
        v30->nonideal_items = 0;
        v34 = num_items >> (log2_num_buckets + 1);
        v35 = 2 * num_buckets - 1;
        if ( (v35 & num_items) != 0 )
        {
          v36 = v34 + 1;
        }
        else
        {
          v36 = v34;
        }

        v30->ideal_chain_maxlen = v36;
        if ( num_buckets )
        {
          v57 = 0;
          ptr = v30->buckets;
          v59 = 12 * num_buckets;
          do
          {
            v37 = ptr[v57 / 12].hh_head;
            if ( v37 )
            {
              do
              {
                hh_next = v37->hh_next;
                v39 = v35 & v37->hashv;
                v40 = &v29[v35 & v37->hashv];
                v41 = v40->count + 1;
                v40->count = v41;
                if ( v36 < v41 )
                {
                  ++v30->nonideal_items;
                  v40->expand_mult = v41 / v36;
                }

                v42 = v29[v39].hh_head;
                v37->hh_prev = nullptr;
                v37->hh_next = v42;
                if ( v42 )
                {
                  v42->hh_prev = v37;
                }

                v29[v39].hh_head = v37;
                v37 = hh_next;
              }
              while ( hh_next );
            }

            v57 += 12;
          }
          while ( v57 != v59 );

          free(ptr);
        }
        else
        {
          free(v30->buckets);
        }

        v43 = work->hh.tbl;
        nonideal_items = v43->nonideal_items;
        v45 = v43->num_items;
        v46 = v43->num_buckets;
        v47 = v43->log2_num_buckets;
        v43->buckets = v29;
        v48 = nonideal_items > v45 >> 1;
        v49 = 2 * v46;
        v50 = v47 + 1;
        if ( nonideal_items <= v45 >> 1 )
        {
          nonideal_items = 0;
        }

        v43->log2_num_buckets = v50;
        v43->num_buckets = v49;
        if ( v48 )
        {
          v51 = v43->ineff_expands + 1;
          v43->ineff_expands = v51;
          if ( v51 > 1 )
          {
            v43->noexpand = 1;
          }
        }
        else
        {
          v43->ineff_expands = nonideal_items;
        }

        return;
      }

LABEL_xCCC:
      exit(-1);
    }
  }
}
