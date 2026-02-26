void __cdecl BTC_software_pattern_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  uint32_t match_nonce; // [sp+13Ch] [bp+13Ch]
  work_new *work; // [sp+140h] [bp+140h]
  work_new *works; // [sp+144h] [bp+144h]
  uint32_t which_pattern; // [sp+148h] [bp+148h]
  uint32_t which_small_core; // [sp+14Ch] [bp+14Ch]
  uint32_t which_big_core; // [sp+150h] [bp+150h]
  uint32_t which_asic; // [sp+154h] [bp+154h]

  which_asic = 0;
  which_big_core = 0;
  which_small_core = 0;
  which_pattern = 0;
  works = nullptr;
  work = nullptr;
  if ( nonce_buf )
  {
    if ( (*(_BYTE *)&nonce_buf->nonce & 0xF) == gChain )
    {
      which_asic = get_asic_index_by_nonce(nonce_buf->nonce.nonce, gAddress_interval);
      which_big_core = get_coreid_by_nonce(nonce_buf->nonce.nonce);
      which_small_core = *(_WORD *)((_BYTE *)&nonce_buf->buf[2] + 1) & 0xF;
      which_pattern = (unsigned __int8)((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7);
      if ( Local_Config_Information->Hash_Board.Asic_Num > which_asic )
      {
        if ( which_big_core <= 127 )
        {
          if ( (which_big_core == 15 || which_big_core == 127) && which_small_core > 12 )
          {
            ++err_nonce_resp;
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
              if ( Local_Config_Information->Test_Info.Test_Method.Midstate_Number == 4 )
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

              else if ( work->is_nonce_return_back )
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
            ++err_nonce_resp;
          }
        }
        else
        {
          ++err_nonce_resp;
        }
      }
      else
      {
        ++err_nonce_resp;
      }
    }
    else
    {
      ++err_nonce_resp;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : nonce_buf is null\n", "BTC_software_pattern_check_nonce");
    strcpy(tmp1, "nonce_buf is null");
    log_to_file(tmp1, time_stamp);
  }
}
