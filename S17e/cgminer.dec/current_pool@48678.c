pool *current_pool()
{
  pool *pool; // [sp+4h] [bp-8h]

  cg_rlock_0(&control_lock, "cgminer.c", "current_pool", 816);
  pool = currentpool;
  cg_runlock_0(&control_lock, "cgminer.c", "current_pool", 820);
  return pool;
}
