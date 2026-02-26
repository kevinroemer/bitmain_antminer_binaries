void __cdecl free_work(work **workptr, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+1Ch] [bp+14h] BYREF
  work *work; // [sp+81Ch] [bp+814h]

  work = *workptr;
  if ( work )
  {
    clean_work(work);
    free(work);
    *workptr = nullptr;
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "Free work called with NULL work from %s %s:%d", file, func, line);
    applog(3, tmp42, 0);
  }
}
