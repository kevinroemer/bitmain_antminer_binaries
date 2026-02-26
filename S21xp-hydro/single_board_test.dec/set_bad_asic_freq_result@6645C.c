int32_t __cdecl set_bad_asic_freq_result(bad_asic_list *bad_asic_list)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t bad_asic_index; // [sp+83Fh] [bp+83Fh]

  bad_asic_index = 0;
  if ( bad_asic_list )
  {
    memset(&gbad_asic_cfg_freq, 0, sizeof(gbad_asic_cfg_freq));
    gbad_asic_cfg_freq.bad_asic_num = bad_asic_list->bad_asic_num;
    gbad_asic_cfg_freq.freq = get_freq_comp(Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence)
                            - 20;
    memcpy(gbad_asic_cfg_freq.asic_id, bad_asic_list->asic_list, bad_asic_list->bad_asic_num);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: bad_asic_cfg_res is null\n", "set_bad_asic_freq_result");
    strcpy(tmp1, "bad_asic_cfg_res is null");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
