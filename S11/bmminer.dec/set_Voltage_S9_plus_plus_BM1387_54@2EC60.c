int __fastcall set_Voltage_S9_plus_plus_BM1387_54(int a1, int a2)
{
  int v2; // r9
  int v5; // r7
  int v6; // r6
  int v7; // r0
  bool v8; // zf
  _BOOL4 v9; // r0
  FILE *v11; // r0
  FILE *v12; // r11

  if ( (a2 & 0x80) != 0 )
  {
    return 0;
  }

  v2 = (unsigned __int8)(a2 + 23);
  v5 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 7);
    T9_plus_write_pic_iic(0, 0, 0, a1, 16);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, v2);
    usleep((__useconds_t)&loc_1869E + 2);
    v6 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v8 = v6 == 16;
    if ( v6 == 16 )
    {
      v8 = v7 == 1;
    }

    v9 = !v8;
    if ( v8 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v11 = fopen(log_file, "a+");
      v12 = v11;
      if ( v11 )
      {
        fprintf(
          v11,
          "%s:%d:%s: %s failed on Chain[%d]!\n\n",
          "driver-btm-c5.c",
          2542,
          "set_Voltage_S9_plus_plus_BM1387_54",
          "set_Voltage_S9_plus_plus_BM1387_54",
          a1);
      }

      fclose(v12);
    }

    sleep(1u);
    if ( !--v5 )
    {
      return 0;
    }
  }

  write_EEPROM_iic(v9, 1, 144, a1, a2);
  return 1;
}
