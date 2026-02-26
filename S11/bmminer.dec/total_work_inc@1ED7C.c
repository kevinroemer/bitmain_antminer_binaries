int total_work_inc()
{
  int v0; // r4

  if ( pthread_mutex_lock(&control_lock) )
  {
    mutex_lock_part_47_constprop_75("total_work_inc", 2205);
  }

  if ( pthread_rwlock_wrlock(&rwlock) )
  {
    wr_lock_part_54_constprop_73("total_work_inc", 2205);
  }

  v0 = total_work++;
  if ( pthread_rwlock_unlock(&rwlock) )
  {
    rw_unlock_part_40_constprop_79("total_work_inc", 2207);
  }

  if ( pthread_mutex_unlock(&control_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("total_work_inc", 2207);
  }

  selective_yield();
  return v0;
}
