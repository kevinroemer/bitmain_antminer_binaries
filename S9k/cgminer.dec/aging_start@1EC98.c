void aging_start()
{
  float v0; // s0
  char *v1; // r0
  char *v2; // r0
  time_t curtime; // [sp+4h] [bp+4h] BYREF

  memset(&aging_info, 0, sizeof(aging_info));
  time(&curtime);
  v1 = ctime(&curtime);
  strcpy(aging_info.start_time, v1);
  cgtime(&aging_info.tv_start_time);
  get_env_temperature();
  aging_info.sweep_temp = (int)v0;
  v2 = ctime(&curtime);
  strcpy(aging_info.finish_time, v2);
  aging_info.is_aging_finished = 1;
  cgtime(&aging_info.tv_finish_time);
  aging_save_info();
}
