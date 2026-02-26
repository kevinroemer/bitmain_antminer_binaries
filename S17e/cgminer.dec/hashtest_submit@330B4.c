uint64_t __cdecl hashtest_submit(
        thr_info *thr,
        work *work,
        uint32_t nonce,
        uint8_t *midstate,
        pool *pool,
        uint64_t nonce2,
        uint32_t chain_id)
{
  sha2_context ctx; // [sp+5Ch] [bp-188h] BYREF
  nonce_format_t nonce_tmp; // [sp+144h] [bp-A0h]
  unsigned __int8 hash2[32]; // [sp+148h] [bp-9Ch] BYREF
  unsigned __int8 hash1[32]; // [sp+168h] [bp-7Ch] BYREF
  FILE *pFile_3; // [sp+188h] [bp-5Ch]
  FILE *pFile_2; // [sp+18Ch] [bp-58h]
  FILE *pFile_1; // [sp+190h] [bp-54h]
  FILE *pFile_4; // [sp+194h] [bp-50h]
  unsigned __int8 which_core_nonce; // [sp+19Ah] [bp-4Ah]
  unsigned __int8 which_asic_nonce; // [sp+19Bh] [bp-49h]
  uint32_t *hash2_32; // [sp+19Ch] [bp-48h]
  FILE *pFile_0; // [sp+1A0h] [bp-44h]
  FILE *pFile; // [sp+1A4h] [bp-40h]
  uint64_t tmp_net_diff; // [sp+1A8h] [bp-3Ch]
  uint64_t tmp_pool_diff; // [sp+1B0h] [bp-34h]
  uint64_t hashes; // [sp+1B8h] [bp-2Ch]
  int i; // [sp+1C4h] [bp-20h]

  hashes = 0;
  nonce_tmp.v = nonce;
  if ( (unsigned __int64)work->sdiff != pool_diff_17072 )
  {
    pool_diff_17072 = (unsigned __int64)work->sdiff;
    pool_diff_bit_17074 = 0;
    tmp_pool_diff = pool_diff_17072;
    while ( tmp_pool_diff )
    {
      tmp_pool_diff >>= 1;
      ++pool_diff_bit_17074;
    }

    --pool_diff_bit_17074;
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: pool_diff:%lld work_diff:%f pool_diff_bit:%lld ...\n",
          "driver-btm-soc.c",
          8630,
          "hashtest_submit",
          pool_diff_17072,
          work->sdiff,
          pool_diff_bit_17074);
      }

      fclose(pFile);
    }
  }

  if ( (unsigned __int64)current_diff != net_diff_17073 )
  {
    net_diff_17073 = (unsigned __int64)current_diff;
    net_diff_bit_17075 = 0;
    tmp_net_diff = (unsigned __int64)current_diff;
    while ( tmp_net_diff )
    {
      tmp_net_diff >>= 1;
      ++net_diff_bit_17075;
    }

    --net_diff_bit_17075;
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: net_diff:%lld current_diff:%f net_diff_bit %lld ...\n",
          "driver-btm-soc.c",
          8644,
          "hashtest_submit",
          net_diff_17073,
          current_diff,
          net_diff_bit_17075);
      }

      fclose(pFile_0);
    }
  }

  hash2_32 = (uint32_t *)hash1;
  memcpy(ctx.state, work->midstate, sizeof(ctx.state));
  ctx.total[0] = 80;
  ctx.total[1] = 0;
  memcpy(hash1, &work->data[64], 12u);
  flip_swab_0(ctx.buffer, hash1, 12u);
  *(_DWORD *)hash1 = nonce;
  flip_swab_0(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32_0(hash1, hash2);
  if ( hash2_32[7] )
  {
    if ( dev->chain_exist[chain_id] == 1 )
    {
      inc_hw_errors(thr);
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: chain[%d] nonce fail\n", "driver-btm-soc.c", 8678, "hashtest_submit", chain_id);
        }

        fclose(pFile_1);
      }

      ++dev->chain_hw[chain_id];
      which_asic_nonce = get_asic_id(nonce_tmp);
      which_core_nonce = get_core_id(nonce_tmp);
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: HW: chain[%d] asic[%d] core[%d]\n",
            "driver-btm-soc.c",
            8685,
            "hashtest_submit",
            chain_id,
            which_asic_nonce,
            which_core_nonce);
        }

        fclose(pFile_2);
      }
    }

    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%s:%d:%s: HASH2_32[7] != 0\n", "driver-btm-soc.c", 8689, "hashtest_submit");
      }

      fclose(pFile_3);
    }

    return 0;
  }
  else
  {
    for ( i = 0; i <= 6 && !_bswap_32(hash2_32[6 - i]); ++i )
    {
      ;
    }

    if ( i >= pool_diff_bit_17074 >> 5 )
    {
      which_asic_nonce = get_asic_id(nonce_tmp);
      which_core_nonce = get_core_id(nonce_tmp);
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: chain %d which_asic_nonce %d which_core_nonce %d\n",
            "driver-btm-soc.c",
            8709,
            "hashtest_submit",
            chain_id,
            which_asic_nonce,
            which_core_nonce);
        }

        fclose(pFile_4);
      }

      ++dev->chain_asic_nonce[chain_id][which_asic_nonce];
      if ( _bswap_32(hash2_32[-(unsigned int)((__int64)pool_diff_bit_17074 >> 5) + 6]) >= 4294967295u >> (pool_diff_bit_17074 & 0x1F) )
      {
        if ( _bswap_32(hash2_32[6]) <= 16777214 )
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
          for ( i = 0; i < net_diff_bit_17075 >> 5 && !_bswap_32(hash2_32[6 - i]); ++i )
          {
            ;
          }

          if ( i == net_diff_bit_17075 >> 5 )
          {
            _bswap_32(hash2_32[-(unsigned int)((__int64)net_diff_bit_17075 >> 5) + 6]);
          }
        }

        submit_nonce(thr, work, nonce);
      }
    }

    return hashes;
  }
}
