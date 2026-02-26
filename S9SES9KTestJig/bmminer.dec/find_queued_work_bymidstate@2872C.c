work *__cdecl find_queued_work_bymidstate(
        cgpu_info *cgpu,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  work *ret; // [sp+1Ch] [bp+14h]

  rd_lock_0(&cgpu->qlock, "cgminer.c", "find_queued_work_bymidstate", 9365);
  ret = _find_work_bymidstate(cgpu->queued_work, midstate, midstatelen, data, offset, datalen);
  rd_unlock_0(&cgpu->qlock, "cgminer.c", "find_queued_work_bymidstate", 9367);
  return ret;
}
