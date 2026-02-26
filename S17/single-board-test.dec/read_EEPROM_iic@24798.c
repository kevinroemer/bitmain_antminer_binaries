unsigned __int8 __fastcall read_EEPROM_iic(
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 which_iic,
        unsigned __int8 which_chain)
{
  if ( reg_addr_valid )
  {
    *(_DWORD *)&reg_addr_valid = (reg_addr << 8) | 0x1000000;
  }

  return i2c_read(reg_addr_valid | (which_chain << 16) | 0xA00000 | (which_iic << 26));
}
