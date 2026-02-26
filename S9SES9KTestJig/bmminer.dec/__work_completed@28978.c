void __cdecl _work_completed(cgpu_info *cgpu, work *work)
{
  UT_hash_bucket *v2; // r3
  unsigned int _hd_bkt; // [sp+8h] [bp+8h]

  --cgpu->queued_count;
  if ( work->hh.prev || work->hh.next )
  {
    if ( (work *)((char *)cgpu->queued_work->hh.tbl->tail - cgpu->queued_work->hh.tbl->hho) == work )
    {
      cgpu->queued_work->hh.tbl->tail = (UT_hash_handle *)((char *)work->hh.prev + cgpu->queued_work->hh.tbl->hho);
    }

    if ( work->hh.prev )
    {
      *(_DWORD *)((char *)work->hh.prev + cgpu->queued_work->hh.tbl->hho + 8) = work->hh.next;
    }
    else
    {
      cgpu->queued_work = (work *)work->hh.next;
    }

    if ( work->hh.next )
    {
      *(_DWORD *)((char *)work->hh.next + cgpu->queued_work->hh.tbl->hho + 4) = work->hh.prev;
    }

    _hd_bkt = (cgpu->queued_work->hh.tbl->num_buckets - 1) & work->hh.hashv;
    v2 = &cgpu->queued_work->hh.tbl->buckets[_hd_bkt];
    --v2->count;
    if ( cgpu->queued_work->hh.tbl->buckets[_hd_bkt].hh_head == &work->hh )
    {
      cgpu->queued_work->hh.tbl->buckets[_hd_bkt].hh_head = work->hh.hh_next;
    }

    if ( work->hh.hh_prev )
    {
      work->hh.hh_prev->hh_next = work->hh.hh_next;
    }

    if ( work->hh.hh_next )
    {
      work->hh.hh_next->hh_prev = work->hh.hh_prev;
    }

    --cgpu->queued_work->hh.tbl->num_items;
  }
  else
  {
    free(cgpu->queued_work->hh.tbl->buckets);
    free(cgpu->queued_work->hh.tbl);
    cgpu->queued_work = nullptr;
  }
}
