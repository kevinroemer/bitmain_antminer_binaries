void *__cdecl pic_heart_beat_func(void *arg)
{
  unsigned int v1; // r3
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t sleep_counter; // [sp+83Fh] [bp+83Fh]

  sleep_counter = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s\n", "pic_heart_beat_func", "pic_heart_beat_func");
  snprintf(tmp1, 2048u, "%s", "pic_heart_beat_func");
  log_to_file(tmp1, time_stamp);
  while ( gStart_heart_beat )
  {
    if ( send_pic_heart_beat(gChain) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Pic heart beat fail\n", "pic_heart_beat_func");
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

      sleep(1u);
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s stop\n", "pic_heart_beat_func", "pic_heart_beat_func");
  snprintf(tmp1, 2048u, "%s stop", "pic_heart_beat_func");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
