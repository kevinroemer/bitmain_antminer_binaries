int __fastcall minecoin(int a1, int a2, int a3, int a4)
{
  char *v6; // r1
  int v7; // r8
  _DWORD *v8; // r7
  _DWORD *v9; // r0
  _DWORD *v10; // r9
  _DWORD *v11; // r0
  char **v12; // r0
  int result; // r0

  message((unsigned int *)a1, 78, 0, 0, a4);
  v6 = ",\"COIN\":[";
  if ( !a4 )
  {
    v6 = "COIN,";
  }

  v7 = io_add((unsigned int *)a1, v6);
  v8 = api_add_data_full(nullptr, "Hash Method", 2, "sha256", 0);
  if ( pthread_mutex_lock(&ch_lock) )
  {
    mutex_lock_part_3_constprop_27("minecoin", 3777);
  }

  rd_lock_constprop_25(&stru_80CC34, "minecoin", 3777);
  if ( pthread_mutex_unlock(&ch_lock) )
  {
    mutex_unlock_noyield_part_5_constprop_32("minecoin", 3777);
  }

  v9 = api_add_data_full(v8, "Current Block Time", 15, (const char *)&block_timeval, 1);
  v10 = api_add_data_full(v9, "Current Block Hash", 1, current_hash, 1);
  if ( pthread_rwlock_unlock(&stru_80CC34) )
  {
    rw_unlock_part_4_constprop_30("minecoin", 3780);
  }

  selective_yield();
  v11 = api_add_data_full(v10, "LP", 14, &have_longpoll, 0);
  v12 = (char **)api_add_data_full(v11, "Network Difficulty", 24, (const char *)&current_diff, 1);
  result = print_data((unsigned int *)a1, v12, a4, 0);
  if ( (a4 & v7) != 0 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
