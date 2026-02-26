void __cdecl discard_work(work **workptr, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+1Ch] [bp+14h] BYREF
  work *work; // [sp+81Ch] [bp+814h]

  work = *workptr;
  if ( work )
  {
    if ( !work->clone && !work->rolls && !work->mined )
    {
      if ( work->pool )
      {
        ++work->pool->discarded_work;
        --work->pool->quota_used;
        --work->pool->works;
      }

      ++total_discarded;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Discarded work");
        applog(7, tmp42, 0);
      }
    }

    else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Discarded cloned or rolled work");
      applog(7, tmp42, 0);
    }

    free_work(workptr, file, func, line);
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "Discard work called with NULL work from %s %s:%d", file, func, line);
    applog(3, tmp42, 0);
  }
}
