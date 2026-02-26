int __fastcall dsPIC33EP16GS202_send_data_to_pic(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r2
  unsigned int v5; // r3
  __int16 v6; // t1
  int v7; // r5
  int v8; // r7
  int v9; // r11
  int v10; // r9
  bool v11; // zf
  FILE *v13; // r0
  FILE *v14; // r11
  unsigned int v15; // [sp+14h] [bp-8h]

  v2 = a2 - 1;
  LOWORD(v5) = 22;
  do
  {
    v6 = *++v2;
    v5 = (unsigned __int16)(v5 + v6);
  }
  while ( a2 + 15 != v2 );

  v7 = (unsigned __int8)v5;
  v8 = 3;
  v15 = v5 >> 8;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 20);
    T9_plus_write_pic_iic(0, 0, 0, a1, 2);
    T9_plus_write_pic_iic(0, 0, 0, a1, *a2);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[1]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[2]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[3]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[4]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[5]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[6]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[7]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[8]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[9]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[10]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[11]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[12]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[13]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[14]);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2[15]);
    T9_plus_write_pic_iic(0, 0, 0, a1, v15);
    T9_plus_write_pic_iic(0, 0, 0, a1, v7);
    usleep((__useconds_t)&loc_30D40);
    v9 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v10 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    usleep(100000u);
    v11 = v9 == 2;
    if ( v9 == 2 )
    {
      v11 = v10 == 1;
    }

    if ( v11 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v13 = fopen(log_file, "a+");
      v14 = v13;
      if ( v13 )
      {
        fprintf(
          v13,
          "%s:%d:%s: %s failed on Chain[%d]!\n",
          "dsPIC33EP16GS202.c",
          320,
          "dsPIC33EP16GS202_send_data_to_pic",
          "dsPIC33EP16GS202_send_data_to_pic",
          a1);
      }

      fclose(v14);
    }

    sleep(1u);
    if ( !--v8 )
    {
      return 0;
    }
  }

  return 1;
}
