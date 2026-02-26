int __fastcall write_data_into_pic_flash(char a1)
{
  send_pic_command(a1);
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 5u);
  usleep(200000u);
  pthread_mutex_unlock(&iic_mutex);
  return 0;
}
