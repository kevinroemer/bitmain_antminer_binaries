void __cdecl get_format_time(char *time_str)
{
  time_t rawtime; // [sp+8h] [bp+8h] BYREF
  tm *info; // [sp+Ch] [bp+Ch]

  sub_4B444(&rawtime);
  info = localtime(&rawtime);
  sub_4B510(time_str, 24u, "%m-%d-%H-%M-%S-%Z", info);
}
