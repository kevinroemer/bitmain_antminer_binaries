int __fastcall dsPIC33EP16GS202_enable_pic_dc_dc(unsigned __int8 a1, unsigned __int8 a2)
{
  int v3; // r3
  char v7; // [sp+14h] [bp+Ch]
  char v8; // [sp+15h] [bp+Dh]
  unsigned __int8 v9; // [sp+18h] [bp+10h]
  unsigned __int8 v10; // [sp+19h] [bp+11h]
  FILE *stream; // [sp+1Ch] [bp+14h]
  int v12; // [sp+24h] [bp+1Ch]

  v12 = 0;
  v9 = (unsigned __int16)(a2 + 26) >> 8;
  v10 = a2 + 26;
  while ( 1 )
  {
    v3 = v12++;
    if ( v3 > 2 )
    {
      break;
    }

    T9_plus_write_pic_iic(0, 0, 0, a1, 85);
    T9_plus_write_pic_iic(0, 0, 0, a1, 170);
    T9_plus_write_pic_iic(0, 0, 0, a1, 5);
    T9_plus_write_pic_iic(0, 0, 0, a1, 21);
    T9_plus_write_pic_iic(0, 0, 0, a1, a2);
    T9_plus_write_pic_iic(0, 0, 0, a1, v9);
    T9_plus_write_pic_iic(0, 0, 0, a1, v10);
    usleep(10000u);
    v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v8 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    if ( v7 == 21 && v8 == 1 )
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
          211,
          "dsPIC33EP16GS202_enable_pic_dc_dc",
          a1);
      }

      fclose(stream);
    }

    sleep(1u);
  }

  return 0;
}
