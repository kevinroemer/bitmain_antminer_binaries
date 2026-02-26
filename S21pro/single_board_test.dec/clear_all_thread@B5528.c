void clear_all_thread()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  gStart_receive = 0;
  gStart_read_temp_from_pic = 0;
  gStart_read_temp_from_asic = 0;
  gStart_heart_beat = 0;
  gStart_read_temp = 0;
  gStart_show_on_lcd = 0;
  if ( send_id )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : send_id\n", "clear_all_thread");
    strcpy(tmp1, "send_id");
    log_to_file(tmp1, time_stamp);
    pthread_join(send_id, nullptr);
    send_id = 0;
  }

  if ( receive_id )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : receive_id\n", "clear_all_thread");
    strcpy(tmp1, "receive_id");
    log_to_file(tmp1, time_stamp);
    pthread_join(receive_id, nullptr);
    receive_id = 0;
  }

  if ( show_id )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : show_id\n", "clear_all_thread");
    strcpy(tmp1, "show_id");
    log_to_file(tmp1, time_stamp);
    pthread_join(show_id, nullptr);
    show_id = 0;
  }

  if ( pic_heart_beat_id )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : pic_heart_beat_id\n", "clear_all_thread");
    strcpy(tmp1, "pic_heart_beat_id");
    log_to_file(tmp1, time_stamp);
    pthread_join(pic_heart_beat_id, nullptr);
    pic_heart_beat_id = 0;
  }

  if ( read_temp_from_pic_id )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : read_temp_from_pic_id\n", "clear_all_thread");
    strcpy(tmp1, "read_temp_from_pic_id");
    log_to_file(tmp1, time_stamp);
    pthread_join(read_temp_from_pic_id, nullptr);
    read_temp_from_pic_id = 0;
  }

  if ( read_temp_from_asic_id )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf("%s : read_temp_from_asic_id\n", "clear_all_thread");
    strcpy(tmp1, "read_temp_from_asic_id");
    log_to_file(tmp1, time_stamp);
    pthread_join(read_temp_from_asic_id, nullptr);
    read_temp_from_asic_id = 0;
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : clear all thread.\n", "clear_all_thread");
  strcpy(tmp1, "clear all thread.");
  log_to_file(tmp1, time_stamp);
}
