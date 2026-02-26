void __fastcall discard_work(work **workptr, const char *file, const char *func, const int line)
{
  work *v5; // r1
  pool *pool; // r3
  int works; // r2
  int v11; // r1
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v5 = *workptr;
  if ( *workptr )
  {
    if ( v5->clone || v5->rolls || v5->mined )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Discarded cloned or rolled work");
        applog(7, tmp42, 0);
      }
    }
    else
    {
      pool = v5->pool;
      if ( pool )
      {
        works = pool->works;
        v11 = pool->quota_used - 1;
        ++pool->discarded_work;
        pool->quota_used = v11;
        pool->works = works - 1;
      }

      ++total_discarded;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Discarded work");
        applog(7, tmp42, 0);
      }
    }

    free_work(workptr, file, func, line);
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "Discard work called with NULL work from %s %s:%d", file, func, line);
    applog(3, tmp42, 0);
  }
}
