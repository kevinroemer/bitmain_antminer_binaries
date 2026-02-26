int __fastcall mutex_unlock_constprop_76(pthread_mutex_t *a1, const char *a2, int a3)
{
  if ( pthread_mutex_unlock(a1) )
  {
    mutex_unlock_noyield_part_48_constprop_77(a2, a3);
  }

  return selective_yield();
}
