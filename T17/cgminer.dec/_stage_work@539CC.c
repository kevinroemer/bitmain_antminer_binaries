void __cdecl stage_work(work *work)
{
  char tmp42[2048]; // [sp+8h] [bp-804h] BYREF

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "Pushing work from pool %d to hash queue", work->pool->pool_no);
    applog(7, tmp42, 0);
  }

  work->work_block = work_block;
  test_work_current(work);
  ++work->pool->works;
  hash_push(work);
}
