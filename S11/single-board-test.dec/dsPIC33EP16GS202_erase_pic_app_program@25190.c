int __fastcall dsPIC33EP16GS202_erase_pic_app_program(unsigned __int8 a1)
{
  int v2; // r3
  char v5; // [sp+14h] [bp+Ch]
  char v6; // [sp+15h] [bp+Dh]
  FILE *stream; // [sp+1Ch] [bp+14h]
  int v8; // [sp+24h] [bp+1Ch]

  v8 = 0;
  while ( 1 )
  {
    v2 = v8++;
    if ( v2 > 2 )
    {
      break;
    }

    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 4);
    T9_plus_write_pic_iic(0, 0, 0, a1, 9);
    T9_plus_write_pic_iic(0, 0, 0, a1, 0);
    T9_plus_write_pic_iic(0, 0, 0, a1, 13);
    usleep(100000u);
    v5 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v6 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    usleep(200000u);
    if ( v5 == 9 && v6 == 1 )
    {
      return 1;
    }

    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: %s failed on Chain[%d]!\n",
          "dsPIC33EP16GS202.c",
          253,
          "dsPIC33EP16GS202_erase_pic_app_program",
          a1);
      }

      fclose(stream);
    }

    sleep(1u);
  }

  return 0;
}
