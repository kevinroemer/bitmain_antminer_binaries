void __fastcall cgsem_init(cgsem_t *cgsem, const char *file, const char *func, const int line)
{
  int v7; // r4
  int *v8; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v7 = sem_init(cgsem, 0, 0);
  if ( v7 )
  {
    v8 = _errno_location();
    snprintf(tmp42, 2048u, "Failed to sem_init ret=%d errno=%d in %s %s():%d", v7, *v8, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }
}
