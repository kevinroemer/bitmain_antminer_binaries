void __cdecl BTC_super_software_pattern_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  uint32_t nonce; // [sp+848h] [bp+838h] BYREF
  char *sznonce; // [sp+84Ch] [bp+83Ch]
  work_new *work; // [sp+850h] [bp+840h]
  work_new *works; // [sp+854h] [bp+844h]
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
    which_big_core = get_coreid_by_nonce(nonce_buf->nonce.nonce);
    which_small_core = *(_WORD *)((_BYTE *)&nonce_buf->buf[2] + 1) & 0xF;
    which_pattern = (unsigned __int8)((*((_WORD *)&nonce_buf->reg + 1) & 0x7FFF) >> 7);
    if ( Local_Config_Information->Hash_Board.Asic_Num > which_asic )
    {
      if ( which_big_core <= 127 )
      {
        if ( (which_big_core == 127 || which_big_core == 15) && which_small_core > 11 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d\n",
            "BTC_super_software_pattern_check_nonce",
            which_asic,
            which_big_core,
            which_small_core,
            16);
          snprintf(
            tmp1,
            2048u,
            "receive nonce from Aisc: %d, big_core %d, small_core %d, but the most Asic small_core number is: %d",
            which_asic,
            which_big_core,
            which_small_core,
            16);
          log_to_file(tmp1, time_stamp);
        }

        else if ( Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern )
        {
          nonce = (nonce_buf->nonce.nonce << 24)
                | HIBYTE(nonce_buf->nonce.nonce)
                | ((nonce_buf->nonce.nonce & 0xFF0000) >> 8)
                | ((nonce_buf->nonce.nonce & 0xFF00) << 8);
          sznonce = bin2hex((const unsigned __int8 *)&nonce, 4u);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: asic:%d coreid:%d recv nonce: %s \n\n",
            "BTC_super_software_pattern_check_nonce",
            which_asic,
            which_big_core,
            sznonce);
          snprintf(tmp1, 2048u, "asic:%d coreid:%d recv nonce: %s \n", which_asic, which_big_core, sznonce);
          log_to_file(tmp1, time_stamp);
          if ( sznonce )
          {
            free(sznonce);
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d\n",
            "BTC_super_software_pattern_check_nonce",
            which_pattern,
            which_asic,
            which_big_core,
            which_small_core,
            Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
          snprintf(
            tmp1,
            2048u,
            "receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d",
            which_pattern,
            which_asic,
            which_big_core,
            which_small_core,
            Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
          log_to_file(tmp1, time_stamp);
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d\n",
          "BTC_super_software_pattern_check_nonce",
          which_asic,
          which_big_core,
          128);
        snprintf(
          tmp1,
          2048u,
          "receive nonce from Aisc: %d, big_core %d, but the most Asic big_core number is: %d",
          which_asic,
          which_big_core,
          128);
        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: receive nonce from Aisc: %d, but the most Asic number is: %d\n",
        "BTC_super_software_pattern_check_nonce",
        which_asic,
        Local_Config_Information->Hash_Board.Asic_Num);
      snprintf(
        tmp1,
        2048u,
        "receive nonce from Aisc: %d, but the most Asic number is: %d",
        which_asic,
        Local_Config_Information->Hash_Board.Asic_Num);
      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: receive nonce from chain: %d, but not gChain: %d\n",
      "BTC_super_software_pattern_check_nonce",
      *(_BYTE *)&nonce_buf->nonce & 0xF,
      gChain);
    snprintf(tmp1, 2048u, "receive nonce from chain: %d, but not gChain: %d", *(_BYTE *)&nonce_buf->nonce & 0xF, gChain);
    log_to_file(tmp1, time_stamp);
  }
}
