void __cdecl dump_data_0(char *data, int len)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  int i; // [sp+83Ch] [bp+83Ch]

  for ( i = 0; i < len; ++i )
  {
    if ( (i & 0xF) == 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: \n0x%02x  \n", "dump_data", i);
      snprintf(tmp1, 2048u, "\n0x%02x  ", i);
      log_to_file(tmp1, time_stamp);
    }

    if ( (i & 0xF) == 8 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s:    \n", "dump_data");
      *(_DWORD *)tmp1 = "alNumber";
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: %02x \n", "dump_data", (unsigned __int8)data[i]);
    snprintf(tmp1, 2048u, "%02x ", (unsigned __int8)data[i]);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: \n\n", "dump_data");
  strcpy(tmp1, "\n");
  log_to_file(tmp1, time_stamp);
}
