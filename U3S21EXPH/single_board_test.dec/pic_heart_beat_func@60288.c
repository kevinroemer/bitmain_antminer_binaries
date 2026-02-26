void *__cdecl pic_heart_beat_func(void *arg)
{
  unsigned int v1; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t sleep_counter; // [sp+83Fh] [bp+83Fh]

  sleep_counter = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s\n");
  sub_4B58C(tmp1, 2048u, "%s");
  log_to_file(tmp1, time_stamp);
  while ( gStart_heart_beat )
  {
    if ( send_pic_heart_beat(gChain) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Pic heart beat fail\n");
      strcpy(tmp1, "Pic heart beat fail");
      log_to_file(tmp1, time_stamp);
    }

    sleep_counter = 0;
    while ( gStart_heart_beat )
    {
      v1 = sleep_counter++;
      if ( v1 > 9 )
      {
        break;
      }

      sub_4B4C8(1u);
    }
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: %s stop\n");
  sub_4B58C(tmp1, 2048u, "%s stop");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
