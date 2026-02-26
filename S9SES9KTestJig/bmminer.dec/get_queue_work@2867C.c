work *__cdecl get_queue_work(thr_info *thr, cgpu_info *cgpu, int thr_id)
{
  work *work; // [sp+14h] [bp+14h]

  work = get_work(thr, thr_id);
  add_queued(cgpu, work);
  return work;
}
