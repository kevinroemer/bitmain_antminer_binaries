int __fastcall erase_pic_freq(char a1)
{
  unsigned int i; // [sp+14h] [bp+14h]

  set_pic_iic_flash_addr_pointer(a1, 15u, 160u);
  printf("%s: erase_loop = %d\n", "erase_pic_freq", 2);
  for ( i = 0; i < 2; ++i )
  {
    erase_pic_flash(a1);
  }

  return 0;
}
