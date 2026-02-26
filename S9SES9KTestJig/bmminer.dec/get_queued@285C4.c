work *__cdecl get_queued(cgpu_info *cgpu)
{
  work *work; // [sp+Ch] [bp+Ch]

  wr_lock_0(&cgpu->qlock, "cgminer.c", "get_queued", 9310);
  work = _get_queued(cgpu);
  wr_unlock(&cgpu->qlock, "cgminer.c", "get_queued", 9312);
  return work;
}
