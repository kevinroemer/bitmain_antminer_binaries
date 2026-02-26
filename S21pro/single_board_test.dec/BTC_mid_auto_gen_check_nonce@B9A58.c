void __cdecl BTC_mid_auto_gen_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char time_stamp_0[256]; // [sp+4Ch] [bp+3Ch] BYREF
  uint32_t match_nonce; // [sp+14Ch] [bp+13Ch]
  work_new *work; // [sp+150h] [bp+140h]
  work_new *works; // [sp+154h] [bp+144h]
  uint32_t which_pattern; // [sp+158h] [bp+148h]
  uint32_t which_small_core; // [sp+15Ch] [bp+14Ch]
  uint32_t which_big_core; // [sp+160h] [bp+150h]
  uint32_t which_asic; // [sp+164h] [bp+154h]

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
    which_small_core = HIBYTE(*(unsigned __int16 *)((char *)&nonce_buf->buf[2] + 1)) & 0xF;
    which_pattern = ((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7) & 0xFFF;
    if ( Local_Config_Information->Hash_Board.Asic_Num > which_asic )
    {
      if ( which_big_core <= 127 )
      {
        if ( which_big_core == 127 && which_small_core <= 3 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d\n",
            "BTC_mid_auto_gen_check_nonce",
            which_asic,
            which_big_core,
            which_small_core,
            16);
          snprintf(
            time_stamp_0,
            256u,
            "receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d",
            which_asic,
            which_big_core,
            which_small_core,
            16);
          log_to_file(time_stamp_0, time_stamp);
        }

        else if ( Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern )
        {
          works = pattern_info_new_0.works[which_asic];
          work = &works[which_pattern
                      + Local_Config_Information->Test_Info.Test_Standard.Pattern_Number
                      * (16 * which_big_core + which_small_core)];
          match_nonce = work->pattern.nonce;
          if ( nonce_buf->nonce.nonce == match_nonce )
          {
            if ( work->is_nonce_return_back )
            {
              ++gHistory_Result[gPattern_test_counter].repeat_nonce_number;
              ++work->is_nonce_return_back;
            }
            else
            {
              ++work->is_nonce_return_back;
              ++gHistory_Result[gPattern_test_counter].valid_nonce_num;
              ++gHistory_Result[gPattern_test_counter].asic_core_nonce_num[which_asic][16 * which_big_core
                                                                                     + which_small_core];
              ++gHistory_Result[0].every_asic_got_nonce_num[which_asic
                                                          + (_DWORD)&elf_hash_bucket[251] * gPattern_test_counter];
            }
          }
        }
        else
        {
          print_time_stamp(time_stamp_0, 48);
          printf("%s ", time_stamp_0);
          printf(
            "%s : receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d\n",
            "BTC_mid_auto_gen_check_nonce",
            which_pattern,
            which_asic,
            which_big_core,
            which_small_core,
            Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d\n",
          "BTC_mid_auto_gen_check_nonce",
          which_asic,
          which_big_core,
          128);
        snprintf(
          time_stamp_0,
          256u,
          "receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d",
          which_asic,
          which_big_core,
          128);
        log_to_file(time_stamp_0, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : receive nonce from Aisc: %d, but the most Asic number is: %d\n",
        "BTC_mid_auto_gen_check_nonce",
        which_asic,
        Local_Config_Information->Hash_Board.Asic_Num);
      snprintf(
        time_stamp_0,
        256u,
        "receive nonce from Aisc: %d, but the most Asic number is: %d",
        which_asic,
        Local_Config_Information->Hash_Board.Asic_Num);
      log_to_file(time_stamp_0, time_stamp);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : receive nonce from chain: %d, but not gChain: %d\n",
      "BTC_mid_auto_gen_check_nonce",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      gChain);
    snprintf(
      time_stamp_0,
      256u,
      "receive nonce from chain: %d, but not gChain: %d",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      gChain);
    log_to_file(time_stamp_0, time_stamp);
  }
}
