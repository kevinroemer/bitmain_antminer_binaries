work *__fastcall hash_pop(bool blocking)
{
  work *v1; // r4
  const char *v2; // r2
  int v3; // r3
  work *v4; // r2
  UT_hash_table *tbl; // r5
  char *prev; // r1
  work *v7; // r8
  ptrdiff_t hho; // r0
  char *v9; // r0
  UT_hash_table *v10; // r3
  UT_hash_bucket *buckets; // r0
  int v12; // r1
  bool v13; // zf
  UT_hash_handle *hh_next; // r2
  UT_hash_handle *hh_prev; // r1
  const char *v16; // r2
  int v17; // r3
  void *next; // r0
  int v20; // r1
  timespec then; // [sp+0h] [bp-814h] BYREF
  timeval now; // [sp+8h] [bp-80Ch] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v1 = (work *)blocking;
  if ( pthread_mutex_lock(stgd_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)(&_func___13787.__align + 4), (const char *)8056, v2, v3);
  }

  if ( staged_work && staged_work->hh.tbl->num_items )
  {
    if ( !no_work )
    {
      goto LABEL_x55C;
    }

    goto LABEL_x526;
  }

  work_emptied = 1;
  if ( !v1 )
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

  if ( no_work )
  {
LABEL_x526:
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      strcpy(tmp42, "Work available from pools, resuming.");
      applog(4, tmp42, 0);
    }

    no_work = 0;
  }

LABEL_x55C:
  v4 = staged_work;
  if ( staged_work )
  {
    tbl = staged_work->hh.tbl;
    if ( (signed int)tbl->num_items > staged_rollable )
    {
      next = staged_work->hh.next;
      if ( !staged_work->clone )
      {
        if ( staged_work->rolltime )
        {
          if ( next )
          {
            do
            {
              v20 = *((_DWORD *)next + 88);
              if ( *((_BYTE *)next + 273) )
              {
                break;
              }

              if ( !*((_DWORD *)next + 69) )
              {
                break;
              }

              next = *((void **)next + 88);
            }
            while ( v20 );
          }

          v1 = (work *)next;
          prev = *((char **)next + 87);
          v7 = *((work **)next + 88);
          if ( prev )
          {
            goto LABEL_x586;
          }

          goto LABEL_x6B4;
        }
      }
    }

    v1 = staged_work;
  }
  else
  {
    tbl = (UT_hash_table *)MEMORY[0x158];
    v1 = nullptr;
  }

  prev = (char *)v1->hh.prev;
  v7 = (work *)v1->hh.next;
  if ( prev )
  {
LABEL_x586:
    hho = tbl->hho;
    if ( v1 == (work *)((char *)tbl->tail - hho) )
    {
      tbl->tail = (UT_hash_handle *)&prev[hho];
    }

    if ( prev )
    {
      *(_DWORD *)&prev[hho + 8] = v7;
      v9 = (char *)v1->hh.next;
    }
    else
    {
      v4 = v7;
      v9 = (char *)v7;
      staged_work = v7;
    }

    v10 = v4->hh.tbl;
    if ( v9 )
    {
      *(_DWORD *)&v9[v10->hho + 4] = prev;
    }

    buckets = v10->buckets;
    v12 = (v10->num_buckets - 1) & v1->hh.hashv;
    v13 = v10->buckets[v12].hh_head == &v1->hh;
    hh_next = v1->hh.hh_next;
    --v10->buckets[v12].count;
    if ( v13 )
    {
      buckets[v12].hh_head = hh_next;
    }

    hh_prev = v1->hh.hh_prev;
    if ( hh_prev )
    {
      hh_prev->hh_next = hh_next;
      hh_next = v1->hh.hh_next;
    }

    if ( hh_next )
    {
      hh_next->hh_prev = hh_prev;
    }

    --v10->num_items;
    goto LABEL_x5F8;
  }

LABEL_x6B4:
  if ( v7 )
  {
    goto LABEL_x586;
  }

  free(tbl->buckets);
  free(staged_work->hh.tbl);
  staged_work = nullptr;

LABEL_x5F8:
  if ( !v1->clone )
  {
    if ( v1->rolltime )
    {
      --staged_rollable;
    }
  }

  pthread_cond_signal(&gws_cond);
  pthread_cond_signal(&getq->cond);
  last_getwork = time(nullptr);

out_unlock:
  if ( pthread_mutex_unlock(stgd_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)(&_func___13787.__align + 4), (const char *)8128, v16, v17);
  }

  selective_yield();
  return v1;
}
