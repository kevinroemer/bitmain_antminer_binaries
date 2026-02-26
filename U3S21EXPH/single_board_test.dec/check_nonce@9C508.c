void __cdecl check_nonce(return_nonce_128bit_t *nonce_buf, pattern_runtime_ctx *ctx)
{
  int v2; // r2
  int chain; // r3
  int v4; // r2
  int asics; // r3
  uint32_t v6; // r2
  int v7; // [sp+0h] [bp-10h]
  int v8; // [sp+0h] [bp-10h]
  int big_core; // [sp+0h] [bp-10h]
  int v10; // [sp+4h] [bp-Ch]
  int samll_core_num_in_big_core; // [sp+4h] [bp-Ch]
  int v12; // [sp+8h] [bp-8h]
  int patter_num; // [sp+8h] [bp-8h]
  int v14; // [sp+Ch] [bp-4h]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  uint32_t match_nonce; // [sp+84Ch] [bp+83Ch]
  pattern_work_new *work; // [sp+850h] [bp+840h]
  pattern_work_new *works; // [sp+854h] [bp+844h]
  uint32_t which_pattern; // [sp+858h] [bp+848h]
  uint32_t which_small_core; // [sp+85Ch] [bp+84Ch]
  uint32_t which_big_core; // [sp+860h] [bp+850h]
  uint32_t which_asic; // [sp+864h] [bp+854h]

  which_asic = 0;
  which_big_core = 0;
  which_small_core = 0;
  which_pattern = 0;
  works = nullptr;
  work = nullptr;
  if ( (*(_BYTE *)&nonce_buf->nonce & 0xF) != ctx->config->chain )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v2 = *(_BYTE *)&nonce_buf->nonce & 0xF;
    chain = ctx->config->chain;
    sub_4B38C("%s: receive nonce from chain: %d, but not gChain: %d\n");
    v4 = *(_BYTE *)&nonce_buf->nonce & 0xF;
    v7 = ctx->config->chain;
    sub_4B58C(tmp1, 2048u, "receive nonce from chain: %d, but not gChain: %d");
    log_to_file(tmp1, time_stamp);
    return;
  }

  which_asic = get_asic_index_by_nonce(nonce_buf->nonce.nonce, ctx->config->interval);
  which_big_core = get_coreid_by_nonce(nonce_buf->nonce.nonce);
  which_small_core = *(_WORD *)((_BYTE *)&nonce_buf->buf[2] + 1) & 0xF;
  which_pattern = (unsigned __int8)((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7);
  ++once_recv_nonce_cnt;
  if ( ctx->config->asics <= which_asic )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    asics = ctx->config->asics;
    sub_4B38C("%s: receive nonce from Aisc: %d, but the most Asic number is: %d\n");
    v8 = ctx->config->asics;
    sub_4B58C(tmp1, 2048u, "receive nonce from Aisc: %d, but the most Asic number is: %d");
    log_to_file(tmp1, time_stamp);
    return;
  }

  if ( ctx->config->big_core <= which_big_core )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    big_core = ctx->config->big_core;
    sub_4B38C("%s: receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d\n");
    v10 = ctx->config->big_core;
    sub_4B58C(tmp1, 2048u, "receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d");
    log_to_file(tmp1, time_stamp);
    return;
  }

  if ( ctx->config->abnormal_core == which_big_core )
  {
    if ( ctx->config->samll_core_num_in_big_core - 12 > which_small_core )
    {
LABEL_xC7E4:
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      samll_core_num_in_big_core = ctx->config->samll_core_num_in_big_core;
      sub_4B38C("%s: receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d\n");
      v12 = ctx->config->samll_core_num_in_big_core;
      sub_4B58C(
        tmp1,
        2048u,
        "receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d");
      log_to_file(tmp1, time_stamp);
      return;
    }
  }

  else if ( ctx->config->samll_core_num_in_big_core <= which_small_core )
  {
    goto LABEL_xC7E4;
  }

  if ( ctx->config->patter_num > which_pattern )
  {
    works = ctx->works_new[which_asic];
    work = &works[which_pattern
                + ctx->config->patter_num
                * (which_big_core * ctx->config->samll_core_num_in_big_core + which_small_core)];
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
        v6 = which_big_core * ctx->config->samll_core_num_in_big_core + which_small_core;
        ++ctx->asic_stats.asic_core_nonce_num[which_asic][v6];
        ++ctx->asic_stats.every_asic_got_nonce_num[which_asic];
        ++ctx->stats.nonce_num_asic[which_asic];
        ++ctx->stats.nonce_num_chain;
      }
    }
    else
    {
      ++unmatched_nonce;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    patter_num = ctx->config->patter_num;
    sub_4B38C("%s: receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d\n");
    v14 = ctx->config->patter_num;
    sub_4B58C(
      tmp1,
      2048u,
      "receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d");
    log_to_file(tmp1, time_stamp);
  }
}
