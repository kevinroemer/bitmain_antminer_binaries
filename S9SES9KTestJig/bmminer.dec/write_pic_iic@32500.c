unsigned __int8 __cdecl write_pic_iic(
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 chain,
        unsigned __int8 data)
{
  unsigned int value; // [sp+Ch] [bp+Ch]

  value = 0;
  if ( read )
  {
    value = 33554432;
  }

  if ( reg_addr_valid )
  {
    value |= (reg_addr << 8) | 0x1000000;
  }

  return set_pic_iic(data | ((chain & 0xF) << 16) | value | 0x400000);
}
