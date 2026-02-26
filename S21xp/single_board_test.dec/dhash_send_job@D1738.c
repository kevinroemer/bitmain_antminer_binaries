int32_t __fastcall dhash_send_job(dhash_job_info_t *job)
{
  size_t coinbase_len; // r9
  volatile uint32_t *v2; // r8
  unsigned int v4; // r5
  size_t v5; // r5
  char *v6; // r0
  char *v7; // r6
  char *v8; // r10
  char *v9; // r2
  char *v10; // r3
  char v11; // t1
  char *v12; // r11
  int i; // r9
  int v14; // lr
  int v15; // t1
  int v16; // r12
  int v17; // t1
  char *v18; // r2
  uint32_t j; // r1
  uint8_t *v20; // r3
  int v21; // r12
  int v22; // lr
  int v23; // r0
  int v24; // r12
  int v25; // lr
  int v26; // r0
  uint32_t v27; // r0
  uint32_t bbversion; // r0
  uint32_t version_mask; // r2
  uint8_t *prev_hash; // r1
  uint32_t *p_val; // lr
  uint8_t *v32; // r3
  int v33; // r0
  uint32_t nonce2_start_value_high; // r3
  uint32_t send_work_timeout; // r0
  uint32_t new_block; // r2
  _BOOL4 v37; // r0
  uint32_t v38; // r9
  int32_t result; // r0
  uint32_t v40; // r4
  int v41; // r5
  uint32_t val; // [sp+Ch] [bp-28h] BYREF
  uint32_t buf2[9]; // [sp+10h] [bp-24h] BYREF

  coinbase_len = job->coinbase_len;
  v2 = job_start_address_1;
  v4 = coinbase_len & 0xFFFFFFC0;
  memset(buf2, 0, 32);
  if ( current_job_start_address == job_start_address_1 )
  {
    v2 = job_start_address_2;
  }

  if ( (coinbase_len & 0x3F) <= 55 )
  {
    v5 = v4 + 64;
  }
  else
  {
    v5 = v4 + 128;
  }

  v6 = (char *)malloc(v5);
  v7 = v6;
  if ( !v6 )
  {
    return -4;
  }

  memset(v6, 0, v5);
  v8 = (char *)v2 - 1;
  memcpy(v7, job->coinbase, coinbase_len);
  v7[coinbase_len] = -128;
  *(_DWORD *)&v7[v5 - 4] = bswap32(8 * coinbase_len);
  v9 = (char *)v2 - 1;
  *(_DWORD *)&v7[4 * ((v5 - 8) >> 2)] = 0;
  v10 = v7;
  if ( v5 )
  {
    do
    {
      v11 = *v10++;
      *++v9 = v11;
    }
    while ( v10 != &v7[v5] );

    v12 = v7 - 1;
    for ( i = 0; i != v5; ++i )
    {
      v15 = (unsigned __int8)*++v8;
      v14 = v15;
      v17 = (unsigned __int8)*++v12;
      v16 = v17;
      if ( v14 != v17 )
      {
        printf(
          "%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x",
          "dhash_send_job",
          i,
          v14,
          i,
          v16);
      }
    }
  }

  v18 = (char *)v2 + v5;
  for ( j = 0; job->merkles_num > j; *((_DWORD *)v18 - 1) = v26 )
  {
    v18 += 32;
    v20 = &job->merkle_bin[32 * j++];
    v21 = *((_DWORD *)v20 + 1);
    v22 = *((_DWORD *)v20 + 2);
    v23 = *((_DWORD *)v20 + 3);
    *((_DWORD *)v18 - 8) = *(_DWORD *)v20;
    *((_DWORD *)v18 - 7) = v21;
    *((_DWORD *)v18 - 6) = v22;
    *((_DWORD *)v18 - 5) = v23;
    v24 = *((_DWORD *)v20 + 5);
    v25 = *((_DWORD *)v20 + 6);
    v26 = *((_DWORD *)v20 + 7);
    *((_DWORD *)v18 - 4) = *((_DWORD *)v20 + 4);
    *((_DWORD *)v18 - 3) = v24;
    *((_DWORD *)v18 - 2) = v25;
  }

  stop_generate_work_for_job();
  if ( v2 == job_start_address_1 )
  {
    v27 = PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152;
  }
  else
  {
    v27 = PHY_MEM_NONCE2_JOBID_ADDRESS + 2162688;
  }

  set_job_start_address(v27);
  set_job_id(job->job_id);
  bbversion = job->bbversion;
  version_mask = job->version_mask;
  if ( job->mid_auto_gen )
  {
    set_block_header_version(bbversion, 1u, version_mask);
  }
  else
  {
    set_block_header_version(bbversion, job->mid_state_num, version_mask);
  }

  prev_hash = job->prev_hash;
  p_val = &val;
  memset(buf2, 0, 32);
  v32 = prev_hash + 3;
  do
  {
    v33 = *(v32 - 1);
    v32 += 4;
    p_val[1] = (v33 << 16) | (*(v32 - 4) << 24) | *(v32 - 7) | (*(v32 - 6) << 8);
    ++p_val;
  }
  while ( v32 != prev_hash + 35 );

  set_pre_header_hash(buf2);
  set_time_stamp(job->ntime);
  set_target_bits(job->nbit);
  set_coinbase_length_and_nonce2_length((unsigned __int8)(v5 >> 6) | (job->nonce2_offset << 16)
                                                                   | (LOBYTE(job->nonce2_bytes_num) << 8));
  nonce2_start_value_high = HIDWORD(job->nonce2_start_value);
  buf2[0] = job->nonce2_start_value;
  buf2[1] = nonce2_start_value_high;
  set_work_nonce2(buf2);
  set_merkle_bin_number(job->merkles_num);
  set_job_length((v5 + 32 * job->merkles_num) & 0xFFE0);
  usleep(1000u);
  send_work_timeout = 131071;
  if ( job->send_work_timeout <= 131071 )
  {
    send_work_timeout = job->send_work_timeout;
  }

  set_time_out_control(send_work_timeout | 0x80000000);
  new_block = job->new_block;
  v37 = job->mid_state_num > 1;
  if ( job->mid_auto_gen )
  {
    v37 = 0;
  }

  if ( v37 )
  {
    v38 = job->new_block;
    v40 = (job->mid_state_num & 0x1F) << 8;
    v41 = new_block;
    if ( !new_block )
    {
LABEL_x19AC:
      val = 0;
      fpga_read(35u, &val);
      fpga_write(35u, val & 0xFFFF609F | 0x8060 | v41 | v40 | v38);
      goto LABEL_x198E;
    }

    v38 = 0;

LABEL_x19E2:
    v41 = 128;
    flush_nonce3_buffer();
    goto LABEL_x19AC;
  }

  if ( job->mid_auto_gen )
  {
    v38 = 16384;
  }
  else
  {
    v38 = 0;
  }

  if ( new_block )
  {
    v40 = 256;
    goto LABEL_x19E2;
  }

  val = 0;
  fpga_read(35u, &val);
  fpga_write(35u, val & 0xFFFF609F | 0x8160 | v38);

LABEL_x198E:
  free(v7);
  result = 0;
  current_job_start_address = v2;
  return result;
}
