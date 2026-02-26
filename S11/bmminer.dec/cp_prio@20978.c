int cp_prio()
{
  int v0; // r4

  if ( pthread_mutex_lock(&control_lock) )
  {
    mutex_lock_part_47_constprop_75("cp_prio", 7331);
  }

  if ( pthread_rwlock_rdlock(&rwlock) )
  {
    rd_lock_part_39_constprop_80("cp_prio", 7331);
  }

  if ( pthread_mutex_unlock(&control_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("cp_prio", 7331);
  }

  v0 = *(_DWORD *)(currentpool + 4);
  if ( pthread_rwlock_unlock(&rwlock) )
  {
    rw_unlock_part_40_constprop_79("cp_prio", 7333);
  }

  selective_yield();
  return v0;
}
