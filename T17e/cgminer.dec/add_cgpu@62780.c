bool __cdecl add_cgpu(cgpu_info *cgpu)
{
  size_t v1; // r0
  UT_hash_table *tbl; // r4
  UT_hash_bucket *v3; // r3
  int v4; // r3
  int v5; // r2
  cgpu_info **v6; // r3
  int v7; // r2
  UT_hash_bucket *_he_newbkt; // [sp+14h] [bp-58h]
  UT_hash_handle *_he_hh_nxt; // [sp+1Ch] [bp-50h]
  UT_hash_bucket *_he_new_buckets; // [sp+20h] [bp-4Ch]
  unsigned int _ha_bkt; // [sp+24h] [bp-48h]
  unsigned int _hf_bkt; // [sp+28h] [bp-44h]
  UT_hash_handle *_he_thh; // [sp+2Ch] [bp-40h]
  unsigned int _he_bkt_i; // [sp+30h] [bp-3Ch]
  const unsigned __int8 *_hj_key_0; // [sp+34h] [bp-38h]
  size_t _hj_k_0; // [sp+38h] [bp-34h]
  unsigned int _hj_j_0; // [sp+3Ch] [bp-30h]
  unsigned int _hj_j_0a; // [sp+3Ch] [bp-30h]
  unsigned int _hj_j_0b; // [sp+3Ch] [bp-30h]
  unsigned int _hj_j_0c; // [sp+3Ch] [bp-30h]
  unsigned int _hj_j_0d; // [sp+3Ch] [bp-30h]
  unsigned int _hj_j_0e; // [sp+3Ch] [bp-30h]
  unsigned int _hj_i_0; // [sp+40h] [bp-2Ch]
  unsigned int _hj_i_0a; // [sp+40h] [bp-2Ch]
  unsigned int _hj_i_0b; // [sp+40h] [bp-2Ch]
  unsigned int _hj_i_0c; // [sp+40h] [bp-2Ch]
  unsigned int _hj_i_0d; // [sp+40h] [bp-2Ch]
  unsigned int _hj_i_0e; // [sp+40h] [bp-2Ch]
  unsigned int _ha_hashv; // [sp+44h] [bp-28h]
  unsigned int _ha_hashvc; // [sp+44h] [bp-28h]
  unsigned int _ha_hashvd; // [sp+44h] [bp-28h]
  unsigned int _ha_hashve; // [sp+44h] [bp-28h]
  unsigned int _ha_hashva; // [sp+44h] [bp-28h]
  unsigned int _ha_hashvf; // [sp+44h] [bp-28h]
  unsigned int _ha_hashvg; // [sp+44h] [bp-28h]
  unsigned int _ha_hashvb; // [sp+44h] [bp-28h]
  char *_hj_key; // [sp+48h] [bp-24h]
  size_t _hj_k; // [sp+4Ch] [bp-20h]
  unsigned int _hj_j; // [sp+50h] [bp-1Ch]
  unsigned int _hj_ja; // [sp+50h] [bp-1Ch]
  unsigned int _hj_jb; // [sp+50h] [bp-1Ch]
  unsigned int _hj_jc; // [sp+50h] [bp-1Ch]
  unsigned int _hj_jd; // [sp+50h] [bp-1Ch]
  unsigned int _hj_je; // [sp+50h] [bp-1Ch]
  unsigned int _hj_i; // [sp+54h] [bp-18h]
  unsigned int _hj_ia; // [sp+54h] [bp-18h]
  unsigned int _hj_ib; // [sp+54h] [bp-18h]
  unsigned int _hj_ic; // [sp+54h] [bp-18h]
  unsigned int _hj_id; // [sp+54h] [bp-18h]
  unsigned int _hj_ie; // [sp+54h] [bp-18h]
  unsigned int _hf_hashv; // [sp+58h] [bp-14h]
  unsigned int _hf_hashvc; // [sp+58h] [bp-14h]
  unsigned int _hf_hashvd; // [sp+58h] [bp-14h]
  unsigned int _hf_hashve; // [sp+58h] [bp-14h]
  unsigned int _hf_hashva; // [sp+58h] [bp-14h]
  unsigned int _hf_hashvf; // [sp+58h] [bp-14h]
  unsigned int _hf_hashvg; // [sp+58h] [bp-14h]
  unsigned int _hf_hashvb; // [sp+58h] [bp-14h]
  _cgpu_devid_counter *d; // [sp+5Ch] [bp-10h]
  _cgpu_devid_counter *da; // [sp+5Ch] [bp-10h]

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
      goto LABEL_x2C54;

    case 2u:
      goto LABEL_x2C38;

    case 3u:
      goto LABEL_x2C1C;

    case 4u:
      goto LABEL_x2C00;

    case 5u:
      goto LABEL_x2BE4;

    case 6u:
      goto LABEL_x2BC8;

    case 7u:
      goto LABEL_x2BAC;

    case 8u:
      goto LABEL_x2B90;

    case 9u:
      goto LABEL_x2B74;

    case 10u:
      goto LABEL_x2B58;

    case 11u:
      _hf_hashva += (unsigned __int8)_hj_key[10] << 24;

LABEL_x2B58:
      _hf_hashva += (unsigned __int8)_hj_key[9] << 16;

LABEL_x2B74:
      _hf_hashva += (unsigned __int8)_hj_key[8] << 8;

LABEL_x2B90:
      _hj_j += (unsigned __int8)_hj_key[7] << 24;

LABEL_x2BAC:
      _hj_j += (unsigned __int8)_hj_key[6] << 16;

LABEL_x2BC8:
      _hj_j += (unsigned __int8)_hj_key[5] << 8;

LABEL_x2BE4:
      _hj_j += (unsigned __int8)_hj_key[4];

LABEL_x2C00:
      _hj_i += (unsigned __int8)_hj_key[3] << 24;

LABEL_x2C1C:
      _hj_i += (unsigned __int8)_hj_key[2] << 16;

LABEL_x2C38:
      _hj_i += (unsigned __int8)_hj_key[1] << 8;

LABEL_x2C54:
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
  if ( devids_16954 )
  {
    _hf_bkt = (devids_16954->hh.tbl->num_buckets - 1) & _hf_hashvb;
    if ( devids_16954->hh.tbl->buckets[_hf_bkt].hh_head )
    {
      d = (_cgpu_devid_counter *)((char *)devids_16954->hh.tbl->buckets[_hf_bkt].hh_head - devids_16954->hh.tbl->hho);
    }
    else
    {
      d = nullptr;
    }

    while ( d )
    {
      if ( _hf_hashvb == d->hh.hashv && d->hh.keylen == strlen(cgpu->drv->name) )
      {
        v1 = strlen(cgpu->drv->name);
        if ( !memcmp(d->hh.key, cgpu->drv->name, v1) )
        {
          break;
        }
      }

      if ( d->hh.hh_next )
      {
        d = (_cgpu_devid_counter *)((char *)d->hh.hh_next - devids_16954->hh.tbl->hho);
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
    da = (_cgpu_devid_counter *)cgmalloc(40u, "cgminer.c", "add_cgpu", 11221);
    cg_memcpy(da, cgpu->drv->name, 4u, "cgminer.c", "add_cgpu", 11222);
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
        goto LABEL_x3544;

      case 2u:
        goto LABEL_x3528;

      case 3u:
        goto LABEL_x350C;

      case 4u:
        goto LABEL_x34F0;

      case 5u:
        goto LABEL_x34D4;

      case 6u:
        goto LABEL_x34B8;

      case 7u:
        goto LABEL_x349C;

      case 8u:
        goto LABEL_x3480;

      case 9u:
        goto LABEL_x3464;

      case 10u:
        goto LABEL_x3448;

      case 11u:
        _ha_hashva += _hj_key_0[10] << 24;

LABEL_x3448:
        _ha_hashva += _hj_key_0[9] << 16;

LABEL_x3464:
        _ha_hashva += _hj_key_0[8] << 8;

LABEL_x3480:
        _hj_j_0 += _hj_key_0[7] << 24;

LABEL_x349C:
        _hj_j_0 += _hj_key_0[6] << 16;

LABEL_x34B8:
        _hj_j_0 += _hj_key_0[5] << 8;

LABEL_x34D4:
        _hj_j_0 += _hj_key_0[4];

LABEL_x34F0:
        _hj_i_0 += _hj_key_0[3] << 24;

LABEL_x350C:
        _hj_i_0 += _hj_key_0[2] << 16;

LABEL_x3528:
        _hj_i_0 += _hj_key_0[1] << 8;

LABEL_x3544:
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
    if ( devids_16954 )
    {
      da->hh.tbl = devids_16954->hh.tbl;
      da->hh.next = nullptr;
      da->hh.prev = (char *)devids_16954->hh.tbl->tail - devids_16954->hh.tbl->hho;
      devids_16954->hh.tbl->tail->next = da;
      devids_16954->hh.tbl->tail = &da->hh;
    }
    else
    {
      da->hh.next = nullptr;
      da->hh.prev = nullptr;
      devids_16954 = da;
      da->hh.tbl = (UT_hash_table *)malloc(44u);
      if ( !devids_16954->hh.tbl )
      {
        exit(-1);
      }

      memset(devids_16954->hh.tbl, 0, sizeof(UT_hash_table));
      devids_16954->hh.tbl->tail = &devids_16954->hh;
      devids_16954->hh.tbl->num_buckets = 32;
      devids_16954->hh.tbl->log2_num_buckets = 5;
      devids_16954->hh.tbl->hho = 8;
      tbl = devids_16954->hh.tbl;
      tbl->buckets = (UT_hash_bucket *)malloc(384u);
      if ( !devids_16954->hh.tbl->buckets )
      {
        exit(-1);
      }

      memset(devids_16954->hh.tbl->buckets, 0, 384u);
      devids_16954->hh.tbl->signature = -1609490463;
    }

    ++devids_16954->hh.tbl->num_items;
    _ha_bkt = (devids_16954->hh.tbl->num_buckets - 1) & _ha_hashvb;
    v3 = &devids_16954->hh.tbl->buckets[_ha_bkt];
    ++v3->count;
    da->hh.hh_next = devids_16954->hh.tbl->buckets[_ha_bkt].hh_head;
    da->hh.hh_prev = nullptr;
    if ( devids_16954->hh.tbl->buckets[_ha_bkt].hh_head )
    {
      devids_16954->hh.tbl->buckets[_ha_bkt].hh_head->hh_prev = &da->hh;
    }

    devids_16954->hh.tbl->buckets[_ha_bkt].hh_head = &da->hh;
    if ( devids_16954->hh.tbl->buckets[_ha_bkt].count >= 10 * (devids_16954->hh.tbl->buckets[_ha_bkt].expand_mult + 1)
      && da->hh.tbl->noexpand != 1 )
    {
      _he_new_buckets = (UT_hash_bucket *)malloc(24 * da->hh.tbl->num_buckets);
      if ( !_he_new_buckets )
      {
        exit(-1);
      }

      memset(_he_new_buckets, 0, 24 * da->hh.tbl->num_buckets);
      da->hh.tbl->ideal_chain_maxlen = (((2 * da->hh.tbl->num_buckets - 1) & da->hh.tbl->num_items) != 0)
                                     + (da->hh.tbl->num_items >> (da->hh.tbl->log2_num_buckets + 1));
      da->hh.tbl->nonideal_items = 0;
      for ( _he_bkt_i = 0; _he_bkt_i < da->hh.tbl->num_buckets; ++_he_bkt_i )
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

  wr_lock_1(&devices_lock, "cgminer.c", "add_cgpu", 11227);
  devices = (cgpu_info **)cgrealloc(devices, 4 * (total_devices + new_devices + 2), "cgminer.c", "add_cgpu", 11228);
  wr_unlock(&devices_lock, "cgminer.c", "add_cgpu", 11229);
  mutex_lock_1(&stats_lock, "cgminer.c", "add_cgpu", 11231);
  cgpu->last_device_valid_work = time(nullptr);
  mutex_unlock_1(&stats_lock, "cgminer.c", "add_cgpu", 11233);
  if ( hotplug_mode )
  {
    v5 = new_devices++;
    v6 = &devices[v5] + total_devices;
  }
  else
  {
    v7 = total_devices++;
    v6 = &devices[v7];
  }

  *v6 = cgpu;
  adjust_mostdevs();
  return 1;
}
