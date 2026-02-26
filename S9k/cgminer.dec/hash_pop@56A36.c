work *__cdecl hash_pop(bool blocking)
{
  signed int num_items; // r3
  work *next; // r3
  work *v3; // r3
  UT_hash_bucket *v4; // r3
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  timeval now; // [sp+808h] [bp+808h] BYREF
  timespec then; // [sp+810h] [bp+810h] BYREF
  unsigned int _hd_bkt; // [sp+818h] [bp+818h]
  UT_hash_handle *_hd_hh_del; // [sp+81Ch] [bp+81Ch]
  int hc; // [sp+820h] [bp+820h]
  work *tmp; // [sp+828h] [bp+828h]
  work *work; // [sp+82Ch] [bp+82Ch]

  work = nullptr;
  mutex_lock_1(stgd_lock, "cgminer.c", "hash_pop", 8145);
  if ( !staged_work || !staged_work->hh.tbl->num_items )
  {
    work_emptied = 1;
    if ( !blocking )
    {
      goto out_unlock;
    }

    do
    {
      cgtime(&now);
      then.tv_sec = now.tv_sec + 10;
      then.tv_nsec = 1000 * now.tv_usec;
      pthread_cond_signal(&gws_cond);
      if ( pthread_cond_timedwait(&getq->cond, stgd_lock, &then) )
      {
        if ( !no_work )
        {
          no_work = 1;
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            strcpy(tmp42, "Waiting for work to be available from pools.");
            applog(4, tmp42, 0);
          }
        }
      }
    }
    while ( !staged_work || !staged_work->hh.tbl->num_items );
  }

  if ( no_work )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      strcpy(tmp42, "Work available from pools, resuming.");
      applog(4, tmp42, 0);
    }

    no_work = 0;
  }

  if ( staged_work )
  {
    num_items = staged_work->hh.tbl->num_items;
  }
  else
  {
    num_items = 0;
  }

  hc = num_items;
  if ( num_items <= staged_rollable )
  {
    work = staged_work;
  }
  else
  {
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
    while ( work && work_rollable(work) )
    {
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
  }

  if ( work->hh.prev || work->hh.next )
  {
    _hd_hh_del = &work->hh;
    if ( work == (work *)((char *)staged_work->hh.tbl->tail - staged_work->hh.tbl->hho) )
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
    v4 = &staged_work->hh.tbl->buckets[_hd_bkt];
    --v4->count;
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

  if ( work_rollable(work) )
  {
    --staged_rollable;
  }

  pthread_cond_signal(&gws_cond);
  pthread_cond_signal(&getq->cond);
  last_getwork = time(nullptr);

out_unlock:
  mutex_unlock_1(stgd_lock, "cgminer.c", "hash_pop", 8217);
  return work;
}
