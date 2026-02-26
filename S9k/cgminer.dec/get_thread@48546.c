thr_info *__cdecl get_thread(int thr_id)
{
  thr_info *thr; // [sp+Ch] [bp+Ch]

  rd_lock_0(&mining_thr_lock, "cgminer.c", "get_thread", 588);
  thr = _get_thread(thr_id);
  rd_unlock_0(&mining_thr_lock, "cgminer.c", "get_thread", 590);
  return thr;
}
