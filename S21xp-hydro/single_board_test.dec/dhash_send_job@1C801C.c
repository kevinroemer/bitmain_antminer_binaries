int32_t __fastcall dhash_send_job(dhash_job_info_t *job)
{
  volatile uint32_t *v2; // r7
  size_t coinbase_len; // r5
  unsigned int v4; // r3
  size_t v5; // r3
  size_t v6; // r8
  uint8_t *v7; // r0
  uint8_t *v8; // r6
  char *v9; // r2
  uint8_t *v10; // r3
  char v11; // t1
  volatile uint32_t *v12; // r5
  uint8_t *v13; // r6
  int v14; // lr
  int v15; // r12
  int v16; // t1
  int v17; // r3
  int v18; // t1
  uint32_t v19; // r1
  char *v20; // r2
  uint8_t *v21; // r3
  int v22; // r6
  int v23; // r5
  int v24; // r0
  int v25; // r6
  int v26; // r5
  int v27; // r0
  uint32_t v28; // r1
  uint32_t bbversion; // r0
  uint32_t version_mask; // r2
  uint32_t *p_val; // r5
  uint8_t *prev_hash; // r0
  uint8_t *v33; // r6
  int v34; // r2
  uint32_t nonce2_start_value_high; // r3
  uint32_t new_block; // r2
  _BOOL4 v37; // r0
  uint32_t v38; // r6
  int32_t result; // r0
  uint32_t v40; // r4
  int v41; // r5
  uint8_t *coinbase_padding; // [sp+8h] [bp-34h]
  uint32_t coinbase_padding_len; // [sp+Ch] [bp-30h]
  uint32_t val; // [sp+14h] [bp-28h] BYREF
  uint32_t buf2[9]; // [sp+18h] [bp-24h] BYREF

  memset(buf2, 0, 32u);
  v2 = job_start_address_1;
  coinbase_len = job->coinbase_len;
  if ( job_start_address_1 == current_job_start_address )
  {
    v2 = job_start_address_2;
  }

  v4 = coinbase_len & 0xFFFFFFC0;
  if ( (job->coinbase_len & 0x3F) <= 55 )
  {
    v5 = v4 + 64;
  }
  else
  {
    v5 = v4 + 128;
  }

  coinbase_padding_len = v5;
  v6 = v5;
  v7 = (uint8_t *)calloc(v5, 1u);
  v8 = v7;
  if ( !v7 )
  {
    return -4;
  }

  memcpy(v7, job->coinbase, coinbase_len);
  v8[coinbase_len] = -128;
  coinbase_padding = v8;
  *(_DWORD *)&v8[v6 - 4] = bswap32(8 * coinbase_len);
  *(_DWORD *)&v8[4 * ((v6 - 8) >> 2)] = 0;
  if ( v6 )
  {
    v9 = (char *)v2 - 1;
    v10 = v8;
    do
    {
      v11 = *v10++;
      *++v9 = v11;
    }
    while ( v10 != &v8[coinbase_padding_len] );

    v12 = v2;
    v13 = v8 - 1;
    do
    {
      v14 = (char *)v12 - (char *)v2;
      v16 = *++v13;
      v15 = v16;
      v18 = *(unsigned __int8 *)v12;
      v12 = (volatile uint32_t *)((char *)v12 + 1);
      v17 = v18;
      if ( v18 != v15 )
      {
        printf(
          "%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x",
          "dhash_send_job",
          v14,
          v17,
          v14,
          v15);
      }
    }
    while ( v12 != (volatile uint32_t *)((char *)v2 + coinbase_padding_len) );
  }

  if ( job->merkles_num )
  {
    v19 = 0;
    v20 = (char *)v2 + coinbase_padding_len;
    do
    {
      v20 += 32;
      v21 = &job->merkle_bin[32 * v19++];
      v22 = *((_DWORD *)v21 + 1);
      v23 = *((_DWORD *)v21 + 2);
      v24 = *((_DWORD *)v21 + 3);
      *((_DWORD *)v20 - 8) = *(_DWORD *)v21;
      *((_DWORD *)v20 - 7) = v22;
      *((_DWORD *)v20 - 6) = v23;
      *((_DWORD *)v20 - 5) = v24;
      v25 = *((_DWORD *)v21 + 5);
      v26 = *((_DWORD *)v21 + 6);
      v27 = *((_DWORD *)v21 + 7);
      *((_DWORD *)v20 - 4) = *((_DWORD *)v21 + 4);
      *((_DWORD *)v20 - 3) = v25;
      *((_DWORD *)v20 - 2) = v26;
      *((_DWORD *)v20 - 1) = v27;
    }
    while ( job->merkles_num > v19 );
  }

  stop_generate_work_for_job();
  if ( job_start_address_1 == v2 )
  {
    v28 = PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152;
  }
  else
  {
    v28 = PHY_MEM_NONCE2_JOBID_ADDRESS + 2162688;
  }

  fpga_write(41u, v28);
  fpga_read(41u, &val);
  fpga_write(44u, job->job_id);
  fpga_read(44u, &val);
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

  p_val = &val;
  memset(buf2, 0, 32u);
  prev_hash = job->prev_hash;
  v33 = prev_hash + 32;
  do
  {
    v34 = prev_hash[2];
    prev_hash += 4;
    p_val[1] = *(prev_hash - 4) | (v34 << 16) | (*(prev_hash - 1) << 24) | (*(prev_hash - 3) << 8);
    ++p_val;
  }
  while ( prev_hash != v33 );

  set_pre_header_hash(buf2);
  fpga_write(47u, job->ntime);
  fpga_read(47u, &val);
  fpga_write(48u, job->nbit);
  fpga_read(48u, &val);
  fpga_write(
    36u,
    (unsigned __int8)(coinbase_padding_len >> 6) | (job->nonce2_offset << 16) | (LOBYTE(job->nonce2_bytes_num) << 8));
  fpga_read(36u, &val);
  nonce2_start_value_high = HIDWORD(job->nonce2_start_value);
  buf2[0] = job->nonce2_start_value;
  buf2[1] = nonce2_start_value_high;
  set_work_nonce2(buf2);
  set_merkle_bin_number(job->merkles_num);
  fpga_write(42u, (unsigned __int16)(coinbase_padding_len + 32 * LOWORD(job->merkles_num)));
  fpga_read(42u, &val);
  usleep(1000u);
  dhash_set_timeout(job->send_work_timeout);
  new_block = job->new_block;
  v37 = job->mid_auto_gen == 0;
  if ( job->mid_state_num <= 1 )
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
LABEL_x29E:
      val = 0;
      fpga_read(35u, &val);
      fpga_write(35u, val & 0xFFFF609F | 0x8060 | v41 | v40 | v38);
      goto LABEL_x280;
    }

    v38 = 0;

LABEL_x2D4:
    v41 = 128;
    flush_nonce3_buffer();
    goto LABEL_x29E;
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
    goto LABEL_x2D4;
  }

  val = 0;
  fpga_read(35u, &val);
  fpga_write(35u, val & 0xFFFF609F | 0x8160 | v38);

LABEL_x280:
  free(coinbase_padding);
  result = 0;
  current_job_start_address = v2;
  return result;
}
