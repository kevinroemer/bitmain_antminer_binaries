void aging_stop()
{
  double v0; // d0
  char *v1; // r0
  time_t curtime; // [sp+4h] [bp+4h] BYREF

  time(&curtime);
  v1 = ctime(&curtime);
  strcpy(aging_info.finish_time, v1);
  aging_info.is_aging_finished = 1;
  cgtime(&aging_info.tv_finish_time);
  getAVGhashrate();
  aging_info.avg_hashrate_when_finish = v0;
  aging_save_info();
}
