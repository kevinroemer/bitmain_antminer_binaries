int __fastcall get_thread(int a1)
{
  int v2; // r4

  if ( pthread_rwlock_rdlock(&mining_thr_lock) )
  {
    rd_lock_part_39_constprop_80("get_thread", 587);
  }

  v2 = *(_DWORD *)(mining_thr + 4 * a1);
  if ( pthread_rwlock_unlock(&mining_thr_lock) )
  {
    rw_unlock_part_40_constprop_79("get_thread", 589);
  }

  selective_yield();
  return v2;
}
