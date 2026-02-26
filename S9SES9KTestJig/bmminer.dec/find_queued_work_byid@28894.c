work *__cdecl find_queued_work_byid(cgpu_info *cgpu, unsigned int id)
{
  work *ret; // [sp+Ch] [bp+Ch]

  rd_lock_0(&cgpu->qlock, "cgminer.c", "find_queued_work_byid", 9412);
  ret = _find_work_byid(cgpu->queued_work, id);
  rd_unlock_0(&cgpu->qlock, "cgminer.c", "find_queued_work_byid", 9414);
  return ret;
}
