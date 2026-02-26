uint64_t __cdecl hashtest_submit(
        thr_info *thr,
        work *work,
        unsigned int nonce,
        unsigned __int8 *midstate,
        pool *pool,
        uint64_t nonce2,
        unsigned int chain_id)
{
  unsigned int v7; // r1
  unsigned int v8; // r2
  unsigned int v9; // r3
  unsigned int v10; // r1
  unsigned int v11; // r2
  unsigned int v12; // r3
  unsigned int v14; // r4
  unsigned int noncea; // [sp+3Ch] [bp+24h] BYREF
  work *worka; // [sp+40h] [bp+28h]
  thr_info *thra; // [sp+44h] [bp+2Ch]
  char tmp42[2048]; // [sp+48h] [bp+30h] BYREF
  sha2_context ctx; // [sp+848h] [bp+830h] BYREF
  unsigned __int8 hash2[32]; // [sp+930h] [bp+918h] BYREF
  unsigned __int8 hash1[34]; // [sp+950h] [bp+938h] BYREF
  unsigned __int8 which_core_nonce; // [sp+972h] [bp+95Ah]
  unsigned __int8 which_asic_nonce; // [sp+973h] [bp+95Bh]
  unsigned int *hash2_32; // [sp+974h] [bp+95Ch]
  uint64_t tmp_net_diff; // [sp+978h] [bp+960h]
  uint64_t tmp_pool_diff; // [sp+980h] [bp+968h]
  uint64_t hashes; // [sp+988h] [bp+970h]
  int i; // [sp+994h] [bp+97Ch]

  thra = thr;
  worka = work;
  noncea = nonce;
  hashes = 0;
  if ( (unsigned __int64)work->sdiff != pool_diff_15363 )
  {
    pool_diff_15363 = (unsigned __int64)worka->sdiff;
    pool_diff_bit_15365 = 0;
    tmp_pool_diff = pool_diff_15363;
    while ( tmp_pool_diff )
    {
      tmp_pool_diff >>= 1;
      ++pool_diff_bit_15365;
    }

    --pool_diff_bit_15365;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: pool_diff:%d work_diff:%d pool_diff_bit:%d ...\n",
        "hashtest_submit",
        (_DWORD)pool_diff_15363,
        HIDWORD(pool_diff_15363),
        LODWORD(worka->sdiff));
      applog(7, tmp42, 0);
    }
  }

  if ( (unsigned __int64)current_diff != net_diff_15364 )
  {
    net_diff_15364 = (unsigned __int64)current_diff;
    net_diff_bit_15366 = 0;
    tmp_net_diff = (unsigned __int64)current_diff;
    while ( tmp_net_diff )
    {
      tmp_net_diff >>= 1;
      ++net_diff_bit_15366;
    }

    --net_diff_bit_15366;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s:net_diff:%d current_diff:%d net_diff_bit %d ...\n",
        "hashtest_submit",
        (_DWORD)net_diff_15364,
        HIDWORD(net_diff_15364),
        LODWORD(current_diff));
      applog(7, tmp42, 0);
    }
  }

  hash2_32 = (unsigned int *)hash1;
  v7 = *(_DWORD *)&worka->midstate[4];
  v8 = *(_DWORD *)&worka->midstate[8];
  v9 = *(_DWORD *)&worka->midstate[12];
  ctx.state[0] = *(_DWORD *)worka->midstate;
  ctx.state[1] = v7;
  ctx.state[2] = v8;
  ctx.state[3] = v9;
  v10 = *(_DWORD *)&worka->midstate[20];
  v11 = *(_DWORD *)&worka->midstate[24];
  v12 = *(_DWORD *)&worka->midstate[28];
  ctx.state[4] = *(_DWORD *)&worka->midstate[16];
  ctx.state[5] = v10;
  ctx.state[6] = v11;
  ctx.state[7] = v12;
  ctx.total[0] = 80;
  ctx.total[1] = 0;
  memcpy(hash1, &worka->data[64], 12u);
  flip_swab(ctx.buffer, hash1, 12u);
  memcpy(hash1, &noncea, 4u);
  flip_swab(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32_0(hash1, hash2);
  if ( hash2_32[7] )
  {
    if ( dev->chain_exist[chain_id] == 1 )
    {
      inc_hw_errors(thra);
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "[%s] chain[%d] nonce fail\n", "hashtest_submit", chain_id);
        applog(7, tmp42, 0);
      }

      ++dev->chain_hw[chain_id];
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: HASH2_32[7] != 0", "hashtest_submit");
      applog(7, tmp42, 0);
    }

    return 0;
  }
  else
  {
    for ( i = 0;
          i <= 6
       && !((hash2_32[6 - i] << 24)
          | HIBYTE(hash2_32[6 - i])
          | ((hash2_32[6 - i] & 0xFF0000) >> 8)
          | ((hash2_32[6 - i] & 0xFF00) << 8));
          ++i )
    {
      ;
    }

    if ( i >= pool_diff_bit_15365 >> 5 )
    {
      which_asic_nonce = noncea >> (dev->check_bit + 24);
      which_core_nonce = noncea;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: chain %d which_asic_nonce %d which_core_nonce %d",
          "hashtest_submit",
          chain_id,
          which_asic_nonce,
          which_core_nonce);
        applog(7, tmp42, 0);
      }

      ++dev->chain_asic_nonce[chain_id][which_asic_nonce];
      v14 = hash2_32[-(unsigned int)(pool_diff_bit_15365 >> 5) + 6];
      if ( (HIBYTE(v14) | ((v14 & 0xFF0000) >> 8) | ((v14 & 0xFF00) << 8) | (v14 << 24)) >= 4294967295u >> (pool_diff_bit_15365 & 0x1F) )
      {
        if ( (HIBYTE(hash2_32[6]) | ((hash2_32[6] & 0xFF0000) >> 8) | ((hash2_32[6] & 0xFF00) << 8) | (hash2_32[6] << 24)) <= 16777214 )
        {
          hashes += 256LL;
          h_each_chain[chain_id] += 256LL;
        }
      }
      else
      {
        hashes += 256LL;
        if ( current_diff != 0.0 )
        {
          for ( i = 0;
                i < net_diff_bit_15366 >> 5
             && !((hash2_32[6 - i] << 24)
                | HIBYTE(hash2_32[6 - i])
                | ((hash2_32[6 - i] & 0xFF0000) >> 8)
                | ((hash2_32[6 - i] & 0xFF00) << 8));
                ++i )
          {
            ;
          }
        }

        submit_nonce(thra, worka, noncea);
      }
    }

    return hashes;
  }
}
