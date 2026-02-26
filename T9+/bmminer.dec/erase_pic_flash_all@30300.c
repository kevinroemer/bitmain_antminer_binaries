unsigned __int8 __fastcall erase_pic_flash_all(unsigned __int8 chain)
{
  int v1; // r4
  unsigned __int8 result; // r0

  v1 = 100;
  set_pic_iic_flash_addr_pointer(chain, 3u, 0);
  do
  {
    result = erase_pic_flash(chain);
    --v1;
  }
  while ( v1 );

  return result;
}
