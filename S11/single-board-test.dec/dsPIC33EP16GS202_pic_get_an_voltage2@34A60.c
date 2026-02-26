unsigned int __fastcall dsPIC33EP16GS202_pic_get_an_voltage2(unsigned int result)
{
  int v1; // r3
  unsigned __int8 v2; // [sp+Fh] [bp+7h]
  int v3; // [sp+10h] [bp+8h] BYREF
  int v4; // [sp+14h] [bp+Ch]
  char v5; // [sp+18h] [bp+10h]
  __int16 v6; // [sp+1Ch] [bp+14h]
  FILE *v7; // [sp+20h] [bp+18h]
  FILE *stream; // [sp+24h] [bp+1Ch]
  __int16 v9; // [sp+28h] [bp+20h]
  unsigned __int8 v10; // [sp+2Bh] [bp+23h]
  int v11; // [sp+2Ch] [bp+24h]

  v2 = result;
  v10 = 4;
  v6 = 11520;
  v3 = 255;
  v4 = 0;
  v5 = 0;
  v11 = 0;
  v9 = 45;
  while ( 1 )
  {
    v1 = v11++;
    if ( v1 > 1 )
    {
      break;
    }

    T9_plus_write_pic_iic(0, 0, 0, v2, 85);
    T9_plus_write_pic_iic(0, 0, 0, v2, 170);
    T9_plus_write_pic_iic(0, 0, 0, v2, v10);
    T9_plus_write_pic_iic(0, 0, 0, v2, 41);
    T9_plus_write_pic_iic(0, 0, 0, v2, (unsigned __int8)v6);
    T9_plus_write_pic_iic(0, 0, 0, v2, HIBYTE(v6));
    usleep(500000u);
    LOBYTE(v3) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    BYTE1(v3) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    BYTE2(v3) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    HIBYTE(v3) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    LOBYTE(v4) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    BYTE1(v4) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    BYTE2(v4) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    HIBYTE(v4) = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    v5 = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    if ( BYTE1(v3) == 41 && BYTE2(v3) == 1 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v7 = fopen(log_file, "a+");
        if ( v7 )
        {
          fprintf(v7, "%s:%d: Receive AN voltage response from IIC[%d]\n", "power.c", 545, v2);
        }

        fclose(v7);
      }

      return decode_an_voltage_buf((int)&v3);
    }

    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: Couldn't hear AN voltage response from IIC[%d]\n", "power.c", 539, v2);
      }

      fclose(stream);
    }

    dump_mem((int)"read_back_data:", (int)&v3, 9);
    result = sleep(1u);
  }

  return result;
}
