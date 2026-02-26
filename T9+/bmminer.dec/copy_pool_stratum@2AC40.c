void __fastcall copy_pool_stratum(pool *pool_stratum, pool *pool)
{
  int merkles; // r9
  size_t coinbase_len; // r7
  cglock_t *p_data_lock; // r5
  const char *v7; // r2
  int v8; // r3
  unsigned __int8 *v9; // r0
  int v10; // r7
  unsigned __int8 *v11; // r0
  int nonce2_offset; // r1
  unsigned int n2size; // r2
  double sdiff; // d7
  unsigned int v15; // r7
  int v16; // r3
  char *v17; // r0
  int v18; // lr
  int v19; // r3
  unsigned __int8 *header_bin; // r1
  int v21; // r4
  const char *v22; // r2
  int v23; // r3
  const char *v24; // r2
  int v25; // r3
  unsigned __int8 **merkle_bin; // r11
  int v27; // r7
  unsigned __int8 *v28; // r2
  int v29; // lr
  int v30; // r0
  int v31; // r1
  int v32; // lr
  int v33; // r0
  int v34; // r1
  int v35; // r10
  unsigned __int8 *v36; // r3
  int *v37; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  merkles = pool->merkles;
  coinbase_len = pool->coinbase_len;
  if ( pool->swork.job_id )
  {
    p_data_lock = &pool_stratum->data_lock;
    if ( pthread_mutex_lock(&pool_stratum->data_lock.mutex) )
    {
      mutex_lock_3((pthread_mutex_t *)&_func___14299, (const char *)11458, v7, v8);
    }

    if ( pthread_rwlock_wrlock(&pool_stratum->data_lock.rwlock) )
    {
      v37 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
        *v37,
        "driver-btm-c5.c",
        (const char *)&_func___14299,
        11458);
      applog(3, tmp42, 1);
      quit(1);
    }

    free(pool_stratum->swork.job_id);
    free(pool_stratum->nonce1);
    free(pool_stratum->coinbase);
    if ( coinbase_len << 30 )
    {
      coinbase_len = (coinbase_len & 0xFFFFFFFC) + 4;
    }

    v9 = (unsigned __int8 *)calloc(coinbase_len, 1u);
    pool_stratum->coinbase = v9;
    if ( !v9 )
    {
      strcpy(tmp42, "Failed to calloc pool_stratum coinbase in c5");
      applog(3, tmp42, 1);
      quit(1);
    }

    memcpy(v9, pool->coinbase, coinbase_len);
    if ( pool_stratum->merkles > 0 )
    {
      v10 = 0;
      do
      {
        v11 = pool_stratum->swork.merkle_bin[v10++];
        free(v11);
      }
      while ( pool_stratum->merkles > v10 );
    }

    if ( merkles )
    {
      merkle_bin = (unsigned __int8 **)realloc(pool_stratum->swork.merkle_bin, 4 * merkles + 1);
      pool_stratum->swork.merkle_bin = merkle_bin;
      if ( merkles > 0 )
      {
        v27 = 0;
        while ( 1 )
        {
          v35 = v27;
          merkle_bin[v27] = (unsigned __int8 *)malloc(32u);
          v36 = pool_stratum->swork.merkle_bin[v27];
          if ( !v36 )
          {
            strcpy(tmp42, "Failed to malloc pool_stratum swork merkle_bin");
            applog(3, tmp42, 1);
            quit(1);
          }

          ++v27;
          v28 = pool->swork.merkle_bin[v35];
          v29 = *((_DWORD *)v28 + 1);
          v30 = *((_DWORD *)v28 + 2);
          v31 = *((_DWORD *)v28 + 3);
          *(_DWORD *)v36 = *(_DWORD *)v28;
          *((_DWORD *)v36 + 1) = v29;
          *((_DWORD *)v36 + 2) = v30;
          *((_DWORD *)v36 + 3) = v31;
          v32 = *((_DWORD *)v28 + 5);
          v33 = *((_DWORD *)v28 + 6);
          v34 = *((_DWORD *)v28 + 7);
          *((_DWORD *)v36 + 4) = *((_DWORD *)v28 + 4);
          *((_DWORD *)v36 + 5) = v32;
          *((_DWORD *)v36 + 6) = v33;
          *((_DWORD *)v36 + 7) = v34;
          if ( v27 == merkles )
          {
            break;
          }

          merkle_bin = pool_stratum->swork.merkle_bin;
        }
      }
    }

    nonce2_offset = pool->nonce2_offset;
    n2size = pool->n2size;
    sdiff = pool->sdiff;
    v15 = pool->coinbase_len;
    pool_stratum->pool_no = pool->pool_no;
    v16 = pool->merkles;
    pool_stratum->sdiff = sdiff;
    pool_stratum->nonce2_offset = nonce2_offset;
    pool_stratum->n2size = n2size;
    pool_stratum->merkles = v16;
    pool_stratum->coinbase_len = v15;
    pool_stratum->swork.job_id = _strdup(pool->swork.job_id);
    v17 = _strdup(pool->nonce1);
    v18 = *(_DWORD *)pool->ntime;
    v19 = *(_DWORD *)&pool->ntime[8];
    header_bin = pool->header_bin;
    v21 = *(_DWORD *)&pool->ntime[4];
    pool_stratum->nonce1 = v17;
    *(_DWORD *)pool_stratum->ntime = v18;
    *(_DWORD *)&pool_stratum->ntime[4] = v21;
    *(_DWORD *)&pool_stratum->ntime[8] = v19;
    memcpy(pool_stratum->header_bin, header_bin, sizeof(pool_stratum->header_bin));
    if ( pthread_rwlock_unlock(&pool_stratum->data_lock.rwlock) )
    {
      rw_unlock_2((pthread_rwlock_t *)&_func___14299, (const char *)11496, v22, v23);
    }

    if ( pthread_mutex_unlock(&p_data_lock->mutex) )
    {
      mutex_unlock_noyield_3((pthread_mutex_t *)&_func___14299, (const char *)11496, v24, v25);
    }

    selective_yield();
  }
}
