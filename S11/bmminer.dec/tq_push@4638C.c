int __fastcall tq_push(int a1, int a2)
{
  _DWORD *v4; // r6
  _DWORD *v5; // r4
  _DWORD *v6; // r3
  int v7; // r8
  int v8; // r0

  v4 = cgcalloc(1u, 12u, "util.c", "tq_push", 1129);
  *v4 = a2;
  v5 = v4 + 1;
  v4[1] = v4 + 1;
  v4[2] = v4 + 1;
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 12)) )
  {
    mutex_lock_part_1_constprop_16("tq_push", 1133);
  }

  if ( *(_BYTE *)(a1 + 8) )
  {
    v7 = 0;
    free(v4);
  }
  else
  {
    v6 = *(_DWORD **)(a1 + 4);
    v7 = 1;
    *(_DWORD *)(a1 + 4) = v5;
    v4[1] = a1;
    v4[2] = v6;
    *v6 = v5;
  }

  pthread_cond_signal((pthread_cond_t *)(a1 + 40));
  v8 = mutex_unlock_noyield_constprop_15((pthread_mutex_t *)(a1 + 12), "tq_push", 1146);
  selective_yield(v8);
  return v7;
}
