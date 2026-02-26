unsigned __int8 __cdecl T9_plus_write_pic_iic(
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 which_iic,
        unsigned __int8 data)
{
  unsigned int value; // [sp+14h] [bp+14h]

  value = 0;
  while ( (get_iic() & 2147483648) == 0 )
  {
    usleep(1000u);
  }

  if ( read )
  {
    value = 33554432;
  }

  if ( reg_addr_valid )
  {
    value |= (reg_addr << 8) | 0x1000000;
  }

  return set_iic(data | ((which_iic & 7) << 16) | value | 0x400000);
}
