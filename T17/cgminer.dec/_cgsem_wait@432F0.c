void __cdecl cgsem_wait(cgsem_t *cgsem, const char *file, const char *func, const int line)
{
  int *v4; // r0
  char tmp42[2048]; // [sp+20h] [bp-804h] BYREF

  while ( sem_wait(cgsem) )
  {
    if ( !interrupted() )
    {
      v4 = _errno_location();
      snprintf(tmp42, 2048u, "Failed to sem_wait errno=%d cgsem=0x%p in %s %s():%d", *v4, cgsem, file, func, line);
      applog(3, tmp42, 1);
      quit(1);
    }
  }
}
