int __fastcall get_pic_iic_flash_addr_pointer(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  puts("get_pic_iic_flash_addr_pointer");
  send_pic_command(a1);
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 8u);
  *a2 = write_pic_iic(1, 0, 0, a1, 0);
  *a3 = write_pic_iic(1, 0, 0, a1, 0);
  pthread_mutex_unlock(&iic_mutex);
  return printf("%s: *addr_H = 0x%02x, *addr_L = 0x%02x\n", "get_pic_iic_flash_addr_pointer", *a2, *a3);
}
