int __fastcall dsPIC33EP16GS202_pic_heart_beat(unsigned __int8 which_iic)
{
  int v2; // r6
  int v3; // r8
  int v4; // r7

  v2 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 85u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 170u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 4u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 22u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 0);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 26u);
    usleep(500000u);
    T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    v3 = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    v4 = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    if ( v3 == 22 && v4 == 1 )
    {
      break;
    }

    sleep(1u);
    if ( !--v2 )
    {
      return 0;
    }
  }

  return 1;
}
