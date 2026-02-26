void __cdecl prune_stratum_shares(pool *pool)
{
  stratum_share *next; // r3
  stratum_share *v2; // r3
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned int _hd_bkt; // [sp+810h] [bp+808h]
  UT_hash_handle *_hd_hh_del; // [sp+814h] [bp+80Ch]
  time_t current_time; // [sp+818h] [bp+810h]
  int cleared; // [sp+81Ch] [bp+814h]
  stratum_share *tmpshare; // [sp+820h] [bp+818h]
  stratum_share *sshare; // [sp+824h] [bp+81Ch]

  current_time = time(nullptr);
  cleared = 0;
  mutex_lock_1(&sshare_lock, "cgminer.c", "prune_stratum_shares", 10134);
  sshare = stratum_shares;
  if ( stratum_shares )
  {
    next = (stratum_share *)stratum_shares->hh.next;
  }
  else
  {
    next = nullptr;
  }

  tmpshare = next;
  while ( sshare )
  {
    if ( pool == sshare->work->pool && current_time > sshare->sshare_time + 120 )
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

      free_work(&sshare->work, "cgminer.c", "prune_stratum_shares", 10141);
      free(sshare);
      ++cleared;
    }

    sshare = tmpshare;
    if ( tmpshare )
    {
      v2 = (stratum_share *)tmpshare->hh.next;
    }
    else
    {
      v2 = nullptr;
    }

    tmpshare = v2;
  }

  mutex_unlock_1(&sshare_lock, "cgminer.c", "prune_stratum_shares", 10147);
  if ( cleared )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Lost %d shares due to no stratum share response from pool %d", cleared, pool->pool_no);
      applog(4, tmp42, 0);
    }

    pool->stale_shares += cleared;
    total_stale += cleared;
  }
}
