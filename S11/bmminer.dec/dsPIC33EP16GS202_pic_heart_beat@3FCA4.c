int __fastcall dsPIC33EP16GS202_pic_heart_beat(int a1)
{
  int v2; // r6
  int v3; // r7
  bool v4; // zf
  int result; // r0

  T9_plus_write_pic_iic(0, 0, 0, a1, 85);
  T9_plus_write_pic_iic(0, 0, 0, a1, 170);
  T9_plus_write_pic_iic(0, 0, 0, a1, 4);
  T9_plus_write_pic_iic(0, 0, 0, a1, 22);
  T9_plus_write_pic_iic(0, 0, 0, a1, 0);
  T9_plus_write_pic_iic(0, 0, 0, a1, 26);
  usleep(500000u);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  v2 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  v3 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  v4 = v2 == 22;
  if ( v2 == 22 )
  {
    v4 = v3 == 1;
  }

  result = 1;
  if ( !v4 )
  {
    sleep(1u);
    return 0;
  }

  return result;
}
