int __fastcall erase_pic_flash_all(char a1)
{
  unsigned int i; // [sp+14h] [bp+14h]

  set_pic_iic_flash_addr_pointer(a1, 3u, 0);
  printf("%s: erase_loop = %d\n", "erase_pic_flash_all", 100);
  for ( i = 0; i < 100; ++i )
  {
    erase_pic_flash(a1);
  }

  return 0;
}
