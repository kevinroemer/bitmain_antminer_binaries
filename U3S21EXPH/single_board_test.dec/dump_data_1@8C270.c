void __cdecl dump_data_1(char *data, int len)
{
  int v2; // r3
  int v3; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  int i; // [sp+83Ch] [bp+83Ch]

  for ( i = 0; i < len; ++i )
  {
    if ( (i & 0xF) == 0 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: \n0x%02x  \n");
      sub_4B58C(tmp1, 2048u, "\n0x%02x  ");
      log_to_file(tmp1, time_stamp);
    }

    if ( (i & 0xF) == 8 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s:    \n");
      *(_DWORD *)tmp1 = &unk_202020;
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v2 = (unsigned __int8)data[i];
    sub_4B38C("%s: %02x \n");
    v3 = (unsigned __int8)data[i];
    sub_4B58C(tmp1, 2048u, "%02x ");
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: \n\n");
  strcpy(tmp1, "\n");
  log_to_file(tmp1, time_stamp);
}
