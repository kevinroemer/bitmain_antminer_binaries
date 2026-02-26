void __cdecl cgsem_init(cgsem_t *cgsem, const char *file, const char *func, const int line)
{
  int *v4; // r0
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  int ret; // [sp+824h] [bp+814h]

  ret = sem_init(cgsem, 0, 0);
  if ( ret )
  {
    v4 = _errno_location();
    snprintf(tmp42, 2048u, "Failed to sem_init ret=%d errno=%d in %s %s():%d", ret, *v4, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }
}
