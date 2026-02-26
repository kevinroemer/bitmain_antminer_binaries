void *__cdecl stratum_rthread(void *userdata)
{
  pthread_t v1; // r0
  bool v2; // nf
  int v3; // r0
  int sock; // r3
  int v5; // r0
  fd_set rd; // [sp+10h] [bp+8h] BYREF
  char tmp42[2048]; // [sp+90h] [bp+88h] BYREF
  work *work; // [sp+890h] [bp+888h] BYREF
  timeval timeout; // [sp+894h] [bp+88Ch] BYREF
  char threadname[16]; // [sp+89Ch] [bp+894h] BYREF
  int sel_ret; // [sp+8ACh] [bp+8A4h]
  fd_set *__arr; // [sp+8B0h] [bp+8A8h]
  pool *pool; // [sp+8B4h] [bp+8ACh]
  unsigned int __i; // [sp+8B8h] [bp+8B0h]
  char *s; // [sp+8BCh] [bp+8B4h]

  pool = (pool *)userdata;
  v1 = pthread_self();
  pthread_detach(v1);
  snprintf(threadname, 16u, "%d/RStratum", pool->pool_no);
  RenameThread(threadname);
  while ( !pool->removed )
  {
    if ( !sock_full(pool) && !cnx_needed(pool) )
    {
      suspend_stratum(pool);
      clear_stratum_shares(pool);
      clear_pool_work(pool);
      wait_lpcurrent(pool);
      while ( !restart_stratum(pool) )
      {
        pool_died(pool);
        if ( pool->removed )
        {
          return nullptr;
        }

        cgsleep_ms(5000);
      }
    }

    __arr = &rd;
    for ( __i = 0; __i <= 31; ++__i )
    {
      __arr->fds_bits[__i] = 0;
    }

    sock = pool->sock;
    v3 = -sock;
    v2 = -sock < 0;
    LOBYTE(sock) = sock & 0x1F;
    v5 = v3 & 0x1F;
    if ( !v2 )
    {
      sock = -v5;
    }

    rd.fds_bits[pool->sock / 32] |= 1 << sock;
    timeout.tv_sec = 90;
    timeout.tv_usec = 0;
    if ( !sock_full(pool) && (sel_ret = select(pool->sock + 1, &rd, nullptr, nullptr, &timeout), sel_ret <= 0) )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "Stratum select failed on pool %d with value %d", pool->pool_no, sel_ret);
        applog(7, tmp42, 0);
      }

      s = nullptr;
    }
    else
    {
      s = recv_line(pool);
    }

    if ( s )
    {
      stratum_resumed(pool);
      if ( !parse_method(pool, s) && !parse_stratum_response(pool, s) && !parse_version_rolling_mask(pool, s) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(tmp42, 2048u, "Unknown stratum msg: %s", s);
          applog(6, tmp42, 0);
        }
      }

      else if ( pool->swork.clean )
      {
        work = make_work();
        pool->swork.clean = 0;
        gen_stratum_work(pool, work);
        work->longpoll = 1;
        test_work_current(work);
        free_work(&work, "cgminer.c", "stratum_rthread", 7569);
      }

      free(s);
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Stratum connection to pool %d interrupted", pool->pool_no);
        applog(5, tmp42, 0);
      }

      ++pool->getfail_occasions;
      ++total_go;
      if ( !supports_resume(pool) || opt_lowmem )
      {
        clear_stratum_shares(pool);
      }

      clear_pool_work(pool);
      if ( pool == current_pool() )
      {
        restart_threads();
      }

      while ( !restart_stratum(pool) )
      {
        pool_died(pool);
        if ( pool->removed )
        {
          return nullptr;
        }

        cgsleep_ms(5000);
      }
    }
  }

  suspend_stratum(pool);
  return nullptr;
}
