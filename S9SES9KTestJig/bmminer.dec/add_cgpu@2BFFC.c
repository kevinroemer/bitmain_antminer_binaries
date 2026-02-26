bool __cdecl add_cgpu(cgpu_info *cgpu)
{
  size_t v1; // r0
  UT_hash_table *tbl; // r4
  UT_hash_bucket *v3; // r3
  int v4; // r3
  int v5; // r2
  int v6; // r3
  UT_hash_bucket *_he_newbkt; // [sp+14h] [bp+Ch]
  UT_hash_handle *_he_hh_nxt; // [sp+1Ch] [bp+14h]
  UT_hash_bucket *_he_new_buckets; // [sp+20h] [bp+18h]
  unsigned int _ha_bkt; // [sp+24h] [bp+1Ch]
  unsigned int _hf_bkt; // [sp+28h] [bp+20h]
  UT_hash_handle *_he_thh; // [sp+2Ch] [bp+24h]
  unsigned int _he_bkt_i; // [sp+30h] [bp+28h]
  const unsigned __int8 *_hj_key_0; // [sp+34h] [bp+2Ch]
  size_t _hj_k_0; // [sp+38h] [bp+30h]
  unsigned int _hj_j_0; // [sp+3Ch] [bp+34h]
  unsigned int _hj_j_0a; // [sp+3Ch] [bp+34h]
  unsigned int _hj_j_0b; // [sp+3Ch] [bp+34h]
  unsigned int _hj_j_0c; // [sp+3Ch] [bp+34h]
  unsigned int _hj_j_0d; // [sp+3Ch] [bp+34h]
  unsigned int _hj_j_0e; // [sp+3Ch] [bp+34h]
  unsigned int _hj_i_0; // [sp+40h] [bp+38h]
  unsigned int _hj_i_0a; // [sp+40h] [bp+38h]
  unsigned int _hj_i_0b; // [sp+40h] [bp+38h]
  unsigned int _hj_i_0c; // [sp+40h] [bp+38h]
  unsigned int _hj_i_0d; // [sp+40h] [bp+38h]
  unsigned int _hj_i_0e; // [sp+40h] [bp+38h]
  unsigned int _ha_hashv; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashvc; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashvd; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashve; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashva; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashvf; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashvg; // [sp+44h] [bp+3Ch]
  unsigned int _ha_hashvb; // [sp+44h] [bp+3Ch]
  char *_hj_key; // [sp+48h] [bp+40h]
  size_t _hj_k; // [sp+4Ch] [bp+44h]
  unsigned int _hj_j; // [sp+50h] [bp+48h]
  unsigned int _hj_ja; // [sp+50h] [bp+48h]
  unsigned int _hj_jb; // [sp+50h] [bp+48h]
  unsigned int _hj_jc; // [sp+50h] [bp+48h]
  unsigned int _hj_jd; // [sp+50h] [bp+48h]
  unsigned int _hj_je; // [sp+50h] [bp+48h]
  unsigned int _hj_i; // [sp+54h] [bp+4Ch]
  unsigned int _hj_ia; // [sp+54h] [bp+4Ch]
  unsigned int _hj_ib; // [sp+54h] [bp+4Ch]
  unsigned int _hj_ic; // [sp+54h] [bp+4Ch]
  unsigned int _hj_id; // [sp+54h] [bp+4Ch]
  unsigned int _hj_ie; // [sp+54h] [bp+4Ch]
  unsigned int _hf_hashv; // [sp+58h] [bp+50h]
  unsigned int _hf_hashvc; // [sp+58h] [bp+50h]
  unsigned int _hf_hashvd; // [sp+58h] [bp+50h]
  unsigned int _hf_hashve; // [sp+58h] [bp+50h]
  unsigned int _hf_hashva; // [sp+58h] [bp+50h]
  unsigned int _hf_hashvf; // [sp+58h] [bp+50h]
  unsigned int _hf_hashvg; // [sp+58h] [bp+50h]
  unsigned int _hf_hashvb; // [sp+58h] [bp+50h]
  _cgpu_devid_counter *d; // [sp+5Ch] [bp+54h]
  _cgpu_devid_counter *da; // [sp+5Ch] [bp+54h]

  _hj_key = cgpu->drv->name;
  _hf_hashv = -17973521;
  _hj_j = -1640531527;
  _hj_i = -1640531527;
  for ( _hj_k = strlen(_hj_key); _hj_k > 11; _hj_k -= 12 )
  {
    _hj_ja = _hj_j
           + (unsigned __int8)_hj_key[4]
           + ((unsigned __int8)_hj_key[5] << 8)
           + ((unsigned __int8)_hj_key[6] << 16)
           + ((unsigned __int8)_hj_key[7] << 24);
    _hf_hashvc = _hf_hashv
               + (unsigned __int8)_hj_key[8]
               + ((unsigned __int8)_hj_key[9] << 8)
               + ((unsigned __int8)_hj_key[10] << 16)
               + ((unsigned __int8)_hj_key[11] << 24);
    _hj_ia = (_hf_hashvc >> 13)
           ^ (_hj_i
            + (unsigned __int8)*_hj_key
            + ((unsigned __int8)_hj_key[1] << 8)
            + ((unsigned __int8)_hj_key[2] << 16)
            + ((unsigned __int8)_hj_key[3] << 24)
            - _hj_ja
            - _hf_hashvc);
    _hj_jb = (_hj_ia << 8) ^ (_hj_ja - _hf_hashvc - _hj_ia);
    _hf_hashvd = (_hj_jb >> 13) ^ (_hf_hashvc - _hj_ia - _hj_jb);
    _hj_ib = (_hf_hashvd >> 12) ^ (_hj_ia - _hj_jb - _hf_hashvd);
    _hj_jc = (_hj_ib << 16) ^ (_hj_jb - _hf_hashvd - _hj_ib);
    _hf_hashve = (_hj_jc >> 5) ^ (_hf_hashvd - _hj_ib - _hj_jc);
    _hj_i = (_hf_hashve >> 3) ^ (_hj_ib - _hj_jc - _hf_hashve);
    _hj_j = (_hj_i << 10) ^ (_hj_jc - _hf_hashve - _hj_i);
    _hf_hashv = (_hj_j >> 15) ^ (_hf_hashve - _hj_i - _hj_j);
    _hj_key += 12;
  }

  _hf_hashva = _hf_hashv + strlen(cgpu->drv->name);
  switch ( _hj_k )
  {
    case 1u:
      goto LABEL_xC28E;

    case 2u:
      goto LABEL_xC280;

    case 3u:
      goto LABEL_xC272;

    case 4u:
      goto LABEL_xC264;

    case 5u:
      goto LABEL_xC258;

    case 6u:
      goto LABEL_xC24A;

    case 7u:
      goto LABEL_xC23C;

    case 8u:
      goto LABEL_xC22E;

    case 9u:
      goto LABEL_xC220;

    case 10u:
      goto LABEL_xC212;

    case 11u:
      _hf_hashva += (unsigned __int8)_hj_key[10] << 24;

LABEL_xC212:
      _hf_hashva += (unsigned __int8)_hj_key[9] << 16;

LABEL_xC220:
      _hf_hashva += (unsigned __int8)_hj_key[8] << 8;

LABEL_xC22E:
      _hj_j += (unsigned __int8)_hj_key[7] << 24;

LABEL_xC23C:
      _hj_j += (unsigned __int8)_hj_key[6] << 16;

LABEL_xC24A:
      _hj_j += (unsigned __int8)_hj_key[5] << 8;

LABEL_xC258:
      _hj_j += (unsigned __int8)_hj_key[4];

LABEL_xC264:
      _hj_i += (unsigned __int8)_hj_key[3] << 24;

LABEL_xC272:
      _hj_i += (unsigned __int8)_hj_key[2] << 16;

LABEL_xC280:
      _hj_i += (unsigned __int8)_hj_key[1] << 8;

LABEL_xC28E:
      _hj_i += (unsigned __int8)*_hj_key;
      break;

    default:
      break;
  }

  _hj_ic = (_hf_hashva >> 13) ^ (_hj_i - _hj_j - _hf_hashva);
  _hj_jd = (_hj_ic << 8) ^ (_hj_j - _hf_hashva - _hj_ic);
  _hf_hashvf = (_hj_jd >> 13) ^ (_hf_hashva - _hj_ic - _hj_jd);
  _hj_id = (_hf_hashvf >> 12) ^ (_hj_ic - _hj_jd - _hf_hashvf);
  _hj_je = (_hj_id << 16) ^ (_hj_jd - _hf_hashvf - _hj_id);
  _hf_hashvg = (_hj_je >> 5) ^ (_hf_hashvf - _hj_id - _hj_je);
  _hj_ie = (_hf_hashvg >> 3) ^ (_hj_id - _hj_je - _hf_hashvg);
  _hf_hashvb = (((_hj_ie << 10) ^ (_hj_je - _hf_hashvg - _hj_ie)) >> 15)
             ^ (_hf_hashvg - _hj_ie - ((_hj_ie << 10) ^ (_hj_je - _hf_hashvg - _hj_ie)));
  d = nullptr;
  if ( devids_14862 )
  {
    _hf_bkt = _hf_hashvb & (devids_14862->hh.tbl->num_buckets - 1);
    if ( devids_14862->hh.tbl->buckets[_hf_bkt].hh_head )
    {
      d = (_cgpu_devid_counter *)((char *)devids_14862->hh.tbl->buckets[_hf_bkt].hh_head - devids_14862->hh.tbl->hho);
    }
    else
    {
      d = nullptr;
    }

    while ( d )
    {
      if ( d->hh.hashv == _hf_hashvb && d->hh.keylen == strlen(cgpu->drv->name) )
      {
        v1 = strlen(cgpu->drv->name);
        if ( !memcmp(d->hh.key, cgpu->drv->name, v1) )
        {
          break;
        }
      }

      if ( d->hh.hh_next )
      {
        d = (_cgpu_devid_counter *)((char *)d->hh.hh_next - devids_14862->hh.tbl->hho);
      }
      else
      {
        d = nullptr;
      }
    }
  }

  if ( d )
  {
    cgpu->device_id = ++d->lastid;
  }
  else
  {
    da = (_cgpu_devid_counter *)cgmalloc(40u, "cgminer.c", "add_cgpu", 11143);
    cg_memcpy(da, cgpu->drv->name, 4u, "cgminer.c", "add_cgpu", 11144);
    da->lastid = 0;
    cgpu->device_id = da->lastid;
    _hj_key_0 = (const unsigned __int8 *)da;
    _ha_hashv = -17973521;
    _hj_j_0 = -1640531527;
    _hj_i_0 = -1640531527;
    for ( _hj_k_0 = strlen(da->name); _hj_k_0 > 11; _hj_k_0 -= 12 )
    {
      _hj_j_0a = _hj_j_0 + _hj_key_0[4] + (_hj_key_0[5] << 8) + (_hj_key_0[6] << 16) + (_hj_key_0[7] << 24);
      _ha_hashvc = _ha_hashv + _hj_key_0[8] + (_hj_key_0[9] << 8) + (_hj_key_0[10] << 16) + (_hj_key_0[11] << 24);
      _hj_i_0a = (_ha_hashvc >> 13)
               ^ (_hj_i_0
                + *_hj_key_0
                + (_hj_key_0[1] << 8)
                + (_hj_key_0[2] << 16)
                + (_hj_key_0[3] << 24)
                - _hj_j_0a
                - _ha_hashvc);
      _hj_j_0b = (_hj_i_0a << 8) ^ (_hj_j_0a - _ha_hashvc - _hj_i_0a);
      _ha_hashvd = (_hj_j_0b >> 13) ^ (_ha_hashvc - _hj_i_0a - _hj_j_0b);
      _hj_i_0b = (_ha_hashvd >> 12) ^ (_hj_i_0a - _hj_j_0b - _ha_hashvd);
      _hj_j_0c = (_hj_i_0b << 16) ^ (_hj_j_0b - _ha_hashvd - _hj_i_0b);
      _ha_hashve = (_hj_j_0c >> 5) ^ (_ha_hashvd - _hj_i_0b - _hj_j_0c);
      _hj_i_0 = (_ha_hashve >> 3) ^ (_hj_i_0b - _hj_j_0c - _ha_hashve);
      _hj_j_0 = (_hj_i_0 << 10) ^ (_hj_j_0c - _ha_hashve - _hj_i_0);
      _ha_hashv = (_hj_j_0 >> 15) ^ (_ha_hashve - _hj_i_0 - _hj_j_0);
      _hj_key_0 += 12;
    }

    _ha_hashva = _ha_hashv + strlen(da->name);
    switch ( _hj_k_0 )
    {
      case 1u:
        goto LABEL_xC762;

      case 2u:
        goto LABEL_xC754;

      case 3u:
        goto LABEL_xC746;

      case 4u:
        goto LABEL_xC738;

      case 5u:
        goto LABEL_xC72C;

      case 6u:
        goto LABEL_xC71E;

      case 7u:
        goto LABEL_xC710;

      case 8u:
        goto LABEL_xC702;

      case 9u:
        goto LABEL_xC6F4;

      case 10u:
        goto LABEL_xC6E6;

      case 11u:
        _ha_hashva += _hj_key_0[10] << 24;

LABEL_xC6E6:
        _ha_hashva += _hj_key_0[9] << 16;

LABEL_xC6F4:
        _ha_hashva += _hj_key_0[8] << 8;

LABEL_xC702:
        _hj_j_0 += _hj_key_0[7] << 24;

LABEL_xC710:
        _hj_j_0 += _hj_key_0[6] << 16;

LABEL_xC71E:
        _hj_j_0 += _hj_key_0[5] << 8;

LABEL_xC72C:
        _hj_j_0 += _hj_key_0[4];

LABEL_xC738:
        _hj_i_0 += _hj_key_0[3] << 24;

LABEL_xC746:
        _hj_i_0 += _hj_key_0[2] << 16;

LABEL_xC754:
        _hj_i_0 += _hj_key_0[1] << 8;

LABEL_xC762:
        _hj_i_0 += *_hj_key_0;
        break;

      default:
        break;
    }

    _hj_i_0c = (_ha_hashva >> 13) ^ (_hj_i_0 - _hj_j_0 - _ha_hashva);
    _hj_j_0d = (_hj_i_0c << 8) ^ (_hj_j_0 - _ha_hashva - _hj_i_0c);
    _ha_hashvf = (_hj_j_0d >> 13) ^ (_ha_hashva - _hj_i_0c - _hj_j_0d);
    _hj_i_0d = (_ha_hashvf >> 12) ^ (_hj_i_0c - _hj_j_0d - _ha_hashvf);
    _hj_j_0e = (_hj_i_0d << 16) ^ (_hj_j_0d - _ha_hashvf - _hj_i_0d);
    _ha_hashvg = (_hj_j_0e >> 5) ^ (_ha_hashvf - _hj_i_0d - _hj_j_0e);
    _hj_i_0e = (_ha_hashvg >> 3) ^ (_hj_i_0d - _hj_j_0e - _ha_hashvg);
    _ha_hashvb = (((_hj_i_0e << 10) ^ (_hj_j_0e - _ha_hashvg - _hj_i_0e)) >> 15)
               ^ (_ha_hashvg - _hj_i_0e - ((_hj_i_0e << 10) ^ (_hj_j_0e - _ha_hashvg - _hj_i_0e)));
    da->hh.hashv = _ha_hashvb;
    da->hh.key = da;
    da->hh.keylen = strlen(da->name);
    if ( devids_14862 )
    {
      da->hh.tbl = devids_14862->hh.tbl;
      da->hh.next = nullptr;
      da->hh.prev = (char *)devids_14862->hh.tbl->tail - devids_14862->hh.tbl->hho;
      devids_14862->hh.tbl->tail->next = da;
      devids_14862->hh.tbl->tail = &da->hh;
    }
    else
    {
      da->hh.next = nullptr;
      da->hh.prev = nullptr;
      devids_14862 = da;
      da->hh.tbl = (UT_hash_table *)malloc(44u);
      if ( !devids_14862->hh.tbl )
      {
        exit(-1);
      }

      memset(devids_14862->hh.tbl, 0, sizeof(UT_hash_table));
      devids_14862->hh.tbl->tail = &devids_14862->hh;
      devids_14862->hh.tbl->num_buckets = 32;
      devids_14862->hh.tbl->log2_num_buckets = 5;
      devids_14862->hh.tbl->hho = 8;
      tbl = devids_14862->hh.tbl;
      tbl->buckets = (UT_hash_bucket *)malloc(384u);
      if ( !devids_14862->hh.tbl->buckets )
      {
        exit(-1);
      }

      memset(devids_14862->hh.tbl->buckets, 0, 384u);
      devids_14862->hh.tbl->signature = -1609490463;
    }

    ++devids_14862->hh.tbl->num_items;
    _ha_bkt = _ha_hashvb & (devids_14862->hh.tbl->num_buckets - 1);
    v3 = &devids_14862->hh.tbl->buckets[_ha_bkt];
    ++v3->count;
    da->hh.hh_next = devids_14862->hh.tbl->buckets[_ha_bkt].hh_head;
    da->hh.hh_prev = nullptr;
    if ( devids_14862->hh.tbl->buckets[_ha_bkt].hh_head )
    {
      devids_14862->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &da->hh;
    }

    devids_14862->hh.tbl->buckets[_ha_bkt].hh_head = &da->hh;
    if ( devids_14862->hh.tbl->buckets[_ha_bkt].count >= 10 * (devids_14862->hh.tbl->buckets[_ha_bkt].expand_mult + 1)
      && da->hh.tbl->noexpand != 1 )
    {
      _he_new_buckets = (UT_hash_bucket *)malloc(24 * da->hh.tbl->num_buckets);
      if ( !_he_new_buckets )
      {
        exit(-1);
      }

      memset(_he_new_buckets, 0, 24 * da->hh.tbl->num_buckets);
      da->hh.tbl->ideal_chain_maxlen = (da->hh.tbl->num_items >> (da->hh.tbl->log2_num_buckets + 1))
                                     + (((2 * da->hh.tbl->num_buckets - 1) & da->hh.tbl->num_items) != 0);
      da->hh.tbl->nonideal_items = 0;
      for ( _he_bkt_i = 0; da->hh.tbl->num_buckets > _he_bkt_i; ++_he_bkt_i )
      {
        for ( _he_thh = da->hh.tbl->buckets[_he_bkt_i].hh_head; _he_thh; _he_thh = _he_hh_nxt )
        {
          _he_hh_nxt = _he_thh->hh_next;
          _he_newbkt = &_he_new_buckets[(2 * da->hh.tbl->num_buckets - 1) & _he_thh->hashv];
          if ( ++_he_newbkt->count > da->hh.tbl->ideal_chain_maxlen )
          {
            ++da->hh.tbl->nonideal_items;
            _he_newbkt->expand_mult = _he_newbkt->count / da->hh.tbl->ideal_chain_maxlen;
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

      free(da->hh.tbl->buckets);
      da->hh.tbl->num_buckets *= 2;
      ++da->hh.tbl->log2_num_buckets;
      da->hh.tbl->buckets = _he_new_buckets;
      if ( da->hh.tbl->nonideal_items <= da->hh.tbl->num_items >> 1 )
      {
        v4 = 0;
      }
      else
      {
        v4 = da->hh.tbl->ineff_expands + 1;
      }

      da->hh.tbl->ineff_expands = v4;
      if ( da->hh.tbl->ineff_expands > 1 )
      {
        da->hh.tbl->noexpand = 1;
      }
    }
  }

  wr_lock_0(&devices_lock, "cgminer.c", "add_cgpu", 11149);
  devices = (cgpu_info **)cgrealloc(devices, 4 * (total_devices + new_devices + 2), "cgminer.c", "add_cgpu", 11150);
  wr_unlock(&devices_lock, "cgminer.c", "add_cgpu", 11151);
  mutex_lock_0(&stats_lock, "cgminer.c", "add_cgpu", 11153);
  cgpu->last_device_valid_work = time(nullptr);
  mutex_unlock_0(&stats_lock, "cgminer.c", "add_cgpu", 11155);
  if ( hotplug_mode )
  {
    v5 = new_devices;
    *(&devices[new_devices] + total_devices) = cgpu;
    new_devices = v5 + 1;
  }
  else
  {
    v6 = total_devices;
    devices[total_devices] = cgpu;
    total_devices = v6 + 1;
  }

  adjust_mostdevs();
  return 1;
}
