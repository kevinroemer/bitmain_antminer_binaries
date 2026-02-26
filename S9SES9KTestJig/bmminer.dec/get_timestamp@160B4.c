void __cdecl get_timestamp(char *f, size_t fsiz, timeval *tv)
{
  time_t tmp_time; // [sp+24h] [bp+14h] BYREF
  tm *tm; // [sp+28h] [bp+18h]
  int ms; // [sp+2Ch] [bp+1Ch]

  tmp_time = tv->tv_sec;
  ms = tv->tv_usec / 1000;
  tm = localtime(&tmp_time);
  snprintf(f, fsiz, "[%02d:%02d:%02d.%03d]", tm->tm_hour, tm->tm_min, tm->tm_sec, ms);
}
