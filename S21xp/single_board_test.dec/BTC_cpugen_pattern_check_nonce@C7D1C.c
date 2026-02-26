void __cdecl BTC_cpugen_pattern_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  work_new *work; // [sp+148h] [bp+138h]
  work_new *works; // [sp+14Ch] [bp+13Ch]
  uint32_t which_pattern; // [sp+150h] [bp+140h]
  uint32_t which_small_core; // [sp+154h] [bp+144h]
  uint32_t which_big_core; // [sp+158h] [bp+148h]
  uint32_t which_asic; // [sp+15Ch] [bp+14Ch]

  which_asic = 0;
  which_big_core = 0;
  which_small_core = 0;
  which_pattern = 0;
  works = nullptr;
  work = nullptr;
  if ( (*(_BYTE *)&nonce_buf->nonce & 0xF) != gChain )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : receive nonce from chain: %d, but not gChain: %d\n",
      "BTC_cpugen_pattern_check_nonce",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      gChain);
    snprintf(tmp1, 256u, "receive nonce from chain: %d, but not gChain: %d", *(_BYTE *)&nonce_buf->nonce & 0xF, gChain);
    log_to_file(tmp1, time_stamp);
    return;
  }

  which_asic = get_asic_index_by_nonce(nonce_buf->nonce.nonce, gAddress_interval);
  which_big_core = get_coreid_by_nonce(nonce_buf->nonce.nonce);
  which_small_core = *((_WORD *)&nonce_buf->reg + 1) & 0x7F;
  if ( Local_Config_Information->Hash_Board.Asic_Num <= which_asic )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : receive nonce from Aisc: %d, but the most Asic number is: %d\n",
      "BTC_cpugen_pattern_check_nonce",
      which_asic,
      Local_Config_Information->Hash_Board.Asic_Num);
    snprintf(
      tmp1,
      256u,
      "receive nonce from Aisc: %d, but the most Asic number is: %d",
      which_asic,
      Local_Config_Information->Hash_Board.Asic_Num);
    log_to_file(tmp1, time_stamp);
    return;
  }

  if ( which_big_core > 127 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d\n",
      "BTC_cpugen_pattern_check_nonce",
      which_asic,
      which_big_core,
      128);
    snprintf(
      tmp1,
      256u,
      "receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d",
      which_asic,
      which_big_core,
      128);
    log_to_file(tmp1, time_stamp);
    return;
  }

  if ( which_big_core != 79 && which_big_core != 127 )
  {
    if ( which_small_core <= 15 )
    {
      return;
    }

    goto LABEL_xC7FDE;
  }

  if ( which_small_core > 12 )
  {
LABEL_xC7FDE:
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d\n",
      "BTC_cpugen_pattern_check_nonce",
      which_asic,
      which_big_core,
      which_small_core,
      16);
    snprintf(
      tmp1,
      256u,
      "receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d",
      which_asic,
      which_big_core,
      which_small_core,
      16);
    log_to_file(tmp1, time_stamp);
  }
}
