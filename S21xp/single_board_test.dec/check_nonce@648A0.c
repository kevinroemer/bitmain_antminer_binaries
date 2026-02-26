void __cdecl check_nonce(return_nonce_128bit_t *nonce_buf, pattern_runtime_ctx *ctx)
{
  uint32_t v2; // r2
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  uint32_t match_nonce; // [sp+144h] [bp+13Ch]
  pattern_work_new *work; // [sp+148h] [bp+140h]
  pattern_work_new *works; // [sp+14Ch] [bp+144h]
  uint32_t which_pattern; // [sp+150h] [bp+148h]
  uint32_t which_small_core; // [sp+154h] [bp+14Ch]
  uint32_t which_big_core; // [sp+158h] [bp+150h]
  uint32_t which_asic; // [sp+15Ch] [bp+154h]

  which_asic = 0;
  which_big_core = 0;
  which_small_core = 0;
  which_pattern = 0;
  works = nullptr;
  work = nullptr;
  if ( (*(_BYTE *)&nonce_buf->nonce & 0xF) != ctx->config->chain )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : receive nonce from chain: %d, but not gChain: %d\n",
      "check_nonce",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      ctx->config->chain);
    snprintf(
      tmp1,
      256u,
      "receive nonce from chain: %d, but not gChain: %d",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      ctx->config->chain);
    log_to_file(tmp1, time_stamp);
    return;
  }

  which_asic = get_asic_index_by_nonce(nonce_buf->nonce.nonce, ctx->config->interval);
  which_big_core = get_coreid_by_nonce(nonce_buf->nonce.nonce);
  which_small_core = *(_WORD *)((_BYTE *)&nonce_buf->buf[2] + 1) & 0xF;
  which_pattern = (unsigned __int8)((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7);
  if ( ctx->config->asics <= which_asic )
  {
    ++err_sweep_nonce_resp;
    return;
  }

  if ( ctx->config->big_core <= which_big_core )
  {
    ++err_sweep_nonce_resp;
    return;
  }

  if ( which_big_core == 79 || which_big_core == 127 )
  {
    if ( which_small_core > 12 )
    {
      ++err_sweep_nonce_resp;
      return;
    }
  }

  else if ( ctx->config->samll_core_num_in_big_core <= which_small_core )
  {
    ++err_sweep_nonce_resp;
    return;
  }

  if ( ctx->config->patter_num > which_pattern )
  {
    works = ctx->works_new[which_asic];
    work = &works[128 * which_big_core + 8 * which_small_core + which_pattern];
    match_nonce = work->pattern.nonce;
    if ( nonce_buf->nonce.nonce == match_nonce )
    {
      if ( work->nonce_repeat )
      {
        ++work->nonce_repeat;
        ++ctx->stats.nonce_num_repeated;
      }
      else
      {
        ++work->nonce_repeat;
        ++ctx->asic_stats.valid_nonce_num;
        v2 = which_big_core * ctx->config->samll_core_num_in_big_core + which_small_core;
        ++ctx->asic_stats.asic_core_nonce_num[which_asic][v2];
        ++ctx->asic_stats.every_asic_got_nonce_num[which_asic];
        ++ctx->stats.nonce_num_asic[which_asic];
        ++ctx->stats.nonce_num_chain;
      }
    }
  }
  else
  {
    ++err_sweep_nonce_resp;
  }
}
