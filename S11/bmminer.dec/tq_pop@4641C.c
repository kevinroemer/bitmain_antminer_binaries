int __fastcall tq_pop(int a1, const struct timespec *a2)
{
  pthread_mutex_t *v2; // r5
  int *v5; // r3
  _DWORD *v6; // r1
  int v7; // r4
  int v8; // r6
  int v9; // r0
  int v11; // r0

  v2 = (pthread_mutex_t *)(a1 + 12);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 12)) )
  {
    mutex_lock_part_1_constprop_16("tq_pop", 1158);
  }

  v5 = *(int **)a1;
  if ( a1 != *(_DWORD *)a1 )
  {
    goto LABEL_x434;
  }

  if ( a2 )
  {
    v11 = pthread_cond_timedwait((pthread_cond_t *)(a1 + 40), v2, a2);
  }
  else
  {
    v11 = pthread_cond_wait((pthread_cond_t *)(a1 + 40), v2);
  }

  if ( v11 )
  {
    v8 = 0;
    goto LABEL_x44C;
  }

  v5 = *(int **)a1;
  if ( *(_DWORD *)a1 == a1 )
  {
    v8 = 0;
  }
  else
  {
LABEL_x434:
    v6 = (_DWORD *)v5[1];
    v7 = *v5;
    v8 = *(v5 - 1);
    *(_DWORD *)(v7 + 4) = v6;
    *v6 = v7;
    *v5 = 0;
    v5[1] = 0;
    free(v5 - 1);
  }

LABEL_x44C:
  v9 = mutex_unlock_noyield_constprop_15(v2, "tq_pop", 1184);
  selective_yield(v9);
  return v8;
}
