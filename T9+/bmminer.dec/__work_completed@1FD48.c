void __fastcall _work_completed(cgpu_info *cgpu, work *work)
{
  char *prev; // r2
  work *next; // r5
  work *queued_work; // r0
  UT_hash_table *tbl; // r3
  ptrdiff_t hho; // r12
  ptrdiff_t v8; // r4
  work *v9; // r3
  char *v10; // r0
  UT_hash_table *v11; // r3
  UT_hash_bucket *buckets; // r4
  unsigned int v13; // r0
  work *hh_head; // r5
  UT_hash_handle *hh_next; // r2
  UT_hash_handle *hh_prev; // r0

  prev = (char *)work->hh.prev;
  next = (work *)work->hh.next;
  --cgpu->queued_count;
  if ( prev || next )
  {
    queued_work = cgpu->queued_work;
    tbl = queued_work->hh.tbl;
    hho = tbl->hho;
    if ( work == (work *)((char *)tbl->tail - hho) )
    {
      tbl->tail = (UT_hash_handle *)&prev[hho];
    }

    if ( prev )
    {
      v8 = tbl->hho;
      v9 = queued_work;
      *(_DWORD *)&prev[v8 + 8] = next;
    }
    else
    {
      v9 = next;
      cgpu->queued_work = next;
    }

    v10 = (char *)work->hh.next;
    v11 = v9->hh.tbl;
    if ( v10 )
    {
      *(_DWORD *)&v10[v11->hho + 4] = prev;
    }

    buckets = v11->buckets;
    v13 = (v11->num_buckets - 1) & work->hh.hashv;
    hh_head = (work *)v11->buckets[v13].hh_head;
    --v11->buckets[v13].count;
    hh_next = work->hh.hh_next;
    if ( hh_head == (work *)&work->hh )
    {
      buckets[v13].hh_head = hh_next;
    }

    hh_prev = work->hh.hh_prev;
    if ( hh_prev )
    {
      hh_prev->hh_next = hh_next;
      hh_next = work->hh.hh_next;
    }

    if ( hh_next )
    {
      hh_next->hh_prev = hh_prev;
    }

    --v11->num_items;
  }
  else
  {
    free(cgpu->queued_work->hh.tbl->buckets);
    free(cgpu->queued_work->hh.tbl);
    cgpu->queued_work = nullptr;
  }
}
