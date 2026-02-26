int wake_gws()
{
  if ( pthread_mutex_lock((pthread_mutex_t *)stgd_lock) )
  {
    mutex_lock_part_47_constprop_75("wake_gws", 5291);
  }

  pthread_cond_signal(&gws_cond);
  if ( pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("wake_gws", 5293);
  }

  return selective_yield();
}
