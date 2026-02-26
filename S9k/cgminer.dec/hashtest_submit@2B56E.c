uint64_t __cdecl hashtest_submit(
        thr_info *thr,
        work *work,
        uint32_t nonce,
        uint8_t *midstate,
        pool *pool,
        uint64_t nonce2,
        uint32_t chain_id)
{
  uint64_t v9; // [sp+38h] [bp+18h]
  sha2_context ctx; // [sp+58h] [bp+38h] BYREF
  unsigned __int8 hash2[32]; // [sp+140h] [bp+120h] BYREF
  unsigned __int8 hash1[32]; // [sp+160h] [bp+140h] BYREF
  FILE *pFile_3; // [sp+180h] [bp+160h]
  FILE *pFile_2; // [sp+184h] [bp+164h]
  FILE *pFile_1; // [sp+188h] [bp+168h]
  FILE *pFile_4; // [sp+18Ch] [bp+16Ch]
  unsigned __int8 which_core_nonce; // [sp+192h] [bp+172h]
  unsigned __int8 which_asic_nonce; // [sp+193h] [bp+173h]
  uint32_t *hash2_32; // [sp+194h] [bp+174h]
  FILE *pFile_0; // [sp+198h] [bp+178h]
  FILE *pFile; // [sp+19Ch] [bp+17Ch]
  uint64_t tmp_net_diff; // [sp+1A0h] [bp+180h]
  uint64_t tmp_pool_diff; // [sp+1A8h] [bp+188h]
  uint64_t hashes; // [sp+1B0h] [bp+190h]
  int i; // [sp+1BCh] [bp+19Ch]

  hashes = 0;
  if ( (unsigned __int64)work->sdiff != pool_diff_16726 )
  {
    pool_diff_16726 = (unsigned __int64)work->sdiff;
    pool_diff_bit_16728 = 0;
    tmp_pool_diff = pool_diff_16726;
    while ( tmp_pool_diff )
    {
      tmp_pool_diff >>= 1;
      ++pool_diff_bit_16728;
    }

    --pool_diff_bit_16728;
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: pool_diff:%llu work_diff:%f pool_diff_bit:%llu ...\n",
          "driver-btm-soc.c",
          7492,
          "hashtest_submit",
          pool_diff_16726,
          work->sdiff,
          pool_diff_bit_16728);
      }

      fclose(pFile);
    }
  }

  if ( (unsigned __int64)current_diff != net_diff_16727 )
  {
    net_diff_16727 = (unsigned __int64)current_diff;
    net_diff_bit_16729 = 0;
    tmp_net_diff = (unsigned __int64)current_diff;
    while ( tmp_net_diff )
    {
      tmp_net_diff >>= 1;
      ++net_diff_bit_16729;
    }

    LODWORD(v9) = net_diff_bit_16729 - 1;
    HIDWORD(v9) = ((_DWORD)net_diff_bit_16729 != 0) + HIDWORD(net_diff_bit_16729) - 1;
    net_diff_bit_16729 = v9;
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: net_diff:%llu current_diff:%f net_diff_bit %llu ...\n",
          "driver-btm-soc.c",
          7506,
          "hashtest_submit",
          net_diff_16727,
          current_diff,
          net_diff_bit_16729);
      }

      fclose(pFile_0);
    }
  }

  hash2_32 = (uint32_t *)hash1;
  memcpy(ctx.state, work->midstate, sizeof(ctx.state));
  ctx.total[0] = 80;
  ctx.total[1] = 0;
  memcpy(hash1, &work->data[64], 12u);
  flip_swab(ctx.buffer, hash1, 12u);
  *(_DWORD *)hash1 = nonce;
  flip_swab(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32(hash1, hash2);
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
          fprintf(pFile_1, "%s:%d:%s: chain[%d] nonce fail\n", "driver-btm-soc.c", 7540, "hashtest_submit", chain_id);
        }

        fclose(pFile_1);
      }

      ++dev->chain_hw[chain_id];
      which_asic_nonce = nonce >> (dev->check_bit + 24);
      which_core_nonce = nonce;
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
            7547,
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
        fprintf(pFile_3, "%s:%d:%s: HASH2_32[7] != 0\n", "driver-btm-soc.c", 7551, "hashtest_submit");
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

    if ( i >= pool_diff_bit_16728 >> 5 )
    {
      which_asic_nonce = nonce >> (dev->check_bit + 24);
      which_core_nonce = nonce;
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
            7570,
            "hashtest_submit",
            chain_id,
            which_asic_nonce,
            which_core_nonce);
        }

        fclose(pFile_4);
      }

      ++dev->chain_asic_nonce[chain_id][which_asic_nonce];
      if ( _bswap_32(hash2_32[-(unsigned int)((__int64)pool_diff_bit_16728 >> 5) + 6]) >= 4294967295u >> (pool_diff_bit_16728 & 0x1F) )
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
          for ( i = 0; i < net_diff_bit_16729 >> 5 && !_bswap_32(hash2_32[6 - i]); ++i )
          {
            ;
          }

          if ( i == net_diff_bit_16729 >> 5 )
          {
            _bswap_32(hash2_32[-(unsigned int)((__int64)net_diff_bit_16729 >> 5) + 6]);
          }
        }

        submit_nonce(thr, work, nonce);
      }
    }

    return hashes;
  }
}
