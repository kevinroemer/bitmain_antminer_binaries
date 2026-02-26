int __fastcall switchpool(unsigned int *a1, int a2, char *nptr, unsigned __int8 a4, int a5)
{
  int v5; // r2
  int v6; // r1
  unsigned int *v7; // r6
  int v9; // r7
  int v11; // r4
  unsigned __int8 v12; // [sp+18h] [bp+18h]

  if ( total_pools )
  {
    if ( nptr && *nptr )
    {
      v7 = a1;
      v9 = strtol(nptr, nullptr, 10);
      if ( pthread_mutex_lock(&control_lock) )
      {
        mutex_lock_part_3_constprop_27("switchpool", 2981);
      }

      rd_lock_constprop_25(&rwlock, "switchpool", 2981);
      if ( pthread_mutex_unlock(&control_lock) )
      {
        mutex_unlock_noyield_part_5_constprop_32("switchpool", 2981);
      }

      if ( v9 >= 0 && v9 < total_pools )
      {
        v11 = *(_DWORD *)(pools + 4 * v9);
        *(_DWORD *)(v11 + 100) = 1;
        if ( pthread_rwlock_unlock(&rwlock) )
        {
          rw_unlock_part_4_constprop_30("switchpool", 2991);
        }

        selective_yield();
        switch_pools(v11);
        v12 = a4;
        v5 = v9;
        a1 = v7;
        v6 = 27;
      }
      else
      {
        if ( pthread_rwlock_unlock(&rwlock) )
        {
          rw_unlock_part_4_constprop_30("switchpool", 2984);
        }

        selective_yield();
        v12 = a4;
        v5 = v9;
        a1 = v7;
        v6 = 26;
      }
    }
    else
    {
      v12 = a4;
      v5 = 0;
      v6 = 25;
    }
  }
  else
  {
    v12 = a4;
    v5 = 0;
    v6 = 8;
  }

  return message(a1, v6, v5, 0, v12);
}
