int __fastcall jump_to_app_from_loader(char a1)
{
  puts("jump_to_app_from_loader");
  send_pic_command(a1);
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 6u);
  usleep(1000000u);
  pthread_mutex_unlock(&iic_mutex);
  return 0;
}
