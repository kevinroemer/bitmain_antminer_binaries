void __cdecl BTC_mid_auto_gen_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  int v1; // r2
  int v2; // r2
  uint32_t coreid_by_nonce; // r0
  int v4; // r1
  uint32_t Asic_Num; // r3
  uint32_t v6; // [sp+0h] [bp-10h]
  uint32_t Pattern_Number; // [sp+8h] [bp-8h]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  uint32_t match_nonce; // [sp+84Ch] [bp+83Ch]
  work *work; // [sp+850h] [bp+840h]
  work *works; // [sp+854h] [bp+844h]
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
  if ( (*(_BYTE *)&nonce_buf->nonce & 0xF) == gChain )
  {
    which_asic = get_asic_index_by_nonce(nonce_buf->nonce.nonce, gAddress_interval);
    coreid_by_nonce = get_coreid_by_nonce(nonce_buf->nonce.nonce);
    which_big_core = coreid_by_nonce;
    which_small_core = HIBYTE(*(unsigned __int16 *)((char *)&nonce_buf->buf[2] + 1)) & 0xF;
    which_pattern = ((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7) & 0xFFF;
    if ( Local_Config_Information->Hash_Board.Asic_Num > which_asic )
    {
      if ( which_big_core <= 127 )
      {
        if ( which_big_core == 127 && which_small_core <= 3 )
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d\n");
          sub_4B58C(
            tmp1,
            2048u,
            "receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d");
          log_to_file(tmp1, time_stamp);
        }

        else if ( Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern )
        {
          works = pattern_info_0.works[which_asic];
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
              ++gHistory_Result[gPattern_test_counter].every_asic_got_nonce_num[which_asic];
            }
          }
        }
        else
        {
          print_time_stamp((char *)coreid_by_nonce, v4);
          Pattern_Number = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
          sub_4B38C("%s : receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d\n");
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d\n");
        sub_4B58C(tmp1, 2048u, "receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d");
        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
      sub_4B38C("%s: receive nonce from Aisc: %d, but the most Asic number is: %d\n");
      v6 = Local_Config_Information->Hash_Board.Asic_Num;
      sub_4B58C(tmp1, 2048u, "receive nonce from Aisc: %d, but the most Asic number is: %d");
      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v1 = *(_BYTE *)&nonce_buf->nonce & 0xF;
    sub_4B38C("%s: receive nonce from chain: %d, but not gChain: %d\n");
    v2 = *(_BYTE *)&nonce_buf->nonce & 0xF;
    sub_4B58C(tmp1, 2048u, "receive nonce from chain: %d, but not gChain: %d");
    log_to_file(tmp1, time_stamp);
  }
}
