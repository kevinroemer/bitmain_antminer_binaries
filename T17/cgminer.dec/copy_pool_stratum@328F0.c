void __cdecl copy_pool_stratum(pool *pool_stratum, pool *pool)
{
  uint16_t v2; // r0
  unsigned __int8 **v3; // r4
  uint16_t crc; // [sp+16h] [bp-1Eh]
  uint16_t job_id_len; // [sp+18h] [bp-1Ch]
  unsigned int coinbase_len; // [sp+1Ch] [bp-18h]
  int merkles; // [sp+20h] [bp-14h]
  int i; // [sp+24h] [bp-10h]
  int ia; // [sp+24h] [bp-10h]

  merkles = pool->merkles;
  coinbase_len = pool->coinbase_len;
  if ( pool->swork.job_id )
  {
    if ( !pool_stratum->swork.job_id
      || (v2 = strlen(pool->swork.job_id),
          crc = CRC16((const uint8_t *)pool->swork.job_id, v2),
          job_id_len = strlen(pool_stratum->swork.job_id),
          crc != CRC16((const uint8_t *)pool_stratum->swork.job_id, job_id_len)) )
    {
      cg_wlock(&pool_stratum->data_lock, "driver-btm-soc.c", "copy_pool_stratum", 8299);
      free(pool_stratum->swork.job_id);
      free(pool_stratum->nonce1);
      free(pool_stratum->coinbase);
      pool_stratum->coinbase = (unsigned __int8 *)cgcalloc(
                                                    coinbase_len,
                                                    1u,
                                                    "driver-btm-soc.c",
                                                    "copy_pool_stratum",
                                                    8304);
      memcpy(pool_stratum->coinbase, pool->coinbase, coinbase_len);
      for ( i = 0; i < pool_stratum->merkles; ++i )
      {
        free(pool_stratum->swork.merkle_bin[i]);
      }

      if ( merkles )
      {
        pool_stratum->swork.merkle_bin = (unsigned __int8 **)cgrealloc(
                                                               pool_stratum->swork.merkle_bin,
                                                               4 * merkles + 1,
                                                               "driver-btm-soc.c",
                                                               "copy_pool_stratum",
                                                               8312);
        for ( ia = 0; ia < merkles; ++ia )
        {
          v3 = &pool_stratum->swork.merkle_bin[ia];
          *v3 = (unsigned __int8 *)cgmalloc(32u, "driver-btm-soc.c", "copy_pool_stratum", 8315);
          memcpy(pool_stratum->swork.merkle_bin[ia], pool->swork.merkle_bin[ia], 32u);
        }
      }

      pool_stratum->pool_no = pool->pool_no;
      pool_stratum->sdiff = pool->sdiff;
      pool_stratum->coinbase_len = pool->coinbase_len;
      pool_stratum->nonce2_offset = pool->nonce2_offset;
      pool_stratum->n2size = pool->n2size;
      pool_stratum->merkles = pool->merkles;
      pool_stratum->swork.job_id = strdup(pool->swork.job_id);
      pool_stratum->nonce1 = strdup(pool->nonce1);
      memcpy(pool_stratum->ntime, pool->ntime, sizeof(pool_stratum->ntime));
      memcpy(pool_stratum->header_bin, pool->header_bin, sizeof(pool_stratum->header_bin));
      cg_wunlock(&pool_stratum->data_lock, "driver-btm-soc.c", "copy_pool_stratum", 8331);
    }
  }
}
