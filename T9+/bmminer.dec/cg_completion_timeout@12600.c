bool __fastcall cg_completion_timeout(void *fn, void *fnarg, int timeout)
{
  cgsem_t *v6; // r4
  _BOOL4 v7; // r5
  pthread_t pthread[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = (cgsem_t *)cgmalloc(24u, "util.c", "cg_completion_timeout", 3477);
  cgsem_init(v6, "util.c", "cg_completion_timeout", 3478);
  *(&v6[1].__align + 1) = (int)fnarg;
  v6[1].__align = (int)fn;
  pthread_create(pthread, nullptr, completion_thread, v6);
  v7 = cgsem_mswait(v6, timeout, "util.c", "cg_completion_timeout", 3484) != 0;
  if ( v7 )
  {
    pthread_cancel(pthread[0]);
  }
  else
  {
    pthread_join(pthread[0], nullptr);
    free(v6);
  }

  return !v7;
}
