void __fastcall free_work(work **workptr, const char *file, const char *func, const int line)
{
  work *v5; // r4

  v5 = *workptr;
  if ( *workptr )
  {
    clean_work(*workptr);
    free(v5);
    *workptr = nullptr;
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    free_work_0((work **)file, func, (const char *)line, line);
  }
}
