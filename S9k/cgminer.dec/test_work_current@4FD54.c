bool __cdecl test_work_current(work *work)
{
  const char *v2; // r3
  pool *v3; // r4
  const char *v4; // r3
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  uint32_t height; // [sp+810h] [bp+808h] BYREF
  char hexstr[68]; // [sp+814h] [bp+80Ch] BYREF
  unsigned __int8 bedata[35]; // [sp+858h] [bp+850h] BYREF
  uint8_t cb_height_sz; // [sp+87Bh] [bp+873h]
  unsigned __int8 *bin_height; // [sp+87Ch] [bp+874h]
  pool *pool; // [sp+880h] [bp+878h]
  bool ret; // [sp+887h] [bp+87Fh]

  pool = work->pool;
  ret = 1;
  bin_height = pool->coinbase + 43;
  cb_height_sz = *(bin_height - 1);
  height = 0;
  if ( !work->mandatory )
  {
    swap256(bedata, &work->data[4]);
    _bin2hex(hexstr, bedata, 32u);
    if ( cb_height_sz <= 4u )
    {
      cg_memcpy(&height, bin_height, cb_height_sz, "cgminer.c", "test_work_current", 5627);
      height = _uint32_identity_0(height) - 1;
    }

    cg_wlock_1(&pool->data_lock, "cgminer.c", "test_work_current", 5632);
    if ( pool->swork.clean )
    {
      pool->swork.clean = 0;
      work->longpoll = 1;
    }

    cg_wunlock_1(&pool->data_lock, "cgminer.c", "test_work_current", 5640);
    if ( !block_exists(hexstr, bedata, work) )
    {
      cg_memcpy(pool->prev_block, bedata, 32u, "cgminer.c", "test_work_current", 5648);
      if ( new_blocks == 1 )
      {
        ret = 0;

out:
        work->longpoll = 0;
        return ret;
      }

      work->work_block = ++work_block;
      if ( work->longpoll )
      {
        if ( work->stratum )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "Stratum from pool %d detected new block at height %d", pool->pool_no, height);
            applog(5, tmp42, 0);
          }
        }

        else if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          if ( work->gbt )
          {
            v2 = "GBT ";
          }
          else
          {
            v2 = byte_8A828;
          }

          snprintf(tmp42, 2048u, "%sLONGPOLL from pool %d detected new block", v2, work->pool->pool_no);
          applog(5, tmp42, 0);
        }
      }

      else if ( have_longpoll && !pool->gbt_solo )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          strcpy(tmp42, "New block detected on network before pool notification");
          applog(5, tmp42, 0);
        }
      }

      else if ( !pool->gbt_solo && (use_syslog || opt_log_output || opt_log_level > 4) )
      {
        strcpy(tmp42, "New block detected on network");
        applog(5, tmp42, 0);
      }
    }
    else
    {
      if ( memcmp(pool->prev_block, bedata, 32u) )
      {
        if ( !memcmp(bedata, current_block, 32u) )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf(tmp42, 2048u, "Pool %d now up to date at height %d", pool->pool_no, height);
            applog(6, tmp42, 0);
          }

          cg_memcpy(pool->prev_block, bedata, 32u, "cgminer.c", "test_work_current", 5698);
        }
        else
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "Stale data from pool %d at height %d", pool->pool_no, height);
            applog(7, tmp42, 0);
          }

          ret = 0;
        }
      }

      if ( !work->longpoll )
      {
        goto out;
      }

      work->work_block = ++work_block;
      if ( !shared_strategy() )
      {
        v3 = work->pool;
        if ( v3 != current_pool() )
        {
          goto out;
        }
      }

      if ( work->stratum )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Stratum from pool %d requested work restart", pool->pool_no);
          applog(5, tmp42, 0);
        }
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        if ( work->gbt )
        {
          v4 = "GBT ";
        }
        else
        {
          v4 = byte_8A828;
        }

        snprintf(tmp42, 2048u, "%sLONGPOLL from pool %d requested work restart", v4, work->pool->pool_no);
        applog(5, tmp42, 0);
      }
    }

    restart_threads();
    goto out;
  }

  return ret;
}
