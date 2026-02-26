int __fastcall dsPIC33EP16GS202_send_data_to_pic(unsigned __int8 a1, unsigned __int8 *a2)
{
  int v3; // r3
  char v7; // [sp+10h] [bp+8h]
  char v8; // [sp+11h] [bp+9h]
  FILE *stream; // [sp+18h] [bp+10h]
  int v10; // [sp+20h] [bp+18h]
  __int16 v11; // [sp+24h] [bp+1Ch]
  unsigned __int8 i; // [sp+27h] [bp+1Fh]

  v10 = 0;
  v11 = 22;
  for ( i = 0; i <= 15u; ++i )
  {
    v11 += a2[i];
  }

  while ( 1 )
  {
    v3 = v10++;
    if ( v3 > 2 )
    {
      break;
    }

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
    T9_plus_write_pic_iic(0, 0, 0, a1, HIBYTE(v11));
    T9_plus_write_pic_iic(0, 0, 0, a1, (unsigned __int8)v11);
    usleep(200000u);
    v7 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    v8 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
    usleep(100000u);
    if ( v7 == 2 && v8 == 1 )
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
          315,
          "dsPIC33EP16GS202_send_data_to_pic",
          a1);
      }

      fclose(stream);
    }

    sleep(1u);
  }

  return 0;
}
