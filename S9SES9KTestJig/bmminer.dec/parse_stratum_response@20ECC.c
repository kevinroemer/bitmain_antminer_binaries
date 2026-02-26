bool __cdecl parse_stratum_response(pool *pool, char *s)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  int id; // [sp+810h] [bp+808h] BYREF
  json_error_t err; // [sp+814h] [bp+80Ch] BYREF
  double pool_diff; // [sp+910h] [bp+908h]
  unsigned int _hd_bkt; // [sp+91Ch] [bp+914h]
  UT_hash_handle *_hd_hh_del; // [sp+920h] [bp+918h]
  unsigned int _hf_bkt; // [sp+924h] [bp+91Ch]
  json_t *id_val; // [sp+928h] [bp+920h]
  json_t *err_val; // [sp+92Ch] [bp+924h]
  json_t *res_val; // [sp+930h] [bp+928h]
  json_t *val; // [sp+934h] [bp+92Ch]
  const unsigned __int8 *_hj_key; // [sp+938h] [bp+930h]
  unsigned int _hj_k; // [sp+93Ch] [bp+934h]
  unsigned int _hj_j; // [sp+940h] [bp+938h]
  unsigned int _hj_i; // [sp+944h] [bp+93Ch]
  unsigned int _hf_hashv; // [sp+948h] [bp+940h]
  char *ss; // [sp+94Ch] [bp+944h]
  bool ret; // [sp+953h] [bp+94Bh]
  stratum_share *sshare; // [sp+954h] [bp+94Ch]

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
      id = json_integer_value(id_val);
      mutex_lock_0(&sshare_lock, "cgminer.c", "parse_stratum_response", 7185);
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
        _hf_bkt = _hf_hashv & (stratum_shares->hh.tbl->num_buckets - 1);
        if ( stratum_shares->hh.tbl->buckets[_hf_bkt].hh_head )
        {
          sshare = (stratum_share *)((char *)stratum_shares->hh.tbl->buckets[_hf_bkt].hh_head
                                   - stratum_shares->hh.tbl->hho);
        }
        else
        {
          sshare = nullptr;
        }

        while ( sshare && (sshare->hh.hashv != _hf_hashv || sshare->hh.keylen != 4 || memcmp(sshare->hh.key, &id, 4u)) )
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
          if ( (stratum_share *)((char *)stratum_shares->hh.tbl->tail - stratum_shares->hh.tbl->hho) == sshare )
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
          if ( stratum_shares->hh.tbl->buckets[_hd_bkt].hh_head == _hd_hh_del )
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

      mutex_unlock_0(&sshare_lock, "cgminer.c", "parse_stratum_response", 7193);
      if ( sshare )
      {
        stratum_share_result(val, res_val, err_val, sshare);
        free_work(&sshare->work, "cgminer.c", "parse_stratum_response", 7238);
        free(sshare);
        ret = 1;
      }

      else if ( res_val )
      {
        cg_rlock_0(&pool->data_lock, "cgminer.c", "parse_stratum_response", 7205);
        pool_diff = pool->sdiff;
        cg_runlock_0(&pool->data_lock, "cgminer.c", "parse_stratum_response", 7207);
        if ( res_val && res_val->type == JSON_TRUE )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "Accepted untracked stratum share from pool %d", pool->pool_no);
            applog(5, tmp42, 0);
          }

          mutex_lock_0(&stats_lock, "cgminer.c", "parse_stratum_response", 7215);
          ++total_accepted;
          ++pool->accepted;
          total_diff_accepted = total_diff_accepted + pool_diff;
          pool->diff_accepted = pool->diff_accepted + pool_diff;
          mutex_unlock_0(&stats_lock, "cgminer.c", "parse_stratum_response", 7220);
        }
        else
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "Rejected untracked stratum share from pool %d", pool->pool_no);
            applog(5, tmp42, 0);
          }

          mutex_lock_0(&stats_lock, "cgminer.c", "parse_stratum_response", 7226);
          ++total_rejected;
          ++pool->rejected;
          total_diff_rejected = total_diff_rejected + pool_diff;
          pool->diff_rejected = pool->diff_rejected + pool_diff;
          mutex_unlock_0(&stats_lock, "cgminer.c", "parse_stratum_response", 7231);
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
