bool __cdecl parse_stratum_response(pool *pool, char *s)
{
  char tmp42[2048]; // [sp+18h] [bp+10h] BYREF
  int id; // [sp+818h] [bp+810h] BYREF
  json_error_t err; // [sp+81Ch] [bp+814h] BYREF
  double pool_diff; // [sp+918h] [bp+910h]
  unsigned int _hd_bkt; // [sp+920h] [bp+918h]
  UT_hash_handle *_hd_hh_del; // [sp+924h] [bp+91Ch]
  unsigned int _hf_bkt; // [sp+928h] [bp+920h]
  json_t *version_mask; // [sp+92Ch] [bp+924h]
  json_t *id_val; // [sp+930h] [bp+928h]
  json_t *err_val; // [sp+934h] [bp+92Ch]
  json_t *res_val; // [sp+938h] [bp+930h]
  json_t *val; // [sp+93Ch] [bp+934h]
  const unsigned __int8 *_hj_key; // [sp+940h] [bp+938h]
  unsigned int _hj_k; // [sp+944h] [bp+93Ch]
  unsigned int _hj_j; // [sp+948h] [bp+940h]
  unsigned int _hj_i; // [sp+94Ch] [bp+944h]
  unsigned int _hf_hashv; // [sp+950h] [bp+948h]
  char *ss; // [sp+954h] [bp+94Ch]
  bool ret; // [sp+95Bh] [bp+953h]
  stratum_share *sshare; // [sp+95Ch] [bp+954h]

  val = nullptr;
  ret = 0;
  val = json_loads(s, 0, &err);
  if ( val )
  {
    res_val = json_object_get(val, "result");
    err_val = json_object_get(val, "error");
    id_val = json_object_get(val, "id");
    if ( id_val && id_val->type == JSON_NULL || !id_val )
    {
      if ( err_val )
      {
        ss = json_dumps(err_val, 3u);
      }
      else
      {
        ss = strdup("(unknown reason)");
      }

      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "JSON-RPC non method decode failed: %s", ss);
        applog(6, tmp42, 0);
      }

      free(ss);
    }
    else
    {
      version_mask = json_object_get(res_val, "version-rolling.mask");
      if ( !version_mask && !strstr(s, "mining.configure") && !strstr(s, "mining.set_version_mask") )
      {
        id = json_integer_value(id_val);
        mutex_lock_1(&sshare_lock, "cgminer.c", "parse_stratum_response", 7264);
        _hj_key = (const unsigned __int8 *)&id;
        _hj_k = 4;
        _hj_i = (HIBYTE(id) << 24) - 1640531527;
        _hj_i += BYTE2(id) << 16;
        _hj_i += BYTE1(id) << 8;
        _hj_i += (unsigned __int8)id;
        _hj_i += 1640531527;
        _hj_i += 17973517;
        _hj_i ^= 522093u;
        _hj_j = (_hj_i << 8) ^ (-1622558010 - _hj_i);
        _hf_hashv = -17973517 - _hj_i - _hj_j;
        _hf_hashv ^= _hj_j >> 13;
        _hj_i -= _hj_j;
        _hj_i -= _hf_hashv;
        _hj_i ^= _hf_hashv >> 12;
        _hj_j -= _hf_hashv;
        _hj_j -= _hj_i;
        _hj_j ^= _hj_i << 16;
        _hf_hashv -= _hj_i;
        _hf_hashv -= _hj_j;
        _hf_hashv ^= _hj_j >> 5;
        _hj_i -= _hj_j;
        _hj_i -= _hf_hashv;
        _hj_i ^= _hf_hashv >> 3;
        _hj_j -= _hf_hashv;
        _hj_j -= _hj_i;
        _hj_j ^= _hj_i << 10;
        _hf_hashv -= _hj_i;
        _hf_hashv -= _hj_j;
        _hf_hashv ^= _hj_j >> 15;
        sshare = nullptr;
        if ( stratum_shares )
        {
          _hf_bkt = (stratum_shares->hh.tbl->num_buckets - 1) & _hf_hashv;
          if ( stratum_shares->hh.tbl->buckets[_hf_bkt].hh_head )
          {
            sshare = (stratum_share *)((char *)stratum_shares->hh.tbl->buckets[_hf_bkt].hh_head
                                     - stratum_shares->hh.tbl->hho);
          }
          else
          {
            sshare = nullptr;
          }

          while ( sshare && (_hf_hashv != sshare->hh.hashv || sshare->hh.keylen != 4 || memcmp(sshare->hh.key, &id, 4u)) )
          {
            if ( sshare->hh.hh_next )
            {
              sshare = (stratum_share *)((char *)sshare->hh.hh_next - stratum_shares->hh.tbl->hho);
            }
            else
            {
              sshare = nullptr;
            }
          }
        }

        if ( sshare )
        {
          if ( sshare->hh.prev || sshare->hh.next )
          {
            _hd_hh_del = &sshare->hh;
            if ( sshare == (stratum_share *)((char *)stratum_shares->hh.tbl->tail - stratum_shares->hh.tbl->hho) )
            {
              stratum_shares->hh.tbl->tail = (UT_hash_handle *)((char *)sshare->hh.prev + stratum_shares->hh.tbl->hho);
            }

            if ( sshare->hh.prev )
            {
              *(_DWORD *)((char *)sshare->hh.prev + stratum_shares->hh.tbl->hho + 8) = sshare->hh.next;
            }
            else
            {
              stratum_shares = (stratum_share *)sshare->hh.next;
            }

            if ( _hd_hh_del->next )
            {
              *(_DWORD *)((char *)_hd_hh_del->next + stratum_shares->hh.tbl->hho + 4) = _hd_hh_del->prev;
            }

            _hd_bkt = (stratum_shares->hh.tbl->num_buckets - 1) & _hd_hh_del->hashv;
            --stratum_shares->hh.tbl->buckets[_hd_bkt].count;
            if ( _hd_hh_del == stratum_shares->hh.tbl->buckets[_hd_bkt].hh_head )
            {
              stratum_shares->hh.tbl->buckets[_hd_bkt].hh_head = _hd_hh_del->hh_next;
            }

            if ( _hd_hh_del->hh_prev )
            {
              _hd_hh_del->hh_prev->hh_next = _hd_hh_del->hh_next;
            }

            if ( _hd_hh_del->hh_next )
            {
              _hd_hh_del->hh_next->hh_prev = _hd_hh_del->hh_prev;
            }

            --stratum_shares->hh.tbl->num_items;
          }
          else
          {
            free(stratum_shares->hh.tbl->buckets);
            free(stratum_shares->hh.tbl);
            stratum_shares = nullptr;
          }

          --pool->sshares;
        }

        mutex_unlock_1(&sshare_lock, "cgminer.c", "parse_stratum_response", 7272);
        if ( sshare )
        {
          stratum_share_result(val, res_val, err_val, sshare);
          free_work(&sshare->work, "cgminer.c", "parse_stratum_response", 7317);
          free(sshare);
          ret = 1;
        }

        else if ( res_val )
        {
          cg_rlock_0(&pool->data_lock, "cgminer.c", "parse_stratum_response", 7284);
          pool_diff = pool->sdiff;
          cg_runlock_0(&pool->data_lock, "cgminer.c", "parse_stratum_response", 7286);
          if ( res_val && res_val->type == JSON_TRUE )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(tmp42, 2048u, "Accepted untracked stratum share from pool %d", pool->pool_no);
              applog(5, tmp42, 0);
            }

            mutex_lock_1(&stats_lock, "cgminer.c", "parse_stratum_response", 7294);
            ++total_accepted;
            ++pool->accepted;
            total_diff_accepted = total_diff_accepted + pool_diff;
            pool->diff_accepted = pool->diff_accepted + pool_diff;
            mutex_unlock_1(&stats_lock, "cgminer.c", "parse_stratum_response", 7299);
          }
          else
          {
            if ( use_syslog || opt_log_output || opt_log_level > 4 )
            {
              snprintf(tmp42, 2048u, "Rejected untracked stratum share from pool %d", pool->pool_no);
              applog(5, tmp42, 0);
            }

            mutex_lock_1(&stats_lock, "cgminer.c", "parse_stratum_response", 7305);
            ++total_rejected;
            ++pool->rejected;
            total_diff_rejected = total_diff_rejected + pool_diff;
            pool->diff_rejected = pool->diff_rejected + pool_diff;
            mutex_unlock_1(&stats_lock, "cgminer.c", "parse_stratum_response", 7310);
          }
        }
      }
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
    applog(6, tmp42, 0);
  }

  if ( val )
  {
    json_decref_0(val);
  }

  return ret;
}
