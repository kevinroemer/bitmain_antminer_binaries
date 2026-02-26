int32_t __cdecl lcd_show(int32_t line, char *data)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  char buf[16]; // [sp+144h] [bp+13Ch] BYREF
  char data_temp[20]; // [sp+154h] [bp+14Ch] BYREF
  uint32_t left_space; // [sp+168h] [bp+160h]
  uint32_t length; // [sp+16Ch] [bp+164h]

  strncpy(data_temp, data, 16u);
  data_temp[16] = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : L%d: %s\n", "lcd_show", line, data);
  snprintf(tmp1, 256u, "L%d: %s", line, data);
  log_to_file(tmp1, time_stamp);
  length = 0;
  left_space = 0;
  memset(buf, 32, sizeof(buf));
  length = strlen(data_temp);
  left_space = (16 - length) >> 1;
  memcpy(&buf[left_space], data_temp, length);
  return lcd_show_result(line, buf, 16u);
}
