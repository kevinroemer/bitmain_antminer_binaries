int __fastcall wr_unlock_constprop_78(pthread_rwlock_t *a1, const char *a2, int a3)
{
  if ( pthread_rwlock_unlock(a1) )
  {
    rw_unlock_part_40_constprop_79(a2, a3);
  }

  return selective_yield();
}
