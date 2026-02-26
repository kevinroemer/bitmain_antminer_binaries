work *__cdecl take_queued_work_bymidstate(
        cgpu_info *cgpu,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  work *work; // [sp+1Ch] [bp+14h]

  wr_lock_0(&cgpu->qlock, "cgminer.c", "take_queued_work_bymidstate", 9484);
  work = _find_work_bymidstate(cgpu->queued_work, midstate, midstatelen, data, offset, datalen);
  if ( work )
  {
    _work_completed(cgpu, work);
  }

  wr_unlock(&cgpu->qlock, "cgminer.c", "take_queued_work_bymidstate", 9488);
  return work;
}
