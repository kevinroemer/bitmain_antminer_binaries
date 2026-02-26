int __fastcall inc_work_stats(int a1, int a2, int a3)
{
  int v6; // r6
  __int64 v7; // r0
  int v9; // r0

  if ( pthread_mutex_lock(&stats_lock) )
  {
    mutex_lock_part_47_constprop_75("inc_work_stats", 8755);
  }

  v6 = *(_DWORD *)(a1 + 36);
  v7 = *(_QWORD *)(v6 + 192) + a3;
  *(_QWORD *)&total_diff1 += a3;
  *(_QWORD *)(v6 + 192) = v7;
  if ( a2 )
  {
    *(_QWORD *)(a2 + 40) += a3;
  }
  else
  {
    v9 = current_pool();
    v6 = *(_DWORD *)(a1 + 36);
    *(_QWORD *)(v9 + 40) += a3;
  }

  *(_DWORD *)(v6 + 232) = time(nullptr);
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    mutex_unlock_noyield_part_48_constprop_77("inc_work_stats", 8769);
  }

  return selective_yield();
}
