// local variable allocation has failed, the output may be wrong!
int32_t __cdecl lcd_show(int32_t line, char *data)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  _BYTE buf[20]; // [sp+140h] [bp+138h] OVERLAPPED BYREF
  uint32_t length; // [sp+154h] [bp+14Ch]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : L%d: %s\n", "lcd_show", line, data);
  snprintf(tmp1, 256u, "L%d: %s", line, data);
  log_to_file(tmp1, time_stamp);
  length = 0;
  buf[17] = 0;
  *(_WORD *)&buf[18] = 0;
  strcpy(buf, "                ");
  length = strlen(data);
  if ( length > 16 )
  {
    return -1;
  }

  *(_DWORD *)&buf[16] = (16 - length) >> 1;
  memcpy(&buf[*(_DWORD *)&buf[16]], data, length);
  return lcd_show_result(line, buf, 16u);
}
