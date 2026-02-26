void __cdecl add_queued(cgpu_info *cgpu, work *work)
{
  wr_lock_0(&cgpu->qlock, "cgminer.c", "add_queued", 9319);
  _add_queued(cgpu, work);
  wr_unlock(&cgpu->qlock, "cgminer.c", "add_queued", 9321);
}
