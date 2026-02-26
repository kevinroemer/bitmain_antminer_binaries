int __fastcall erase_pic_flash_all(int a1)
{
  int v1; // r4
  char v2; // r5
  int result; // r0

  v1 = 100;
  v2 = a1;
  set_pic_iic_flash_addr_pointer(a1, 3, 0);
  do
  {
    result = erase_pic_flash(v2);
    --v1;
  }
  while ( v1 );

  return result;
}
