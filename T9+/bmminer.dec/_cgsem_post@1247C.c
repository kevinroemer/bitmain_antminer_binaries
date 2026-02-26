void __fastcall cgsem_post(cgsem_t *cgsem, const char *file, const char *func, const int line)
{
  int *v8; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( sem_post(cgsem) )
  {
    v8 = _errno_location();
    snprintf(tmp42, 2048u, "Failed to sem_post errno=%d cgsem=0x%p in %s %s():%d", *v8, cgsem, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }
}
