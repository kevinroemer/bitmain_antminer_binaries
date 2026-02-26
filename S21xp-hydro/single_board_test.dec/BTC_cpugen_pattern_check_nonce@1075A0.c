void __cdecl BTC_cpugen_pattern_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  uint32_t work_id; // [sp+86Ch] [bp+85Ch]
  work *work; // [sp+870h] [bp+860h]
  work *works; // [sp+874h] [bp+864h]
  uint32_t which_pattern; // [sp+878h] [bp+868h]
  uint32_t which_small_core; // [sp+87Ch] [bp+86Ch]
  uint32_t which_big_core; // [sp+880h] [bp+870h]
  uint32_t which_asic; // [sp+884h] [bp+874h]

  which_asic = 0;
  which_big_core = 0;
  which_small_core = 0;
  which_pattern = 0;
  works = nullptr;
  work = nullptr;
  if ( (*(_BYTE *)&nonce_buf->nonce & 0xF) == gChain )
  {
    which_asic = get_asic_index_by_nonce(nonce_buf->nonce.nonce, gAddress_interval);
    which_big_core = get_coreid_by_nonce(nonce_buf->nonce.nonce);
    which_small_core = *(_WORD *)((_BYTE *)&nonce_buf->buf[2] + 1) & 0xF;
    work_id = (unsigned __int8)((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7);
    if ( Local_Config_Information->Hash_Board.Asic_Num > which_asic )
    {
      if ( which_big_core > 79 )
      {
        if ( which_big_core == 127 && which_small_core > 11 )
        {
          g_noncemap[work_id].count = 2;
        }

        else if ( !check_hw(&g_works_for_check[work_id], which_small_core, nonce_buf->nonce.nonce) )
        {
          save_nonce(
            &g_works_for_check[work_id],
            work_id,
            which_asic,
            which_small_core,
            which_big_core,
            nonce_buf->nonce.nonce,
            (*((_BYTE *)&nonce_buf->nonce + 1) & 0x7F) + 32);
        }
      }
      else
      {
        g_noncemap[work_id].count = 2;
      }
    }
    else
    {
      g_noncemap[work_id].count = 2;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: receive nonce from chain: %d, but not gChain: %d\n",
      "BTC_cpugen_pattern_check_nonce",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      gChain);
    snprintf(tmp1, 2048u, "receive nonce from chain: %d, but not gChain: %d", *(_BYTE *)&nonce_buf->nonce & 0xF, gChain);
    log_to_file(tmp1, time_stamp);
  }
}
