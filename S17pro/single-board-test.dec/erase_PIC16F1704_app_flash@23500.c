unsigned __int8 __fastcall erase_PIC16F1704_app_flash(unsigned int which_i2c, unsigned __int8 which_chain)
{
  int v4; // r4

  v4 = 76;
  set_PIC16F1704_flash_pointer(which_i2c, which_chain, 6u, 0);
  printf("%s: erase_loop = %d\n", "erase_PIC16F1704_app_flash", 76);
  do
  {
    erase_PIC16F1704_flash(which_i2c, which_chain);
    --v4;
  }
  while ( v4 );

  return -1;
}
