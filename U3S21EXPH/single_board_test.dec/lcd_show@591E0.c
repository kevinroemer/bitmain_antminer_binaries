// local variable allocation has failed, the output may be wrong!
int32_t __cdecl lcd_show(int32_t line, char *data)
{
  _BYTE buf[20]; // [sp+8h] [bp+8h] OVERLAPPED BYREF
  uint32_t length; // [sp+1Ch] [bp+1Ch]

  length = 0;
  buf[17] = 0;
  *(_WORD *)&buf[18] = 0;
  strcpy(buf, "                ");
  length = sub_4B2A4(data);
  if ( length > 16 )
  {
    return -1;
  }

  *(_DWORD *)&buf[16] = (16 - length) >> 1;
  sub_4B2D8(&buf[*(_DWORD *)&buf[16]], data, length);
  return lcd_show_result(line, buf, 16u);
}
