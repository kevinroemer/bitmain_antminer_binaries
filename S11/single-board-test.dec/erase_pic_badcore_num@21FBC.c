int __fastcall erase_pic_badcore_num(char a1)
{
  int i; // [sp+14h] [bp+14h]

  set_pic_iic_flash_addr_pointer(a1, 15u, 128u);
  printf("%s: erase_loop = %d\n", "erase_pic_badcore_num", 1);
  for ( i = 0; !i; i = 1 )
  {
    erase_pic_flash(a1);
  }

  return 0;
}
