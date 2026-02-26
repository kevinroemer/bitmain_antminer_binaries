unsigned __int8 __fastcall write_pic_iic(
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 chain,
        unsigned __int8 data)
{
  int v5; // r0

  if ( read )
  {
    v5 = 33554432;
  }
  else
  {
    v5 = 0;
  }

  if ( reg_addr_valid )
  {
    v5 |= (reg_addr << 8) | 0x1000000;
  }

  return set_pic_iic(v5 | data | 0x400000 | ((chain & 0xF) << 16));
}
