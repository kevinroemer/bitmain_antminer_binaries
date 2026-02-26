bool __fastcall cg_completion_timeout(int a1, int a2, int a3)
{
  sem_t *v6; // r4
  int v7; // r5
  pthread_t newthread[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = (sem_t *)cgmalloc(24u, "util.c", "cg_completion_timeout", 3680);
  cgsem_init(v6, "util.c", "cg_completion_timeout", 3681);
  v6[1].__align = a1;
  *(&v6[1].__align + 1) = a2;
  pthread_create(newthread, nullptr, (void *(*)(void *))completion_thread, v6);
  v7 = cgsem_mswait(v6, a3, "util.c", "cg_completion_timeout", 3687);
  if ( v7 )
  {
    pthread_cancel(newthread[0]);
    return v7 == 0;
  }
  else
  {
    pthread_join(newthread[0], nullptr);
    free(v6);
    return 1;
  }
}
