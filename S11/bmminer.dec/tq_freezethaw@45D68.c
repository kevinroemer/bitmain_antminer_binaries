int __fastcall tq_freezethaw(int a1, char a2)
{
  pthread_mutex_t *v2; // r5
  int v5; // r0

  v2 = (pthread_mutex_t *)(a1 + 12);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 12)) )
  {
    mutex_lock_part_1_constprop_16("tq_freezethaw", 1108);
  }

  *(_BYTE *)(a1 + 8) = a2;
  pthread_cond_signal((pthread_cond_t *)(a1 + 40));
  v5 = mutex_unlock_noyield_constprop_15(v2, "tq_freezethaw", 1111);
  return selective_yield(v5);
}
