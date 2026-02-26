int __fastcall dsPIC33EP16GS202_jump_to_app_from_loader(int a1)
{
  int v2; // r5
  int v3; // r7
  int v4; // r0
  bool v5; // zf
  FILE *v7; // r0
  FILE *v8; // r9

  v2 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 4);
    T9_plus_write_pic_iic(0, 0, 0, a1, 6);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 10);
    usleep((__useconds_t)&loc_1869E + 2);
    v3 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v4 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v5 = v3 == 6;
    if ( v3 == 6 )
    {
      v5 = v4 == 1;
    }

    if ( v5 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v7 = fopen(log_file, "a+");
      v8 = v7;
      if ( v7 )
      {
        fprintf(
          v7,
          "%s:%d:%s: %s failed on Chain[%d]!\n",
          "dsPIC33EP16GS202.c",
          118,
          "dsPIC33EP16GS202_jump_to_app_from_loader",
          "dsPIC33EP16GS202_jump_to_app_from_loader",
          a1);
      }

      fclose(v8);
    }

    sleep(1u);
    if ( !--v2 )
    {
      return 0;
    }
  }

  sleep(1u);
  return 1;
}
