int __fastcall inc_dev_status(int a1, int a2)
{
  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_part_47_constprop_75("inc_dev_status", 8692);
  }

  g_max_fan = a1;
  g_max_temp = a2;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("inc_dev_status", 8695);
  }

  return selective_yield();
}
