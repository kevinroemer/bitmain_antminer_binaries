unsigned int total_staged()
{
  unsigned int ret; // [sp+4h] [bp+4h]

  mutex_lock_0(stgd_lock, "cgminer.c", "total_staged", 2847);
  ret = _total_staged();
  mutex_unlock_0(stgd_lock, "cgminer.c", "total_staged", 2849);
  return ret;
}
