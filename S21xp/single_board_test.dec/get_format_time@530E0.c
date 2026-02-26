void __cdecl get_format_time(char *time_str)
{
  time_t rawtime; // [sp+8h] [bp+8h] BYREF
  tm *info; // [sp+Ch] [bp+Ch]

  time(&rawtime);
  info = localtime(&rawtime);
  printf("month:%d\n", info->tm_mon);
  strftime(time_str, 24u, "%m-%d-%H-%M-%S-%Z", info);
}
