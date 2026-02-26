void __cdecl fill_queue(thr_info *mythr, cgpu_info *cgpu, device_drv *drv, const int thr_id)
{
  work *work; // [sp+10h] [bp+10h] BYREF
  bool need_work; // [sp+17h] [bp+17h]

  do
  {
    need_work = cgpu->unqueued_work == nullptr;
    if ( need_work )
    {
      work = get_work(mythr, thr_id);
      wr_lock_0(&cgpu->qlock, "cgminer.c", "fill_queue", 9246);
      if ( cgpu->unqueued_work )
      {
        need_work = 0;
      }
      else
      {
        cgpu->unqueued_work = work;
      }

      wr_unlock(&cgpu->qlock, "cgminer.c", "fill_queue", 9257);
      if ( !need_work )
      {
        discard_work(&work, "cgminer.c", "fill_queue", 9261);
      }
    }
  }
  while ( !drv->queue_full(cgpu) );
}
