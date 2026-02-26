int cp_prio()
{
  int prio; // [sp+4h] [bp-8h]

  cg_rlock_0(&control_lock, "cgminer.c", "cp_prio", 7387);
  prio = currentpool->prio;
  cg_runlock_0(&control_lock, "cgminer.c", "cp_prio", 7389);
  return prio;
}
