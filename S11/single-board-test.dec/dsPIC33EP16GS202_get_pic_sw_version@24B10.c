int __fastcall dsPIC33EP16GS202_get_pic_sw_version(unsigned __int8 a1, unsigned __int8 *a2)
{
  int v3; // r3
  unsigned __int8 v7; // [sp+10h] [bp+8h]
  unsigned __int8 v8; // [sp+11h] [bp+9h]
  unsigned __int8 v9; // [sp+12h] [bp+Ah]
  unsigned __int8 v10; // [sp+13h] [bp+Bh]
  unsigned __int8 v11; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+1Ch] [bp+14h]
  __int16 v13; // [sp+20h] [bp+18h]
  int v14; // [sp+24h] [bp+1Ch]

  v14 = 0;
  *a2 = -1;
  while ( 1 )
  {
    v3 = v14++;
    if ( v3 > 2 )
    {
      break;
    }

    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 4);
    T9_plus_write_pic_iic(0, 0, 0, a1, 23);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 27);
    usleep(100000u);
    v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v8 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v9 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v10 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v11 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    usleep(100000u);
    if ( v8 == 23 && v7 == 5 )
    {
      v13 = v9 + v8 + v7;
      if ( HIBYTE(v13) == v10 && (unsigned __int8)v13 == v11 )
      {
        *a2 = v9;
        return 1;
      }
    }

    else if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: %s failed on Chain[%d]!\n",
          "dsPIC33EP16GS202.c",
          61,
          "dsPIC33EP16GS202_get_pic_sw_version",
          a1);
      }

      fclose(stream);
    }

    sleep(1u);
  }

  return 0;
}
