int cp_prio()
{
  int prio; // [sp+4h] [bp+4h]

  cg_rlock_0(&control_lock, "cgminer.c", "cp_prio", 7390);
  prio = currentpool->prio;
  cg_runlock_0(&control_lock, "cgminer.c", "cp_prio", 7392);
  return prio;
}
