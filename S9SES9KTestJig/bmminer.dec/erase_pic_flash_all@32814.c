unsigned __int8 __cdecl erase_pic_flash_all(unsigned __int8 chain)
{
  unsigned int i; // [sp+14h] [bp+14h]

  set_pic_iic_flash_addr_pointer(chain, 3u, 0);
  for ( i = 0; i < 100; ++i )
  {
    erase_pic_flash(chain);
  }

  return 100;
}
