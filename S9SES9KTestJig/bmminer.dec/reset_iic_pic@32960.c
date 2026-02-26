unsigned __int8 __cdecl reset_iic_pic(unsigned __int8 chain)
{
  unsigned __int8 v1; // r3

  send_pic_command(chain);
  write_pic_iic(0, 0, 0, chain, 7u);
  cgsleep_us(100000);
  return v1;
}
