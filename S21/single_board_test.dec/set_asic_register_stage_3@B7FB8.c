void set_asic_register_stage_3()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t realFreq; // [sp+13Ch] [bp+134h]

  realFreq = get_freq_comp(Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set chain frequency[+Freq_Flex] as %d,target freq:%d\n",
    "set_asic_register_stage_3",
    realFreq,
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence);
  snprintf(
    tmp1,
    256u,
    "Set chain frequency[+Freq_Flex] as %d,target freq:%d",
    realFreq,
    Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence);
  log_to_file(tmp1, time_stamp);
  inc_target_freq(realFreq);
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    set_chain_ticketmask(gChain, 127u);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Set TM as 0x%08x\n", "set_asic_register_stage_3", 127);
    snprintf(tmp1, 256u, "Set TM as 0x%08x", 127);
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
    {
      set_chain_ticketmask(gChain, 65535u);
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : Set TM as 0x%08x\n", "set_asic_register_stage_3", 65535);
      snprintf(tmp1, 256u, "Set TM as 0x%08x", 65535);
    }
    else
    {
      set_chain_ticketmask(gChain, 127u);
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : Set TM as 0x%08x\n", "set_asic_register_stage_3", 127);
      snprintf(tmp1, 256u, "Set TM as 0x%08x", 127);
    }

    log_to_file(tmp1, time_stamp);
  }

  uart_flush_rx(gChain);
  dhash_set_timeout(Local_Config_Information->Test_Info.Test_Speed.Timeout);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : Set timeout by using config value: %d\n",
    "set_asic_register_stage_3",
    Local_Config_Information->Test_Info.Test_Speed.Timeout);
  snprintf(tmp1, 256u, "Set timeout by using config value: %d", Local_Config_Information->Test_Info.Test_Speed.Timeout);
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    set_chain_asic_nonce_space_divide(gChain, gAddress_interval, Local_Config_Information->Hash_Board.Asic_Num);
  }
}
