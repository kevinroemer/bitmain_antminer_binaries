unsigned __int8 __cdecl jump_to_app_from_loader(unsigned __int8 chain)
{
  unsigned __int8 v1; // r3

  send_pic_command(chain);
  write_pic_iic(0, 0, 0, chain, 6u);
  cgsleep_us(100000);
  return v1;
}
