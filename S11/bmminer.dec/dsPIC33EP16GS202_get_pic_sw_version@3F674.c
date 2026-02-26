int __fastcall dsPIC33EP16GS202_get_pic_sw_version(int a1, _BYTE *a2)
{
  int v3; // r6
  int v4; // r9
  int v5; // r8
  __int16 v6; // r11
  int v7; // r10
  bool v8; // zf
  FILE *v10; // r0
  FILE *v11; // r8
  int v12; // [sp+10h] [bp-Ch]

  v3 = 3;
  *a2 = -1;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 4);
    T9_plus_write_pic_iic(0, 0, 0, a1, 23);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 27);
    usleep((__useconds_t)&loc_1869E + 2);
    v4 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v5 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v6 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v12 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    usleep((__useconds_t)&loc_1869E + 2);
    v8 = v5 == 23;
    if ( v5 == 23 )
    {
      v8 = v4 == 5;
    }

    if ( v8 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v10 = fopen(log_file, "a+");
      v11 = v10;
      if ( v10 )
      {
        fprintf(
          v10,
          "%s:%d:%s: %s failed on Chain[%d]!\n",
          "dsPIC33EP16GS202.c",
          61,
          "dsPIC33EP16GS202_get_pic_sw_version",
          "dsPIC33EP16GS202_get_pic_sw_version",
          a1);
      }

      fclose(v11);
    }

LABEL_x762:
    sleep(1u);
    if ( !--v3 )
    {
      return 0;
    }
  }

  if ( v7 != (unsigned __int16)(v6 + 28) >> 8 || v12 != (unsigned __int8)(v6 + 28) )
  {
    goto LABEL_x762;
  }

  *a2 = v6;
  return 1;
}
