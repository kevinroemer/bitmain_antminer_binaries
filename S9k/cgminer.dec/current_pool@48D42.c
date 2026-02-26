pool *current_pool()
{
  pool *pool; // [sp+4h] [bp+4h]

  cg_rlock_0(&control_lock, "cgminer.c", "current_pool", 817);
  pool = currentpool;
  cg_runlock_0(&control_lock, "cgminer.c", "current_pool", 821);
  return pool;
}
