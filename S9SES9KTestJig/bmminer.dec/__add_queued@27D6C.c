void __cdecl _add_queued(cgpu_info *cgpu, work *work)
{
  work *queued_work; // r4
  UT_hash_table *tbl; // r4
  UT_hash_bucket *v4; // r3
  unsigned int v5; // r3
  UT_hash_bucket *_he_newbkt; // [sp+8h] [bp+8h]
  UT_hash_handle *_he_hh_nxt; // [sp+10h] [bp+10h]
  UT_hash_bucket *_he_new_buckets; // [sp+14h] [bp+14h]
  unsigned int _ha_bkt; // [sp+18h] [bp+18h]
  UT_hash_handle *_he_thh; // [sp+1Ch] [bp+1Ch]
  unsigned int _he_bkt_i; // [sp+20h] [bp+20h]
  unsigned int _hj_j; // [sp+2Ch] [bp+2Ch]
  unsigned int _hj_ja; // [sp+2Ch] [bp+2Ch]
  unsigned int _hj_i; // [sp+30h] [bp+30h]
  unsigned int _hj_ia; // [sp+30h] [bp+30h]
  unsigned int _hj_ib; // [sp+30h] [bp+30h]
  unsigned int _ha_hashva; // [sp+34h] [bp+34h]
  unsigned int _ha_hashvb; // [sp+34h] [bp+34h]
  unsigned int _ha_hashv; // [sp+34h] [bp+34h]

  ++cgpu->queued_count;
  _hj_i = ((HIBYTE(work->id) << 24) + (BYTE2(work->id) << 16) + (BYTE1(work->id) << 8) + LOBYTE(work->id) + 17973517)
        ^ 0x7F76D;
  _hj_j = (_hj_i << 8) ^ (-1622558010 - _hj_i);
  _ha_hashva = (_hj_j >> 13) ^ (-17973517 - _hj_i - _hj_j);
  _hj_ia = (_ha_hashva >> 12) ^ (_hj_i - _hj_j - _ha_hashva);
  _hj_ja = (_hj_ia << 16) ^ (_hj_j - _ha_hashva - _hj_ia);
  _ha_hashvb = (_hj_ja >> 5) ^ (_ha_hashva - _hj_ia - _hj_ja);
  _hj_ib = (_ha_hashvb >> 3) ^ (_hj_ia - _hj_ja - _ha_hashvb);
  _ha_hashv = (((_hj_ib << 10) ^ (_hj_ja - _ha_hashvb - _hj_ib)) >> 15)
            ^ (_ha_hashvb - _hj_ib - ((_hj_ib << 10) ^ (_hj_ja - _ha_hashvb - _hj_ib)));
  work->hh.hashv = _ha_hashv;
  work->hh.key = &work->id;
  work->hh.keylen = 4;
  if ( cgpu->queued_work )
  {
    work->hh.tbl = cgpu->queued_work->hh.tbl;
    work->hh.next = nullptr;
    work->hh.prev = (char *)cgpu->queued_work->hh.tbl->tail - cgpu->queued_work->hh.tbl->hho;
    cgpu->queued_work->hh.tbl->tail->next = work;
    cgpu->queued_work->hh.tbl->tail = &work->hh;
  }
  else
  {
    work->hh.next = nullptr;
    work->hh.prev = nullptr;
    cgpu->queued_work = work;
    queued_work = cgpu->queued_work;
    queued_work->hh.tbl = (UT_hash_table *)malloc(44u);
    if ( !cgpu->queued_work->hh.tbl )
    {
      exit(-1);
    }

    memset(cgpu->queued_work->hh.tbl, 0, sizeof(UT_hash_table));
    cgpu->queued_work->hh.tbl->tail = &cgpu->queued_work->hh;
    cgpu->queued_work->hh.tbl->num_buckets = 32;
    cgpu->queued_work->hh.tbl->log2_num_buckets = 5;
    cgpu->queued_work->hh.tbl->hho = 344;
    tbl = cgpu->queued_work->hh.tbl;
    tbl->buckets = (UT_hash_bucket *)malloc(384u);
    if ( !cgpu->queued_work->hh.tbl->buckets )
    {
      exit(-1);
    }

    memset(cgpu->queued_work->hh.tbl->buckets, 0, 384u);
    cgpu->queued_work->hh.tbl->signature = -1609490463;
  }

  ++cgpu->queued_work->hh.tbl->num_items;
  _ha_bkt = _ha_hashv & (cgpu->queued_work->hh.tbl->num_buckets - 1);
  v4 = &cgpu->queued_work->hh.tbl->buckets[_ha_bkt];
  ++v4->count;
  work->hh.hh_next = cgpu->queued_work->hh.tbl->buckets[_ha_bkt].hh_head;
  work->hh.hh_prev = nullptr;
  if ( cgpu->queued_work->hh.tbl->buckets[_ha_bkt].hh_head )
  {
    cgpu->queued_work->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &work->hh;
  }

  cgpu->queued_work->hh.tbl->buckets[_ha_bkt].hh_head = &work->hh;
  if ( cgpu->queued_work->hh.tbl->buckets[_ha_bkt].count >= 10
                                                          * (cgpu->queued_work->hh.tbl->buckets[_ha_bkt].expand_mult + 1)
    && work->hh.tbl->noexpand != 1 )
  {
    _he_new_buckets = (UT_hash_bucket *)malloc(24 * work->hh.tbl->num_buckets);
    if ( !_he_new_buckets )
    {
      exit(-1);
    }

    memset(_he_new_buckets, 0, 24 * work->hh.tbl->num_buckets);
    work->hh.tbl->ideal_chain_maxlen = (work->hh.tbl->num_items >> (work->hh.tbl->log2_num_buckets + 1))
                                     + (((2 * work->hh.tbl->num_buckets - 1) & work->hh.tbl->num_items) != 0);
    work->hh.tbl->nonideal_items = 0;
    for ( _he_bkt_i = 0; work->hh.tbl->num_buckets > _he_bkt_i; ++_he_bkt_i )
    {
      for ( _he_thh = work->hh.tbl->buckets[_he_bkt_i].hh_head; _he_thh; _he_thh = _he_hh_nxt )
      {
        _he_hh_nxt = _he_thh->hh_next;
        _he_newbkt = &_he_new_buckets[(2 * work->hh.tbl->num_buckets - 1) & _he_thh->hashv];
        if ( ++_he_newbkt->count > work->hh.tbl->ideal_chain_maxlen )
        {
          ++work->hh.tbl->nonideal_items;
          _he_newbkt->expand_mult = _he_newbkt->count / work->hh.tbl->ideal_chain_maxlen;
        }

        _he_thh->hh_prev = nullptr;
        _he_thh->hh_next = _he_newbkt->hh_head;
        if ( _he_newbkt->hh_head )
        {
          _he_newbkt->hh_head->hh_prev = _he_thh;
        }

        _he_newbkt->hh_head = _he_thh;
      }
    }

    free(work->hh.tbl->buckets);
    work->hh.tbl->num_buckets *= 2;
    ++work->hh.tbl->log2_num_buckets;
    work->hh.tbl->buckets = _he_new_buckets;
    if ( work->hh.tbl->nonideal_items <= work->hh.tbl->num_items >> 1 )
    {
      v5 = 0;
    }
    else
    {
      v5 = work->hh.tbl->ineff_expands + 1;
    }

    work->hh.tbl->ineff_expands = v5;
    if ( work->hh.tbl->ineff_expands > 1 )
    {
      work->hh.tbl->noexpand = 1;
    }
  }
}
