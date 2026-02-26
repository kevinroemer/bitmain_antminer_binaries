void discard_stale()
{
  work *next; // r3
  UT_hash_bucket *v1; // r3
  work *v2; // r3
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  work *work; // [sp+804h] [bp+804h] BYREF
  unsigned int _hd_bkt; // [sp+808h] [bp+808h]
  UT_hash_handle *_hd_hh_del; // [sp+80Ch] [bp+80Ch]
  int stale; // [sp+810h] [bp+810h]
  work *tmp; // [sp+814h] [bp+814h]

  stale = 0;
  mutex_lock_1(stgd_lock, "cgminer.c", "discard_stale", 5359);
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
    if ( stale_work(work, 0) )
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
        v1 = &staged_work->hh.tbl->buckets[_hd_bkt];
        --v1->count;
        if ( _hd_hh_del == staged_work->hh.tbl->buckets[_hd_bkt].hh_head )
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

      discard_work(&work, "cgminer.c", "discard_stale", 5366);
      ++stale;
    }

    work = tmp;
    if ( tmp )
    {
      v2 = (work *)tmp->hh.next;
    }
    else
    {
      v2 = nullptr;
    }

    tmp = v2;
  }

  pthread_cond_signal(&gws_cond);
  mutex_unlock_1(stgd_lock, "cgminer.c", "discard_stale", 5372);
  if ( stale )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Discarded %d stales that didn't match current hash", stale);
      applog(7, tmp42, 0);
    }
  }
}
