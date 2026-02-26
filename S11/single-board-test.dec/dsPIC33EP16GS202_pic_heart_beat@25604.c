int __fastcall dsPIC33EP16GS202_pic_heart_beat(unsigned __int8 a1)
{
  char v4; // [sp+15h] [bp+Dh]
  char v5; // [sp+16h] [bp+Eh]

  pthread_mutex_lock(&iic_mutex);
  usleep(500000u);
  T9_plus_write_pic_iic(0, 0, 0, a1, 85);
  T9_plus_write_pic_iic(0, 0, 0, a1, 170);
  T9_plus_write_pic_iic(0, 0, 0, a1, 4);
  T9_plus_write_pic_iic(0, 0, 0, a1, 22);
  T9_plus_write_pic_iic(0, 0, 0, a1, 0);
  T9_plus_write_pic_iic(0, 0, 0, a1, 26);
  usleep(500000u);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  v4 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  v5 = T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  T9_plus_write_pic_iic(1, 0, 0, a1, 0);
  pthread_mutex_unlock(&iic_mutex);
  if ( v4 == 22 && v5 == 1 )
  {
    return 1;
  }

  sleep(1u);
  return 0;
}
