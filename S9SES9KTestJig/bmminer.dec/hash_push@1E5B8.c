bool __cdecl hash_push(work *work)
{
  UT_hash_table *tbl; // r4
  UT_hash_bucket *v2; // r3
  unsigned int v3; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r3
  int v7; // r3
  int v8; // r3
  char *v9; // r3
  char *v10; // r3
  UT_hash_bucket *_he_newbkt; // [sp+8h] [bp+8h]
  UT_hash_handle *_he_hh_nxt; // [sp+10h] [bp+10h]
  UT_hash_bucket *_he_new_buckets; // [sp+14h] [bp+14h]
  unsigned int _ha_bkt; // [sp+18h] [bp+18h]
  UT_hash_handle *_hs_tail; // [sp+1Ch] [bp+1Ch]
  UT_hash_handle *_hs_list; // [sp+20h] [bp+20h]
  UT_hash_handle *_hs_e; // [sp+24h] [bp+24h]
  UT_hash_handle *_hs_q; // [sp+28h] [bp+28h]
  UT_hash_handle *_hs_p; // [sp+2Ch] [bp+2Ch]
  unsigned int _hs_qsize; // [sp+30h] [bp+30h]
  unsigned int _hs_psize; // [sp+34h] [bp+34h]
  unsigned int _hs_insize; // [sp+38h] [bp+38h]
  unsigned int _hs_nmerges; // [sp+3Ch] [bp+3Ch]
  unsigned int _hs_looping; // [sp+40h] [bp+40h]
  unsigned int _hs_i; // [sp+44h] [bp+44h]
  UT_hash_handle *_he_thh; // [sp+48h] [bp+48h]
  unsigned int _he_bkt_i; // [sp+4Ch] [bp+4Ch]
  unsigned int _hj_j; // [sp+58h] [bp+58h]
  unsigned int _hj_ja; // [sp+58h] [bp+58h]
  unsigned int _hj_i; // [sp+5Ch] [bp+5Ch]
  unsigned int _hj_ia; // [sp+5Ch] [bp+5Ch]
  unsigned int _hj_ib; // [sp+5Ch] [bp+5Ch]
  unsigned int _ha_hashva; // [sp+60h] [bp+60h]
  unsigned int _ha_hashvb; // [sp+60h] [bp+60h]
  unsigned int _ha_hashv; // [sp+60h] [bp+60h]
  bool rc; // [sp+67h] [bp+67h]

  rc = 1;
  mutex_lock_0(stgd_lock, "cgminer.c", "hash_push", 5679);
  if ( work_rollable(work) )
  {
    ++staged_rollable;
  }

  if ( !getq->frozen )
  {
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
    if ( staged_work )
    {
      work->hh.tbl = staged_work->hh.tbl;
      work->hh.next = nullptr;
      work->hh.prev = (char *)staged_work->hh.tbl->tail - staged_work->hh.tbl->hho;
      staged_work->hh.tbl->tail->next = work;
      staged_work->hh.tbl->tail = &work->hh;
    }
    else
    {
      work->hh.next = nullptr;
      work->hh.prev = nullptr;
      staged_work = work;
      work->hh.tbl = (UT_hash_table *)malloc(44u);
      if ( !staged_work->hh.tbl )
      {
        exit(-1);
      }

      memset(staged_work->hh.tbl, 0, sizeof(UT_hash_table));
      staged_work->hh.tbl->tail = &staged_work->hh;
      staged_work->hh.tbl->num_buckets = 32;
      staged_work->hh.tbl->log2_num_buckets = 5;
      staged_work->hh.tbl->hho = 344;
      tbl = staged_work->hh.tbl;
      tbl->buckets = (UT_hash_bucket *)malloc(384u);
      if ( !staged_work->hh.tbl->buckets )
      {
        exit(-1);
      }

      memset(staged_work->hh.tbl->buckets, 0, 384u);
      staged_work->hh.tbl->signature = -1609490463;
    }

    ++staged_work->hh.tbl->num_items;
    _ha_bkt = _ha_hashv & (staged_work->hh.tbl->num_buckets - 1);
    v2 = &staged_work->hh.tbl->buckets[_ha_bkt];
    ++v2->count;
    work->hh.hh_next = staged_work->hh.tbl->buckets[_ha_bkt].hh_head;
    work->hh.hh_prev = nullptr;
    if ( staged_work->hh.tbl->buckets[_ha_bkt].hh_head )
    {
      staged_work->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &work->hh;
    }

    staged_work->hh.tbl->buckets[_ha_bkt].hh_head = &work->hh;
    if ( staged_work->hh.tbl->buckets[_ha_bkt].count >= 10 * (staged_work->hh.tbl->buckets[_ha_bkt].expand_mult + 1)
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
        v3 = 0;
      }
      else
      {
        v3 = work->hh.tbl->ineff_expands + 1;
      }

      work->hh.tbl->ineff_expands = v3;
      if ( work->hh.tbl->ineff_expands > 1 )
      {
        work->hh.tbl->noexpand = 1;
      }
    }

    if ( staged_work )
    {
      _hs_insize = 1;
      _hs_looping = 1;
      _hs_list = &staged_work->hh;
      while ( _hs_looping )
      {
        _hs_p = _hs_list;
        _hs_list = nullptr;
        _hs_tail = nullptr;
        _hs_nmerges = 0;
        while ( _hs_p )
        {
          ++_hs_nmerges;
          _hs_q = _hs_p;
          _hs_psize = 0;
          for ( _hs_i = 0; _hs_i < _hs_insize; ++_hs_i )
          {
            ++_hs_psize;
            v4 = _hs_q->next ? (int)_hs_q->next + staged_work->hh.tbl->hho : 0;
            _hs_q = (UT_hash_handle *)v4;
            if ( !v4 )
            {
              break;
            }
          }

          _hs_qsize = _hs_insize;
          while ( _hs_psize || _hs_qsize && _hs_q )
          {
            if ( _hs_psize )
            {
              if ( _hs_qsize && _hs_q )
              {
                if ( tv_sort(
                       (work *)((char *)_hs_p - staged_work->hh.tbl->hho),
                       (work *)((char *)_hs_q - staged_work->hh.tbl->hho)) > 0 )
                {
                  _hs_e = _hs_q;
                  if ( _hs_q->next )
                  {
                    v8 = (int)_hs_q->next + staged_work->hh.tbl->hho;
                  }
                  else
                  {
                    v8 = 0;
                  }

                  _hs_q = (UT_hash_handle *)v8;
                  --_hs_qsize;
                }
                else
                {
                  _hs_e = _hs_p;
                  if ( _hs_p )
                  {
                    if ( _hs_p->next )
                    {
                      v7 = (int)_hs_p->next + staged_work->hh.tbl->hho;
                    }
                    else
                    {
                      v7 = 0;
                    }

                    _hs_p = (UT_hash_handle *)v7;
                  }

                  --_hs_psize;
                }
              }
              else
              {
                _hs_e = _hs_p;
                if ( _hs_p )
                {
                  if ( _hs_p->next )
                  {
                    v6 = (int)_hs_p->next + staged_work->hh.tbl->hho;
                  }
                  else
                  {
                    v6 = 0;
                  }

                  _hs_p = (UT_hash_handle *)v6;
                }

                --_hs_psize;
              }
            }
            else
            {
              _hs_e = _hs_q;
              if ( _hs_q->next )
              {
                v5 = (int)_hs_q->next + staged_work->hh.tbl->hho;
              }
              else
              {
                v5 = 0;
              }

              _hs_q = (UT_hash_handle *)v5;
              --_hs_qsize;
            }

            if ( _hs_tail )
            {
              if ( _hs_e )
              {
                v9 = (char *)_hs_e - staged_work->hh.tbl->hho;
              }
              else
              {
                v9 = nullptr;
              }

              _hs_tail->next = v9;
            }
            else
            {
              _hs_list = _hs_e;
            }

            if ( _hs_e )
            {
              if ( _hs_tail )
              {
                v10 = (char *)_hs_tail - staged_work->hh.tbl->hho;
              }
              else
              {
                v10 = nullptr;
              }

              _hs_e->prev = v10;
            }

            _hs_tail = _hs_e;
          }

          _hs_p = _hs_q;
        }

        if ( _hs_tail )
        {
          _hs_tail->next = nullptr;
        }

        if ( _hs_nmerges <= 1 )
        {
          _hs_looping = 0;
          staged_work->hh.tbl->tail = _hs_tail;
          staged_work = (work *)((char *)_hs_list - staged_work->hh.tbl->hho);
        }

        _hs_insize *= 2;
      }
    }
  }
  else
  {
    rc = 0;
  }

  pthread_cond_broadcast(&getq->cond);
  mutex_unlock_0(stgd_lock, "cgminer.c", "hash_push", 5697);
  return rc;
}
