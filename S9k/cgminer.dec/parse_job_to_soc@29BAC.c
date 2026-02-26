int __cdecl parse_job_to_soc(unsigned __int8 **buf, pool *pool, uint32_t id)
{
  char tmp42[2048]; // [sp+10h] [bp+10h] BYREF
  part_of_job part_job; // [sp+810h] [bp+810h] BYREF
  uint64_t nonce2; // [sp+868h] [bp+868h] BYREF
  uint16_t crc; // [sp+872h] [bp+872h]
  unsigned __int8 *tmp_buf; // [sp+874h] [bp+874h]
  uint32_t buf_len; // [sp+878h] [bp+878h]
  int i; // [sp+87Ch] [bp+87Ch]

  crc = 0;
  buf_len = 0;
  nonce2 = 0;
  part_job.token_type = 82;
  part_job.version = 0;
  part_job.pool_nu = pool_send_nu_16613;
  *((_BYTE *)&part_job + 9) = *((_BYTE *)&part_job + 9) & 0xFE | pool->swork.clean | 2;
  part_job.asic_diff = 15;
  part_job.job_id = id;
  part_job.support_ab = pool->support_ab;
  part_job.version_num = pool->version_num;
  hex2bin((unsigned __int8 *)&part_job.bbversion, pool->bbversion, 4u);
  hex2bin(part_job.prev_hash, pool->prev_hash, 32u);
  hex2bin((unsigned __int8 *)&part_job.nbit, pool->nbit, 4u);
  hex2bin((unsigned __int8 *)&part_job.ntime, pool->ntime, 4u);
  part_job.coinbase_len = pool->coinbase_len;
  part_job.nonce2_offset = pool->nonce2_offset;
  part_job.nonce2_bytes_num = pool->n2size;
  nonce2 = _uint64_identity(pool->nonce2);
  memcpy(&part_job.nonce2_start_value, &pool->coinbase[pool->nonce2_offset], sizeof(part_job.nonce2_start_value));
  memcpy(&part_job.nonce2_start_value, &nonce2, pool->n2size);
  part_job.merkles_num = pool->merkles;
  buf_len = pool->coinbase_len + 32 * pool->merkles + 90;
  tmp_buf = (unsigned __int8 *)malloc(buf_len);
  if ( !tmp_buf )
  {
    strcpy(tmp42, "Failed to malloc tmp_buf");
    applog(3, tmp42, 1);
    quit(1);
  }

  part_job.length = buf_len - 8;
  memset(tmp_buf, 0, buf_len);
  memcpy(tmp_buf, &part_job, 88u);
  memcpy(tmp_buf + 88, pool->coinbase, pool->coinbase_len);
  for ( i = 0; i < pool->merkles; ++i )
  {
    memcpy(&tmp_buf[32 * i + 88 + pool->coinbase_len], pool->swork.merkle_bin[i], 32u);
  }

  crc = CRC16(tmp_buf, buf_len - 2);
  *(_WORD *)&tmp_buf[buf_len - 2] = crc;
  ++pool_send_nu_16613;
  *buf = (unsigned __int8 *)malloc(buf_len);
  if ( !tmp_buf )
  {
    strcpy(tmp42, "Failed to malloc buf");
    applog(3, tmp42, 1);
    quit(1);
  }

  memcpy(*buf, tmp_buf, buf_len);
  memcpy(last_job_buffer, tmp_buf, buf_len);
  free(tmp_buf);
  return buf_len;
}
