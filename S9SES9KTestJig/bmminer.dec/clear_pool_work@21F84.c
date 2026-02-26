void __cdecl clear_pool_work(pool *pool)
{
  work *next; // r3
  UT_hash_bucket *v2; // r3
  work *v3; // r3
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  work *work; // [sp+814h] [bp+80Ch] BYREF
  unsigned int _hd_bkt; // [sp+818h] [bp+810h]
  UT_hash_handle *_hd_hh_del; // [sp+81Ch] [bp+814h]
  int cleared; // [sp+820h] [bp+818h]
  work *tmp; // [sp+824h] [bp+81Ch]

  cleared = 0;
  mutex_lock_0(stgd_lock, "cgminer.c", "clear_pool_work", 7291);
  work = staged_work;
  if ( staged_work )
  {
    next = (work *)staged_work->hh.next;
  }
  else
  {
    next = nullptr;
  }

  tmp = next;
  while ( work )
  {
    if ( work->pool == pool )
    {
      if ( work->hh.prev || work->hh.next )
      {
        _hd_hh_del = &work->hh;
        if ( (work *)((char *)staged_work->hh.tbl->tail - staged_work->hh.tbl->hho) == work )
        {
          staged_work->hh.tbl->tail = (UT_hash_handle *)((char *)work->hh.prev + staged_work->hh.tbl->hho);
        }

        if ( work->hh.prev )
        {
          *(_DWORD *)((char *)work->hh.prev + staged_work->hh.tbl->hho + 8) = work->hh.next;
        }
        else
        {
          staged_work = (work *)work->hh.next;
        }

        if ( _hd_hh_del->next )
        {
          *(_DWORD *)((char *)_hd_hh_del->next + staged_work->hh.tbl->hho + 4) = _hd_hh_del->prev;
        }

        _hd_bkt = (staged_work->hh.tbl->num_buckets - 1) & _hd_hh_del->hashv;
        v2 = &staged_work->hh.tbl->buckets[_hd_bkt];
        --v2->count;
        if ( staged_work->hh.tbl->buckets[_hd_bkt].hh_head == _hd_hh_del )
        {
          staged_work->hh.tbl->buckets[_hd_bkt].hh_head = _hd_hh_del->hh_next;
        }

        if ( _hd_hh_del->hh_prev )
        {
          _hd_hh_del->hh_prev->hh_next = _hd_hh_del->hh_next;
        }

        if ( _hd_hh_del->hh_next )
        {
          _hd_hh_del->hh_next->hh_prev = _hd_hh_del->hh_prev;
        }

        --staged_work->hh.tbl->num_items;
      }
      else
      {
        free(staged_work->hh.tbl->buckets);
        free(staged_work->hh.tbl);
        staged_work = nullptr;
      }

      free_work(&work, "cgminer.c", "clear_pool_work", 7297);
      ++cleared;
    }

    work = tmp;
    if ( tmp )
    {
      v3 = (work *)tmp->hh.next;
    }
    else
    {
      v3 = nullptr;
    }

    tmp = v3;
  }

  mutex_unlock_0(stgd_lock, "cgminer.c", "clear_pool_work", 7301);
  if ( cleared )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Cleared %d work items due to stratum disconnect on pool %d", cleared, pool->pool_no);
      applog(6, tmp42, 0);
    }
  }
}
