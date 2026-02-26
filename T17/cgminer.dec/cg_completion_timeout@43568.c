bool __cdecl cg_completion_timeout(void *fn, void *fnarg, int timeout)
{
  pthread_t pthread; // [sp+1Ch] [bp-10h] BYREF
  cg_completion *cgc; // [sp+20h] [bp-Ch]
  bool ret; // [sp+27h] [bp-5h]

  ret = 0;
  cgc = (cg_completion *)cgmalloc(24u, "util.c", "cg_completion_timeout", 3747);
  cgsem_init(&cgc->cgsem, "util.c", "cg_completion_timeout", 3748);
  cgc->fn = (void (*)(void *))fn;
  cgc->fnarg = fnarg;
  pthread_create(&pthread, nullptr, (void *(*)(void *))completion_thread, cgc);
  ret = cgsem_mswait(&cgc->cgsem, timeout, "util.c", "cg_completion_timeout", 3754) != 0;
  if ( !ret )
  {
    pthread_join(pthread, nullptr);
    free(cgc);
  }
  else
  {
    pthread_cancel(pthread);
  }

  return !ret;
}
