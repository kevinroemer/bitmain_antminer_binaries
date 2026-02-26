uint8_t __cdecl znyq_set_iic(
        unsigned __int8 dev_addr,
        unsigned __int8 which_iic,
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 data)
{
  uint32_t value; // [sp+Ch] [bp+Ch]

  value = 0;
  if ( read )
  {
    value = 33554432;
  }

  if ( reg_addr_valid )
  {
    value |= (reg_addr << 8) | 0x1000000;
  }

  return set_iic(data | value | ((which_iic & 3) << 26) | (((dev_addr >> 3) & 0xF) << 20) | ((dev_addr & 7) << 16));
}
