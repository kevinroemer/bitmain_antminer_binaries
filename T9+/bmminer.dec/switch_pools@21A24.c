void __fastcall switch_pools(pool *selected)
{
  const char *v2; // r2
  int v3; // r3
  const char *v4; // r2
  int v5; // r3
  pool *v6; // r7
  int pool_no; // r8
  int prio; // r4
  pool **v9; // r3
  pool **v10; // r0
  int v11; // r1
  int v12; // t1
  int v13; // r2
  bool v14; // cc
  int v15; // r2
  char v16; // r3
  int v17; // r3
  int v18; // r4
  int v19; // r0
  pool *v20; // r10
  pool *v21; // r4
  const char *v22; // r2
  int v23; // r3
  const char *v24; // r2
  int v25; // r3
  const char *v26; // r2
  int v27; // r3
  const char *v28; // r2
  int v29; // r3
  int v30; // r10
  pool **v31; // r11
  int v32; // r5
  int v33; // r9
  int v34; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&control_lock.mutex) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13731, (const char *)5143, v2, v3);
  }

  if ( pthread_rwlock_wrlock(&control_lock.rwlock) )
  {
    wr_lock_0((pthread_rwlock_t *)&_func___13731, (const char *)5143, v4, v5);
  }

  v6 = currentpool;
  pool_no = currentpool->pool_no;
  if ( selected && (prio = selected->prio) != 0 )
  {
    if ( total_pools > 0 )
    {
      v9 = pools;
      v10 = &pools[total_pools];
      while ( 1 )
      {
        v12 = (int)*v9++;
        v11 = v12;
        v13 = *(_DWORD *)(v12 + 4);
        v14 = v13 < prio;
        v15 = v13 + 1;
        if ( v14 )
        {
          *(_DWORD *)(v11 + 4) = v15;
        }

        if ( v9 == v10 )
        {
          break;
        }

        prio = selected->prio;
      }
    }

    selected->prio = 0;
    v16 = pool_strategy_0;
    if ( (unsigned int)pool_strategy_0 > pool_strategy::POOL_BALANCE )
    {
      goto LABEL_xAD2;
    }
  }
  else
  {
    v16 = pool_strategy_0;
    if ( (unsigned int)pool_strategy_0 > pool_strategy::POOL_BALANCE )
    {
      goto LABEL_xAD2;
    }
  }

  v17 = 1 << v16;
  if ( (v17 & 0x19) != 0 )
  {
    if ( total_pools > 0 )
    {
      v18 = 0;
      while ( 1 )
      {
        v19 = v18++;
        v20 = priority_pool(v19);
        if ( !pool_unusable(v20) )
        {
          break;
        }

        if ( total_pools <= v18 )
        {
          goto LABEL_xAD2;
        }
      }

      v21 = pools[v20->pool_no];
      goto LABEL_xADA;
    }

LABEL_xAD2:
    v21 = pools[pool_no];
    goto LABEL_xADA;
  }

  if ( (v17 & 6) == 0 )
  {
    goto LABEL_xAD2;
  }

  if ( selected && !selected->idle )
  {
    v21 = pools[selected->pool_no];
    goto LABEL_xADA;
  }

  v30 = total_pools;
  if ( total_pools <= 1 )
  {
    goto LABEL_xAD2;
  }

  v31 = pools;
  v32 = pool_no;
  v33 = 1;
  while ( 1 )
  {
    ++v32;
    ++v33;
    v34 = v32;
    if ( v32 >= v30 )
    {
      v32 = 0;
      v34 = 0;
    }

    v21 = v31[v34];
    if ( !pool_unusable(v21) )
    {
      break;
    }

    if ( v33 == v30 )
    {
      v21 = v31[pool_no];
      break;
    }
  }

LABEL_xADA:
  currentpool = v21;
  if ( pthread_rwlock_unlock(&control_lock.rwlock) )
  {
    rw_unlock_1((pthread_rwlock_t *)&_func___13731, (const char *)5224, v22, v23);
  }

  if ( pthread_mutex_unlock(&control_lock.mutex) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13731, (const char *)5224, v24, v25);
  }

  selective_yield();
  if ( v6 != v21 && pool_strategy_0 != pool_strategy::POOL_LOADBALANCE && pool_strategy_0 != pool_strategy::POOL_BALANCE )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Switching to pool %d %s", v21->pool_no, v21->rpc_url);
      applog(4, tmp42, 0);
    }

    clear_pool_work(v6);
  }

  if ( pthread_mutex_lock(&lp_lock) )
  {
    mutex_lock_2((pthread_mutex_t *)&_func___13731, (const char *)5232, v26, v27);
  }

  pthread_cond_broadcast(&lp_cond);
  if ( pthread_mutex_unlock(&lp_lock) )
  {
    mutex_unlock_noyield_2((pthread_mutex_t *)&_func___13731, (const char *)5234, v28, v29);
  }

  selective_yield();
}
