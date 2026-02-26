work *__cdecl clone_queued_work_byid(cgpu_info *cgpu, unsigned int id)
{
  work *work; // [sp+8h] [bp+8h]
  work *ret; // [sp+Ch] [bp+Ch]

  ret = nullptr;
  rd_lock_0(&cgpu->qlock, "cgminer.c", "clone_queued_work_byid", 9424);
  work = _find_work_byid(cgpu->queued_work, id);
  if ( work )
  {
    ret = copy_work_noffset(work, 0);
  }

  rd_unlock_0(&cgpu->qlock, "cgminer.c", "clone_queued_work_byid", 9428);
  return ret;
}
