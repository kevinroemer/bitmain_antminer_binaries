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
  int v14; // r12
  int v15; // t1
  int v16; // t1
  uint32_t v17; // r1
  char *v18; // r2
  uint8_t *v19; // r3
  int v20; // r6
  int v21; // r5
  int v22; // r0
  int v23; // r6
  int v24; // r5
  int v25; // r0
  uint32_t v26; // r1
  uint32_t bbversion; // r0
  uint32_t version_mask; // r2
  uint32_t *p_val; // r5
  uint8_t *prev_hash; // r0
  uint8_t *v31; // r6
  int v32; // r2
  uint32_t nonce2_start_value_high; // r3
  uint32_t new_block; // r2
  _BOOL4 v35; // r0
  uint32_t v36; // r6
  int32_t result; // r0
  uint32_t v38; // r4
  int v39; // r5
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

  sub_4B2D8(v7, job->coinbase, coinbase_len);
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
      v15 = *++v13;
      v14 = v15;
      v16 = *(unsigned __int8 *)v12;
      v12 = (volatile uint32_t *)((char *)v12 + 1);
      if ( v16 != v14 )
      {
        sub_4B38C("%s: coinbase_padding_in_ddr[%d] = 0x%x, but *(coinbase_padding + %d) = 0x%x");
      }
    }
    while ( (volatile uint32_t *)((char *)v2 + coinbase_padding_len) != v12 );
  }

  if ( job->merkles_num )
  {
    v17 = 0;
    v18 = (char *)v2 + coinbase_padding_len;
    do
    {
      v18 += 32;
      v19 = &job->merkle_bin[32 * v17++];
      v20 = *((_DWORD *)v19 + 1);
      v21 = *((_DWORD *)v19 + 2);
      v22 = *((_DWORD *)v19 + 3);
      *((_DWORD *)v18 - 8) = *(_DWORD *)v19;
      *((_DWORD *)v18 - 7) = v20;
      *((_DWORD *)v18 - 6) = v21;
      *((_DWORD *)v18 - 5) = v22;
      v23 = *((_DWORD *)v19 + 5);
      v24 = *((_DWORD *)v19 + 6);
      v25 = *((_DWORD *)v19 + 7);
      *((_DWORD *)v18 - 4) = *((_DWORD *)v19 + 4);
      *((_DWORD *)v18 - 3) = v23;
      *((_DWORD *)v18 - 2) = v24;
      *((_DWORD *)v18 - 1) = v25;
    }
    while ( job->merkles_num > v17 );
  }

  stop_generate_work_for_job();
  if ( job_start_address_1 == v2 )
  {
    v26 = PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152;
  }
  else
  {
    v26 = PHY_MEM_NONCE2_JOBID_ADDRESS + 2162688;
  }

  fpga_write(41u, v26);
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
  v31 = prev_hash + 32;
  do
  {
    v32 = prev_hash[2];
    prev_hash += 4;
    p_val[1] = *(prev_hash - 4) | (v32 << 16) | (*(prev_hash - 1) << 24) | (*(prev_hash - 3) << 8);
    ++p_val;
  }
  while ( prev_hash != v31 );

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
  v35 = job->mid_auto_gen == 0;
  if ( job->mid_state_num <= 1 )
  {
    v35 = 0;
  }

  if ( v35 )
  {
    v36 = job->new_block;
    v38 = (job->mid_state_num & 0x1F) << 8;
    v39 = new_block;
    if ( !new_block )
    {
LABEL_xDAE:
      val = 0;
      fpga_read(35u, &val);
      fpga_write(35u, val & 0xFFFF609F | 0x8060 | v39 | v38 | v36);
      goto LABEL_xD90;
    }

    v36 = 0;

LABEL_xDE4:
    v39 = 128;
    flush_nonce3_buffer();
    goto LABEL_xDAE;
  }

  if ( job->mid_auto_gen )
  {
    v36 = 16384;
  }
  else
  {
    v36 = 0;
  }

  if ( new_block )
  {
    v38 = 256;
    goto LABEL_xDE4;
  }

  val = 0;
  fpga_read(35u, &val);
  fpga_write(35u, val & 0xFFFF609F | 0x8160 | v36);

LABEL_xD90:
  free(coinbase_padding);
  result = 0;
  current_job_start_address = v2;
  return result;
}
