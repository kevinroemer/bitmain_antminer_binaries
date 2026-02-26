void *__cdecl bitmain_scanhash(void *arg)
{
  unsigned int v1; // r3
  __int64 v2; // r2
  unsigned __int8 midstate[32]; // [sp+28h] [bp+8h] BYREF
  char tmp42[2048]; // [sp+48h] [bp+28h] BYREF
  work *work; // [sp+848h] [bp+828h] BYREF
  pool *c_pool; // [sp+84Ch] [bp+82Ch]
  pool *pool_stratum2; // [sp+850h] [bp+830h]
  pool *pool_stratum1; // [sp+854h] [bp+834h]
  pool *pool_stratum0; // [sp+858h] [bp+838h]
  unsigned int version; // [sp+85Ch] [bp+83Ch]
  unsigned int work_id; // [sp+860h] [bp+840h]
  unsigned int chain_id; // [sp+864h] [bp+844h]
  uint64_t nonce2; // [sp+868h] [bp+848h]
  unsigned int job_id; // [sp+874h] [bp+854h]
  unsigned int nonce3; // [sp+878h] [bp+858h]
  unsigned int b; // [sp+87Ch] [bp+85Ch]
  unsigned int a; // [sp+880h] [bp+860h]
  bitmain_soc_info *info; // [sp+884h] [bp+864h]
  cgpu_info *bitmain_soc; // [sp+888h] [bp+868h]
  thr_info *thr; // [sp+88Ch] [bp+86Ch]
  pool *pool; // [sp+890h] [bp+870h]
  int i; // [sp+894h] [bp+874h]

  thr = (thr_info *)arg;
  bitmain_soc = *((cgpu_info **)arg + 9);
  info = (bitmain_soc_info *)bitmain_soc->device_data;
  a = 0;
  b = 0;
  h = 0;
  pthread_mutex_lock(&nonce_mutex);
  cg_rlock_1(&info->update_lock, "driver-btm-soc.c", "bitmain_scanhash", 12170);
  while ( nonce_read_out.nonce_num )
  {
    nonce3 = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].nonce3;
    job_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].job_id;
    nonce2 = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].nonce2;
    chain_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].chain_num;
    work_id = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].work_id;
    version = (nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version << 24)
            | HIBYTE(nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version)
            | ((nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version & 0xFF0000) >> 8)
            | ((nonce_read_out.nonce_buffer[nonce_read_out.p_rd].header_version & 0xFF00) << 8);
    memset(midstate, 0, sizeof(midstate));
    for ( i = 0; i <= 31; ++i )
    {
      midstate[4 * (7 - i / 4) + i % 4] = nonce_read_out.nonce_buffer[nonce_read_out.p_rd].midstate[i];
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s:chain_id:%d   job_id:0x%x   work_id:0x%x   nonce2:0x%llx   nonce3:0x%x   version:0x%x\n",
        "bitmain_scanhash",
        chain_id,
        job_id,
        work_id,
        nonce2,
        nonce3,
        version);
      applog(7, tmp42, 0);
    }

    pool_stratum0 = &info->pool0;
    pool_stratum1 = &info->pool1;
    pool_stratum2 = &info->pool2;
    if ( nonce_read_out.p_rd > 509 )
    {
      nonce_read_out.p_rd = 0;
    }
    else
    {
      ++nonce_read_out.p_rd;
    }

    --nonce_read_out.nonce_num;
    if ( nonce3 == last_nonce3_15410 && work_id == last_workid_15411 )
    {
      if ( dev->chain_exist[chain_id] == 1 )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: recv same nonce ...\n", "bitmain_scanhash");
          applog(7, tmp42, 0);
        }

LABEL_x1016:
        inc_hw_errors(thr);
        ++dev->chain_hw[chain_id];
      }
    }
    else
    {
      last_nonce3_15410 = nonce3;
      last_workid_15411 = work_id;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s: Chain ID J%d ...\n", "bitmain_scanhash", chain_id + 1);
        applog(7, tmp42, 0);
      }

      if ( given_id - 2 <= job_id || given_id >= job_id )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(
            tmp42,
            2048u,
            "%s: given_id:%d job_id:%d switch:%d  ...\n",
            "bitmain_scanhash",
            given_id,
            job_id,
            given_id - job_id);
          applog(7, tmp42, 0);
        }

        v1 = given_id - job_id;
        if ( given_id - job_id == 1 )
        {
          pool = pool_stratum1;
          goto LABEL_x1048;
        }

        if ( !v1 )
        {
          pool = pool_stratum0;
          goto LABEL_x1048;
        }

        if ( v1 == 2 )
        {
          pool = pool_stratum2;

LABEL_x1048:
          c_pool = pools[pool->pool_no];
          get_work_by_nonce2(thr, &work, pool, c_pool, nonce2, (unsigned int)pool->ntime, version);
          h += hashtest_submit(thr, work, nonce3, midstate, pool, nonce2, chain_id);
          free_work(&work, "driver-btm-soc.c", "bitmain_scanhash", 12257);
        }
        else
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "%s: job_id non't found given=%d, job=%d...\n", "bitmain_scanhash", given_id, job_id);
            applog(7, tmp42, 0);
          }

          if ( dev->chain_exist[chain_id] == 1 )
          {
            goto LABEL_x1016;
          }
        }
      }
      else
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: job_id error ...\n", "bitmain_scanhash");
          applog(7, tmp42, 0);
        }

        if ( dev->chain_exist[chain_id] == 1 )
        {
          goto LABEL_x1016;
        }
      }
    }
  }

  cg_runlock_1(&info->update_lock, "driver-btm-soc.c", "bitmain_scanhash", 12259);
  pthread_mutex_unlock(&nonce_mutex);
  cgsleep_ms(1);
  if ( h )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: hashes %u ...\n", "bitmain_scanhash", -(int)h);
      applog(7, tmp42, 0);
    }
  }

  v2 = 4294967295LL * (unsigned int)h;
  HIDWORD(v2) -= HIDWORD(h);
  h = v2;
  return (void *)HIDWORD(v2);
}
