int current_pool()
{
  int v0; // r4

  if ( pthread_mutex_lock(&control_lock) )
  {
    mutex_lock_part_47_constprop_75("current_pool", 816);
  }

  if ( pthread_rwlock_rdlock(&rwlock) )
  {
    rd_lock_part_39_constprop_80("current_pool", 816);
  }

  if ( pthread_mutex_unlock(&control_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("current_pool", 816);
  }

  v0 = currentpool;
  if ( pthread_rwlock_unlock(&rwlock) )
  {
    rw_unlock_part_40_constprop_79("current_pool", 820);
  }

  selective_yield();
  return v0;
}
