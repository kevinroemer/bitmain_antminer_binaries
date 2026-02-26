int __fastcall dsPIC33EP16GS202_enable_pic_dc_dc(int a1, int a2)
{
  int v2; // r11
  int v5; // r6
  int v6; // r5
  int v7; // r9
  int v8; // r0
  bool v9; // zf
  FILE *v11; // r0
  FILE *v12; // r9

  v2 = (unsigned __int8)(a2 + 26);
  v5 = (unsigned __int8)((unsigned __int16)(a2 + 26) >> 8);
  v6 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 5);
    T9_plus_write_pic_iic(0, 0, 0, a1, 21);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2);
    T9_plus_write_pic_iic(0, 0, 0, a1, v5);
    T9_plus_write_pic_iic(0, 0, 0, a1, v2);
    usleep(10000u);
    v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v8 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v9 = v7 == 21;
    if ( v7 == 21 )
    {
      v9 = v8 == 1;
    }

    if ( v9 )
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
          "%s:%d:%s: %s failed on Chain[%d]!\n",
          "dsPIC33EP16GS202.c",
          214,
          "dsPIC33EP16GS202_enable_pic_dc_dc",
          "dsPIC33EP16GS202_enable_pic_dc_dc",
          a1);
      }

      fclose(v12);
    }

    sleep(1u);
    if ( !--v6 )
    {
      return 0;
    }
  }

  return 1;
}
