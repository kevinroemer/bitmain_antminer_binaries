int total_work_inc()
{
  uint32_t v0; // r2
  int ret; // [sp+4h] [bp-8h]

  cg_wlock_1(&control_lock, "cgminer.c", "total_work_inc", 2236);
  v0 = total_work++;
  ret = v0;
  cg_wunlock_1(&control_lock, "cgminer.c", "total_work_inc", 2238);
  return ret;
}
