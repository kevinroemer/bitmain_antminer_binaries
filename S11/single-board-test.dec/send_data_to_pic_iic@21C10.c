int __fastcall send_data_to_pic_iic(char a1, unsigned __int8 a2, int a3, unsigned __int8 a4)
{
  int i; // [sp+14h] [bp+Ch]

  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, a2);
  for ( i = 0; a4 > i; ++i )
  {
    write_pic_iic(0, 0, 0, a1, *(_BYTE *)(i + a3));
  }

  return pthread_mutex_unlock(&iic_mutex);
}
