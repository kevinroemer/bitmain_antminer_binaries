int __fastcall pool_tclear(int a1, _BYTE *a2)
{
  pthread_mutex_t *v2; // r4
  pthread_mutex_t *v4; // r0
  int v5; // r4

  v2 = (pthread_mutex_t *)(a1 + 188);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 188)) )
  {
    mutex_lock_part_47_constprop_75("pool_tclear", 801);
  }

  v4 = v2;
  v5 = (unsigned __int8)*a2;
  *a2 = 0;
  if ( pthread_mutex_unlock(v4) )
  {
    mutex_unlock_noyield_part_48_constprop_77("pool_tclear", 806);
  }

  selective_yield();
  return v5;
}
