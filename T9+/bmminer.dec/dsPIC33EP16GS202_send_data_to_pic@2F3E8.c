int __fastcall dsPIC33EP16GS202_send_data_to_pic(unsigned __int8 which_iic, unsigned __int8 *buf)
{
  int v2; // r3
  int v3; // r4
  unsigned int v5; // r2
  __int16 v6; // r1
  unsigned int data; // r10
  unsigned __int8 v8; // r11
  int v9; // r7
  int v10; // r8
  int v11; // r6
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  v2 = 0;
  v3 = which_iic;
  LOWORD(v5) = 22;
  do
  {
    v6 = buf[v2++];
    v5 = (unsigned __int16)(v5 + v6);
  }
  while ( v2 != 16 );

  data = v5 >> 8;
  v8 = v5;
  v9 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, v3, 85u);
    T9_plus_write_pic_iic(0, 0, 0, v3, 170u);
    T9_plus_write_pic_iic(0, 0, 0, v3, 20u);
    T9_plus_write_pic_iic(0, 0, 0, v3, 2u);
    T9_plus_write_pic_iic(0, 0, 0, v3, *buf);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[1]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[2]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[3]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[4]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[5]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[6]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[7]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[8]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[9]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[10]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[11]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[12]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[13]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[14]);
    T9_plus_write_pic_iic(0, 0, 0, v3, buf[15]);
    T9_plus_write_pic_iic(0, 0, 0, v3, data);
    T9_plus_write_pic_iic(0, 0, 0, v3, v8);
    usleep((__useconds_t)&off_30D40);
    v10 = T9_plus_write_pic_iic(1, 0, 0, v3, 0);
    v11 = T9_plus_write_pic_iic(1, 0, 0, v3, 0);
    printf(
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x\n",
      "dsPIC33EP16GS202_send_data_to_pic",
      v10,
      v11);
    usleep(100000u);
    if ( v10 == 2 && v11 == 1 )
    {
      break;
    }

    sprintf(logstr, "%s failed on Chain[%d]!\n", "dsPIC33EP16GS202_send_data_to_pic", v3);
    writeInitLogFile(logstr);
    sleep(1u);
    if ( !--v9 )
    {
      return 0;
    }
  }

  printf("\n--- %s ok\n\n", "dsPIC33EP16GS202_send_data_to_pic");
  return 1;
}
