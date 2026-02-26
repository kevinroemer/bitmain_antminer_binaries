work *__cdecl clone_queued_work_bymidstate(
        cgpu_info *cgpu,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  work *work; // [sp+18h] [bp+10h]
  work *ret; // [sp+1Ch] [bp+14h]

  ret = nullptr;
  rd_lock_0(&cgpu->qlock, "cgminer.c", "clone_queued_work_bymidstate", 9377);
  work = _find_work_bymidstate(cgpu->queued_work, midstate, midstatelen, data, offset, datalen);
  if ( work )
  {
    ret = copy_work_noffset(work, 0);
  }

  rd_unlock_0(&cgpu->qlock, "cgminer.c", "clone_queued_work_bymidstate", 9381);
  return ret;
}
