int __fastcall get_work_by_nonce2(int *a1, int *a2, int a3, int a4, int a5, int a6, unsigned int a7)
{
  pthread_mutex_t *v8; // r6
  int v12; // r9
  unsigned int v13; // r2
  unsigned int v14; // r1
  int v15; // r2
  int v16; // r3
  int result; // r0

  v8 = (pthread_mutex_t *)(a3 + 212);
  *a2 = make_work();
  v12 = *a1;
  if ( pthread_mutex_lock(v8) )
  {
    mutex_lock_part_47_constprop_75("get_work_by_nonce2", 8235);
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(a3 + 236)) )
  {
    wr_lock_part_54_constprop_73("get_work_by_nonce2", 8235);
  }

  v13 = bswap32(a7);
  *(_DWORD *)(a3 + 624) = a5;
  *(_DWORD *)(a3 + 628) = a6;
  a7 = v13;
  cg_memcpy(a3 + 1580, &a7, 4, "cgminer.c", "get_work_by_nonce2", 8239);
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(a3 + 236)) )
  {
    rw_unlock_part_40_constprop_79("get_work_by_nonce2", 8240);
  }

  if ( pthread_mutex_unlock(v8) )
  {
    mutex_unlock_noyield_part_48_constprop_77("get_work_by_nonce2", 8240);
  }

  selective_yield();
  gen_stratum_work(a3, *a2);
  v14 = a7;
  v15 = work_block;
  *(_DWORD *)(*a2 + 260) = a4;
  v16 = *a2;
  result = *(_DWORD *)(*a2 + 260);
  *(_DWORD *)(v16 + 336) = v15;
  *(_DWORD *)(v16 + 256) = v12;
  ++*(_DWORD *)(result + 68);
  *(_BYTE *)(v16 + 272) = 1;
  *(_DWORD *)(v16 + 444) = v14;
  return result;
}
