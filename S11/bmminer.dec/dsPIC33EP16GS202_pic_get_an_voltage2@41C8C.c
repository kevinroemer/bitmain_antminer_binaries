unsigned __int8 *__fastcall dsPIC33EP16GS202_pic_get_an_voltage2(int a1)
{
  int v2; // r6
  unsigned __int8 *result; // r0
  FILE *v4; // r0
  FILE *v5; // r9
  FILE *v6; // r0
  FILE *v7; // r5
  int v8; // [sp+Ch] [bp-10h] BYREF
  int v9; // [sp+10h] [bp-Ch]
  char v10; // [sp+14h] [bp-8h]

  v2 = 2;
  v8 = 255;
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 4);
    T9_plus_write_pic_iic(0, 0, 0, a1, 41);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 45);
    usleep(500000u);
    LOBYTE(v8) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    BYTE1(v8) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    BYTE2(v8) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    HIBYTE(v8) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    LOBYTE(v9) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    BYTE1(v9) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    BYTE2(v9) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    HIBYTE(v9) = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v10 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    if ( BYTE1(v8) == 41 && BYTE2(v8) == 1 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v4 = fopen(log_file, "a+");
      v5 = v4;
      if ( v4 )
      {
        fprintf(
          v4,
          "%s:%d:%s: Couldn't hear AN voltage response from IIC[%d]\n",
          "power.c",
          538,
          "dsPIC33EP16GS202_pic_get_an_voltage2",
          a1);
      }

      fclose(v5);
    }

    dump_mem((int)"read_back_data:", (unsigned __int8 *)&v8, 9);
    result = (unsigned __int8 *)sleep(1u);
    if ( !--v2 )
    {
      return result;
    }
  }

  if ( (unsigned int)log_level > 5 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(
        v6,
        "%s:%d:%s: Receive AN voltage response from IIC[%d]\n",
        "power.c",
        544,
        "dsPIC33EP16GS202_pic_get_an_voltage2",
        a1);
    }

    fclose(v7);
  }

  return decode_an_voltage_buf((unsigned __int8 *)&v8);
}
