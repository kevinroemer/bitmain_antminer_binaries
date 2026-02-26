void __cdecl BTC_super_software_pattern_check_nonce(return_nonce_128bit_t *nonce_buf)
{
  int v1; // r2
  int v2; // r2
  uint32_t Asic_Num; // r3
  uint32_t v4; // [sp+0h] [bp-10h]
  uint32_t Pattern_Number; // [sp+8h] [bp-8h]
  uint32_t v6; // [sp+Ch] [bp-4h]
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
          nonce = (nonce_buf->nonce.nonce << 24)
                | HIBYTE(nonce_buf->nonce.nonce)
                | ((nonce_buf->nonce.nonce & 0xFF0000) >> 8)
                | ((nonce_buf->nonce.nonce & 0xFF00) << 8);
          sznonce = bin2hex((const unsigned __int8 *)&nonce, 4u);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: asic:%d coreid:%d recv nonce: %s \n\n");
          sub_4B58C(tmp1, 2048u, "asic:%d coreid:%d recv nonce: %s \n");
          log_to_file(tmp1, time_stamp);
          if ( sznonce )
          {
            free(sznonce);
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          Pattern_Number = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
          sub_4B38C("%s: receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d\n");
          v6 = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
          sub_4B58C(
            tmp1,
            2048u,
            "receive %dth pattern from Aisc: %d, big_core %d, small_core %d, but the most pattern number is: %d");
          log_to_file(tmp1, time_stamp);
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
      v4 = Local_Config_Information->Hash_Board.Asic_Num;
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
