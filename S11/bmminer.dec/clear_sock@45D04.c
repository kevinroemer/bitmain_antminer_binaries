int __fastcall clear_sock(int a1)
{
  pthread_mutex_t *v1; // r5
  int v3; // r0
  int v4; // r0
  int result; // r0
  _BYTE *v6; // r3

  v1 = (pthread_mutex_t *)(a1 + 704);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 704)) )
  {
    mutex_lock_part_1_constprop_16("clear_sock", 1765);
  }

  do
  {
    v3 = *(_DWORD *)(a1 + 588);
  }
  while ( v3 && recv(v3, *(void **)(a1 + 592), 8188u, 0) > 0 );

  v4 = mutex_unlock_noyield_constprop_15(v1, "clear_sock", 1774);
  result = selective_yield(v4);
  v6 = *(_BYTE **)(a1 + 592);
  if ( v6 )
  {
    *v6 = 0;
  }

  return result;
}
