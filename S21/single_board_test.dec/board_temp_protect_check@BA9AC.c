bool __cdecl board_temp_protect_check(int8_t max_temp, int8_t min_temp)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF

  if ( max_temp < Local_Config_Information->Test_Info.Temperature.Max_Board_Temp )
  {
    return 1;
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Max temp out of protect temp,min:%d,max:%d\n", "board_temp_protect_check", min_temp, max_temp);
  snprintf(tmp1, 256u, "Max temp out of protect temp,min:%d,max:%d", min_temp, max_temp);
  log_to_file(tmp1, time_stamp);
  return 0;
}
