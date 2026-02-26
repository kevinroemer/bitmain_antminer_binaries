int __cdecl get_freq_comp(int32_t freq)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : base:%d,Flex:%d\n", "get_freq_comp", freq, Local_Config_Information->Test_Info.Freq_Flex);
  snprintf(tmp1, 256u, "base:%d,Flex:%d", freq, Local_Config_Information->Test_Info.Freq_Flex);
  log_to_file(tmp1, time_stamp);
  return freq + Local_Config_Information->Test_Info.Freq_Flex;
}
