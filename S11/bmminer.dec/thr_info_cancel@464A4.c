int __fastcall thr_info_cancel(int result)
{
  int v1; // r4
  pthread_t v2; // r0
  sem_t *v3; // r0

  if ( result )
  {
    v1 = result;
    v2 = *(_DWORD *)(result + 12);
    if ( v2 )
    {
      pthread_cancel(v2);
      v3 = (sem_t *)(v1 + 16);
      *(_DWORD *)(v1 + 12) = 0;
    }
    else
    {
      v3 = (sem_t *)(v1 + 16);
    }

    return j_sem_destroy(v3);
  }

  return result;
}
