int total_work_inc()
{
  int ret; // [sp+4h] [bp+4h]

  cg_wlock_0(&control_lock, "cgminer.c", "total_work_inc", 2189);
  ret = total_work++;
  cg_wunlock_0(&control_lock, "cgminer.c", "total_work_inc", 2191);
  return ret;
}
