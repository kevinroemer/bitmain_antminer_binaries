uint8_t __cdecl zynq_set_iic(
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

  return set_iic(data | (dev_addr << 16) & 0x70000
                      | (dev_addr >> 3 << 20) & 0xF00000
                      | (which_iic << 26) & 0xC000000
                      | value);
}
