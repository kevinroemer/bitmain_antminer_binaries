bool __cdecl stratum_works(pool *pool)
{
  char tmp42[2048]; // [sp+10h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Testing pool %d stratum %s", pool->pool_no, pool->stratum_url);
    applog(6, tmp42, 0);
  }

  return extract_sockaddr(pool->stratum_url, &pool->sockaddr_url, &pool->stratum_port) && initiate_stratum(pool);
}
