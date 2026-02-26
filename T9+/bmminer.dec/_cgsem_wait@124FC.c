void __fastcall cgsem_wait(cgsem_t *cgsem, const char *file, const char *func, const int line)
{
  int v8; // r3
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  while ( sem_wait(cgsem) )
  {
    v8 = *_errno_location();
    if ( v8 != 4 )
    {
      snprintf(tmp42, 2048u, "Failed to sem_wait errno=%d cgsem=0x%p in %s %s():%d", v8, cgsem, file, func, line);
      applog(3, tmp42, 1);
      quit(1);
    }
  }
}
