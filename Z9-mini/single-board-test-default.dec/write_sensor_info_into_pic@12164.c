int __fastcall write_sensor_info_into_pic(unsigned __int8 a1, unsigned __int8 a2)
{
  _BYTE v5[8]; // [sp+8h] [bp+8h] BYREF

  printf("\n--- %s\n", "write_sensor_info_into_pic");
  v5[0] = byte_146598;
  v5[1] = 0;
  v5[2] = byte_146599;
  v5[3] = 0;
  v5[4] = byte_14659A;
  v5[5] = 0;
  v5[6] = byte_1465B4 | 0x20;
  v5[7] = dword_1465B8;
  return set_temperature_offset_value(a1, a2, (int)v5);
}
