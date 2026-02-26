bool __cdecl block_exists(const char *hexstr, const unsigned __int8 *bedata, const work *work)
{
  size_t v3; // r0
  unsigned int v4; // r1
  UT_hash_handle *v5; // r3
  UT_hash_handle *v6; // r3
  UT_hash_handle *v7; // r3
  UT_hash_handle *v8; // r3
  UT_hash_handle *v9; // r3
  char *v10; // r3
  char *v11; // r3
  UT_hash_bucket *v12; // r3
  UT_hash_table *tbl; // r4
  UT_hash_bucket *v14; // r3
  unsigned int v15; // r3
  char tmp42[2048]; // [sp+1Ch] [bp+14h] BYREF
  UT_hash_bucket *_he_newbkt; // [sp+81Ch] [bp+814h]
  unsigned int _he_bkt; // [sp+820h] [bp+818h]
  UT_hash_handle *_he_hh_nxt; // [sp+824h] [bp+81Ch]
  UT_hash_bucket *_he_new_buckets; // [sp+828h] [bp+820h]
  unsigned int _ha_bkt; // [sp+82Ch] [bp+824h]
  unsigned int _hd_bkt; // [sp+830h] [bp+828h]
  UT_hash_handle *_hd_hh_del; // [sp+834h] [bp+82Ch]
  block *oldblock; // [sp+838h] [bp+830h]
  unsigned int _hf_bkt; // [sp+83Ch] [bp+834h]
  UT_hash_handle *_he_thh; // [sp+840h] [bp+838h]
  unsigned int _he_bkt_i; // [sp+844h] [bp+83Ch]
  const unsigned __int8 *_hj_key_0; // [sp+848h] [bp+840h]
  unsigned int _hj_k_0; // [sp+84Ch] [bp+844h]
  unsigned int _hj_j_0; // [sp+850h] [bp+848h]
  unsigned int _hj_i_0; // [sp+854h] [bp+84Ch]
  unsigned int _ha_hashv; // [sp+858h] [bp+850h]
  UT_hash_handle *_hs_tail; // [sp+85Ch] [bp+854h]
  UT_hash_handle *_hs_list; // [sp+860h] [bp+858h]
  UT_hash_handle *_hs_e; // [sp+864h] [bp+85Ch]
  UT_hash_handle *_hs_q; // [sp+868h] [bp+860h]
  UT_hash_handle *_hs_p; // [sp+86Ch] [bp+864h]
  unsigned int _hs_qsize; // [sp+870h] [bp+868h]
  unsigned int _hs_psize; // [sp+874h] [bp+86Ch]
  unsigned int _hs_insize; // [sp+878h] [bp+870h]
  unsigned int _hs_nmerges; // [sp+87Ch] [bp+874h]
  unsigned int _hs_looping; // [sp+880h] [bp+878h]
  unsigned int _hs_i; // [sp+884h] [bp+87Ch]
  const unsigned __int8 *_hj_key; // [sp+888h] [bp+880h]
  unsigned int _hj_k; // [sp+88Ch] [bp+884h]
  unsigned int _hj_j; // [sp+890h] [bp+888h]
  unsigned int _hj_i; // [sp+894h] [bp+88Ch]
  unsigned int _hf_hashv; // [sp+898h] [bp+890h]
  bool ret; // [sp+89Fh] [bp+897h]
  block *s; // [sp+8A0h] [bp+898h]
  int deleted_block; // [sp+8A4h] [bp+89Ch]

  deleted_block = 0;
  ret = 1;
  wr_lock_0(&blk_lock, "cgminer.c", "block_exists", 5478);
  _hj_key = (const unsigned __int8 *)hexstr;
  _hf_hashv = -17973521;
  _hj_j = -1640531527;
  _hj_i = -1640531527;
  for ( _hj_k = strlen(hexstr); _hj_k > 11; _hj_k -= 12 )
  {
    _hj_i += *_hj_key + (_hj_key[1] << 8) + (_hj_key[2] << 16) + (_hj_key[3] << 24);
    _hj_j += _hj_key[4] + (_hj_key[5] << 8) + (_hj_key[6] << 16) + (_hj_key[7] << 24);
    _hf_hashv += _hj_key[8] + (_hj_key[9] << 8) + (_hj_key[10] << 16) + (_hj_key[11] << 24);
    _hj_i = (_hf_hashv >> 13) ^ (_hj_i - _hj_j - _hf_hashv);
    _hj_j = (_hj_i << 8) ^ (_hj_j - _hf_hashv - _hj_i);
    _hf_hashv = (_hj_j >> 13) ^ (_hf_hashv - _hj_i - _hj_j);
    _hj_i = (_hf_hashv >> 12) ^ (_hj_i - _hj_j - _hf_hashv);
    _hj_j = (_hj_i << 16) ^ (_hj_j - _hf_hashv - _hj_i);
    _hf_hashv = (_hj_j >> 5) ^ (_hf_hashv - _hj_i - _hj_j);
    _hj_i = (_hf_hashv >> 3) ^ (_hj_i - _hj_j - _hf_hashv);
    _hj_j = (_hj_i << 10) ^ (_hj_j - _hf_hashv - _hj_i);
    _hf_hashv = (_hj_j >> 15) ^ (_hf_hashv - _hj_i - _hj_j);
    _hj_key += 12;
  }

  _hf_hashv += strlen(hexstr);
  switch ( _hj_k )
  {
    case 1u:
      goto LABEL_xCB86;

    case 2u:
      goto LABEL_xCB72;

    case 3u:
      goto LABEL_xCB5E;

    case 4u:
      goto LABEL_xCB4A;

    case 5u:
      goto LABEL_xCB38;

    case 6u:
      goto LABEL_xCB24;

    case 7u:
      goto LABEL_xCB10;

    case 8u:
      goto LABEL_xCAFC;

    case 9u:
      goto LABEL_xCAE8;

    case 10u:
      goto LABEL_xCAD4;

    case 11u:
      _hf_hashv += _hj_key[10] << 24;

LABEL_xCAD4:
      _hf_hashv += _hj_key[9] << 16;

LABEL_xCAE8:
      _hf_hashv += _hj_key[8] << 8;

LABEL_xCAFC:
      _hj_j += _hj_key[7] << 24;

LABEL_xCB10:
      _hj_j += _hj_key[6] << 16;

LABEL_xCB24:
      _hj_j += _hj_key[5] << 8;

LABEL_xCB38:
      _hj_j += _hj_key[4];

LABEL_xCB4A:
      _hj_i += _hj_key[3] << 24;

LABEL_xCB5E:
      _hj_i += _hj_key[2] << 16;

LABEL_xCB72:
      _hj_i += _hj_key[1] << 8;

LABEL_xCB86:
      _hj_i += *_hj_key;
      break;

    default:
      break;
  }

  _hj_i = (_hf_hashv >> 13) ^ (_hj_i - _hj_j - _hf_hashv);
  _hj_j = (_hj_i << 8) ^ (_hj_j - _hf_hashv - _hj_i);
  _hf_hashv = (_hj_j >> 13) ^ (_hf_hashv - _hj_i - _hj_j);
  _hj_i = (_hf_hashv >> 12) ^ (_hj_i - _hj_j - _hf_hashv);
  _hj_j = (_hj_i << 16) ^ (_hj_j - _hf_hashv - _hj_i);
  _hf_hashv = (_hj_j >> 5) ^ (_hf_hashv - _hj_i - _hj_j);
  _hj_i = (_hf_hashv >> 3) ^ (_hj_i - _hj_j - _hf_hashv);
  _hj_j = (_hj_i << 10) ^ (_hj_j - _hf_hashv - _hj_i);
  _hf_hashv = (_hj_j >> 15) ^ (_hf_hashv - _hj_i - _hj_j);
  s = nullptr;
  if ( blocks )
  {
    _hf_bkt = _hf_hashv & (blocks->hh.tbl->num_buckets - 1);
    if ( blocks->hh.tbl->buckets[_hf_bkt].hh_head )
    {
      s = (block *)((char *)blocks->hh.tbl->buckets[_hf_bkt].hh_head - blocks->hh.tbl->hho);
    }
    else
    {
      s = nullptr;
    }

    while ( s )
    {
      if ( s->hh.hashv == _hf_hashv && s->hh.keylen == strlen(hexstr) )
      {
        v3 = strlen(hexstr);
        if ( !memcmp(s->hh.key, hexstr, v3) )
        {
          break;
        }
      }

      if ( s->hh.hh_next )
      {
        s = (block *)((char *)s->hh.hh_next - blocks->hh.tbl->hho);
      }
      else
      {
        s = nullptr;
      }
    }
  }

  if ( !s )
  {
    s = (block *)cgcalloc(104, 1u, "cgminer.c", "block_exists", 5482);
    if ( !s )
    {
      strcpy(tmp42, "block_exists OOM");
      applog(3, tmp42, 1);
      quit(1);
    }

    strcpy(s->hash, hexstr);
    v4 = new_blocks;
    s->block_no = new_blocks;
    new_blocks = v4 + 1;
    ret = 0;
    if ( blocks )
    {
      if ( blocks->hh.tbl->num_items > 3 )
      {
        if ( blocks )
        {
          _hs_insize = 1;
          _hs_looping = 1;
          _hs_list = &blocks->hh;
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
                v5 = _hs_q->next ? (UT_hash_handle *)((char *)_hs_q->next + blocks->hh.tbl->hho) : nullptr;
                _hs_q = v5;
                if ( !v5 )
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
                    if ( block_sort(
                           (block *)((char *)_hs_p - blocks->hh.tbl->hho),
                           (block *)((char *)_hs_q - blocks->hh.tbl->hho)) > 0 )
                    {
                      _hs_e = _hs_q;
                      if ( _hs_q->next )
                      {
                        v9 = (UT_hash_handle *)((char *)_hs_q->next + blocks->hh.tbl->hho);
                      }
                      else
                      {
                        v9 = nullptr;
                      }

                      _hs_q = v9;
                      --_hs_qsize;
                    }
                    else
                    {
                      _hs_e = _hs_p;
                      if ( _hs_p )
                      {
                        if ( _hs_p->next )
                        {
                          v8 = (UT_hash_handle *)((char *)_hs_p->next + blocks->hh.tbl->hho);
                        }
                        else
                        {
                          v8 = nullptr;
                        }

                        _hs_p = v8;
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
                        v7 = (UT_hash_handle *)((char *)_hs_p->next + blocks->hh.tbl->hho);
                      }
                      else
                      {
                        v7 = nullptr;
                      }

                      _hs_p = v7;
                    }

                    --_hs_psize;
                  }
                }
                else
                {
                  _hs_e = _hs_q;
                  if ( _hs_q->next )
                  {
                    v6 = (UT_hash_handle *)((char *)_hs_q->next + blocks->hh.tbl->hho);
                  }
                  else
                  {
                    v6 = nullptr;
                  }

                  _hs_q = v6;
                  --_hs_qsize;
                }

                if ( _hs_tail )
                {
                  if ( _hs_e )
                  {
                    v10 = (char *)_hs_e - blocks->hh.tbl->hho;
                  }
                  else
                  {
                    v10 = nullptr;
                  }

                  _hs_tail->next = v10;
                }
                else
                {
                  _hs_list = _hs_e;
                }

                if ( _hs_e )
                {
                  if ( _hs_tail )
                  {
                    v11 = (char *)_hs_tail - blocks->hh.tbl->hho;
                  }
                  else
                  {
                    v11 = nullptr;
                  }

                  _hs_e->prev = v11;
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
              blocks->hh.tbl->tail = _hs_tail;
              blocks = (block *)((char *)_hs_list - blocks->hh.tbl->hho);
            }

            _hs_insize *= 2;
          }
        }

        oldblock = blocks;
        deleted_block = blocks->block_no;
        if ( blocks->hh.prev || oldblock->hh.next )
        {
          _hd_hh_del = &oldblock->hh;
          if ( (block *)((char *)blocks->hh.tbl->tail - blocks->hh.tbl->hho) == oldblock )
          {
            blocks->hh.tbl->tail = (UT_hash_handle *)((char *)oldblock->hh.prev + blocks->hh.tbl->hho);
          }

          if ( oldblock->hh.prev )
          {
            *(_DWORD *)((char *)oldblock->hh.prev + blocks->hh.tbl->hho + 8) = oldblock->hh.next;
          }
          else
          {
            blocks = (block *)oldblock->hh.next;
          }

          if ( _hd_hh_del->next )
          {
            *(_DWORD *)((char *)_hd_hh_del->next + blocks->hh.tbl->hho + 4) = _hd_hh_del->prev;
          }

          _hd_bkt = (blocks->hh.tbl->num_buckets - 1) & _hd_hh_del->hashv;
          v12 = &blocks->hh.tbl->buckets[_hd_bkt];
          --v12->count;
          if ( blocks->hh.tbl->buckets[_hd_bkt].hh_head == _hd_hh_del )
          {
            blocks->hh.tbl->buckets[_hd_bkt].hh_head = _hd_hh_del->hh_next;
          }

          if ( _hd_hh_del->hh_prev )
          {
            _hd_hh_del->hh_prev->hh_next = _hd_hh_del->hh_next;
          }

          if ( _hd_hh_del->hh_next )
          {
            _hd_hh_del->hh_next->hh_prev = _hd_hh_del->hh_prev;
          }

          --blocks->hh.tbl->num_items;
        }
        else
        {
          free(blocks->hh.tbl->buckets);
          free(blocks->hh.tbl);
          blocks = nullptr;
        }

        free(oldblock);
      }
    }

    _hj_key_0 = (const unsigned __int8 *)s;
    _ha_hashv = -17973521;
    _hj_j_0 = -1640531527;
    _hj_i_0 = -1640531527;
    for ( _hj_k_0 = strlen(s->hash); _hj_k_0 > 11; _hj_k_0 -= 12 )
    {
      _hj_i_0 += *_hj_key_0 + (_hj_key_0[1] << 8) + (_hj_key_0[2] << 16) + (_hj_key_0[3] << 24);
      _hj_j_0 += _hj_key_0[4] + (_hj_key_0[5] << 8) + (_hj_key_0[6] << 16) + (_hj_key_0[7] << 24);
      _ha_hashv += _hj_key_0[8] + (_hj_key_0[9] << 8) + (_hj_key_0[10] << 16) + (_hj_key_0[11] << 24);
      _hj_i_0 = (_ha_hashv >> 13) ^ (_hj_i_0 - _hj_j_0 - _ha_hashv);
      _hj_j_0 = (_hj_i_0 << 8) ^ (_hj_j_0 - _ha_hashv - _hj_i_0);
      _ha_hashv = (_hj_j_0 >> 13) ^ (_ha_hashv - _hj_i_0 - _hj_j_0);
      _hj_i_0 = (_ha_hashv >> 12) ^ (_hj_i_0 - _hj_j_0 - _ha_hashv);
      _hj_j_0 = (_hj_i_0 << 16) ^ (_hj_j_0 - _ha_hashv - _hj_i_0);
      _ha_hashv = (_hj_j_0 >> 5) ^ (_ha_hashv - _hj_i_0 - _hj_j_0);
      _hj_i_0 = (_ha_hashv >> 3) ^ (_hj_i_0 - _hj_j_0 - _ha_hashv);
      _hj_j_0 = (_hj_i_0 << 10) ^ (_hj_j_0 - _ha_hashv - _hj_i_0);
      _ha_hashv = (_hj_j_0 >> 15) ^ (_ha_hashv - _hj_i_0 - _hj_j_0);
      _hj_key_0 += 12;
    }

    _ha_hashv += strlen(s->hash);
    switch ( _hj_k_0 )
    {
      case 1u:
        goto LABEL_xD792;

      case 2u:
        goto LABEL_xD77E;

      case 3u:
        goto LABEL_xD76A;

      case 4u:
        goto LABEL_xD756;

      case 5u:
        goto LABEL_xD744;

      case 6u:
        goto LABEL_xD730;

      case 7u:
        goto LABEL_xD71C;

      case 8u:
        goto LABEL_xD708;

      case 9u:
        goto LABEL_xD6F4;

      case 10u:
        goto LABEL_xD6E0;

      case 11u:
        _ha_hashv += _hj_key_0[10] << 24;

LABEL_xD6E0:
        _ha_hashv += _hj_key_0[9] << 16;

LABEL_xD6F4:
        _ha_hashv += _hj_key_0[8] << 8;

LABEL_xD708:
        _hj_j_0 += _hj_key_0[7] << 24;

LABEL_xD71C:
        _hj_j_0 += _hj_key_0[6] << 16;

LABEL_xD730:
        _hj_j_0 += _hj_key_0[5] << 8;

LABEL_xD744:
        _hj_j_0 += _hj_key_0[4];

LABEL_xD756:
        _hj_i_0 += _hj_key_0[3] << 24;

LABEL_xD76A:
        _hj_i_0 += _hj_key_0[2] << 16;

LABEL_xD77E:
        _hj_i_0 += _hj_key_0[1] << 8;

LABEL_xD792:
        _hj_i_0 += *_hj_key_0;
        break;

      default:
        break;
    }

    _hj_i_0 = (_ha_hashv >> 13) ^ (_hj_i_0 - _hj_j_0 - _ha_hashv);
    _hj_j_0 = (_hj_i_0 << 8) ^ (_hj_j_0 - _ha_hashv - _hj_i_0);
    _ha_hashv = (_hj_j_0 >> 13) ^ (_ha_hashv - _hj_i_0 - _hj_j_0);
    _hj_i_0 = (_ha_hashv >> 12) ^ (_hj_i_0 - _hj_j_0 - _ha_hashv);
    _hj_j_0 = (_hj_i_0 << 16) ^ (_hj_j_0 - _ha_hashv - _hj_i_0);
    _ha_hashv = (_hj_j_0 >> 5) ^ (_ha_hashv - _hj_i_0 - _hj_j_0);
    _hj_i_0 = (_ha_hashv >> 3) ^ (_hj_i_0 - _hj_j_0 - _ha_hashv);
    _hj_j_0 = (_hj_i_0 << 10) ^ (_hj_j_0 - _ha_hashv - _hj_i_0);
    _ha_hashv = (_hj_j_0 >> 15) ^ (_ha_hashv - _hj_i_0 - _hj_j_0);
    s->hh.hashv = _ha_hashv;
    s->hh.key = s;
    s->hh.keylen = strlen(s->hash);
    if ( blocks )
    {
      s->hh.tbl = blocks->hh.tbl;
      s->hh.next = nullptr;
      s->hh.prev = (char *)blocks->hh.tbl->tail - blocks->hh.tbl->hho;
      blocks->hh.tbl->tail->next = s;
      blocks->hh.tbl->tail = &s->hh;
    }
    else
    {
      s->hh.next = nullptr;
      s->hh.prev = nullptr;
      blocks = s;
      s->hh.tbl = (UT_hash_table *)malloc(44u);
      if ( !blocks->hh.tbl )
      {
        exit(-1);
      }

      memset(blocks->hh.tbl, 0, sizeof(UT_hash_table));
      blocks->hh.tbl->tail = &blocks->hh;
      blocks->hh.tbl->num_buckets = 32;
      blocks->hh.tbl->log2_num_buckets = 5;
      blocks->hh.tbl->hho = 68;
      tbl = blocks->hh.tbl;
      tbl->buckets = (UT_hash_bucket *)malloc(384u);
      if ( !blocks->hh.tbl->buckets )
      {
        exit(-1);
      }

      memset(blocks->hh.tbl->buckets, 0, 384u);
      blocks->hh.tbl->signature = -1609490463;
    }

    ++blocks->hh.tbl->num_items;
    _ha_bkt = _ha_hashv & (blocks->hh.tbl->num_buckets - 1);
    v14 = &blocks->hh.tbl->buckets[_ha_bkt];
    ++v14->count;
    s->hh.hh_next = blocks->hh.tbl->buckets[_ha_bkt].hh_head;
    s->hh.hh_prev = nullptr;
    if ( blocks->hh.tbl->buckets[_ha_bkt].hh_head )
    {
      blocks->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &s->hh;
    }

    blocks->hh.tbl->buckets[_ha_bkt].hh_head = &s->hh;
    if ( blocks->hh.tbl->buckets[_ha_bkt].count >= 10 * (blocks->hh.tbl->buckets[_ha_bkt].expand_mult + 1)
      && s->hh.tbl->noexpand != 1 )
    {
      _he_new_buckets = (UT_hash_bucket *)malloc(24 * s->hh.tbl->num_buckets);
      if ( !_he_new_buckets )
      {
        exit(-1);
      }

      memset(_he_new_buckets, 0, 24 * s->hh.tbl->num_buckets);
      s->hh.tbl->ideal_chain_maxlen = (s->hh.tbl->num_items >> (s->hh.tbl->log2_num_buckets + 1))
                                    + (((2 * s->hh.tbl->num_buckets - 1) & s->hh.tbl->num_items) != 0);
      s->hh.tbl->nonideal_items = 0;
      for ( _he_bkt_i = 0; s->hh.tbl->num_buckets > _he_bkt_i; ++_he_bkt_i )
      {
        for ( _he_thh = s->hh.tbl->buckets[_he_bkt_i].hh_head; _he_thh; _he_thh = _he_hh_nxt )
        {
          _he_hh_nxt = _he_thh->hh_next;
          _he_bkt = (2 * s->hh.tbl->num_buckets - 1) & _he_thh->hashv;
          _he_newbkt = &_he_new_buckets[_he_bkt];
          if ( ++_he_newbkt->count > s->hh.tbl->ideal_chain_maxlen )
          {
            ++s->hh.tbl->nonideal_items;
            _he_newbkt->expand_mult = _he_newbkt->count / s->hh.tbl->ideal_chain_maxlen;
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

      free(s->hh.tbl->buckets);
      s->hh.tbl->num_buckets *= 2;
      ++s->hh.tbl->log2_num_buckets;
      s->hh.tbl->buckets = _he_new_buckets;
      if ( s->hh.tbl->nonideal_items <= s->hh.tbl->num_items >> 1 )
      {
        v15 = 0;
      }
      else
      {
        v15 = s->hh.tbl->ineff_expands + 1;
      }

      s->hh.tbl->ineff_expands = v15;
      if ( s->hh.tbl->ineff_expands > 1 )
      {
        s->hh.tbl->noexpand = 1;
      }
    }

    set_blockdiff(work);
    if ( deleted_block )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "Deleted block %d from database", deleted_block);
        applog(7, tmp42, 0);
      }
    }
  }

  wr_unlock(&blk_lock, "cgminer.c", "block_exists", 5516);
  if ( !ret )
  {
    set_curblock(hexstr, bedata);
  }

  if ( deleted_block )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Deleted block %d from database", deleted_block);
      applog(7, tmp42, 0);
    }
  }

  return ret;
}
