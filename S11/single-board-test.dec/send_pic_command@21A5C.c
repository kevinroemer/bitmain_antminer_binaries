int __fastcall send_pic_command(char a1)
{
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 85u);
  write_pic_iic(0, 0, 0, a1, 170u);
  return pthread_mutex_unlock(&iic_mutex);
}
