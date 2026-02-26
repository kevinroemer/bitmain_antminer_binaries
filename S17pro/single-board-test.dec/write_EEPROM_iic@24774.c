void __fastcall write_EEPROM_iic(
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 which_iic,
        unsigned __int8 which_chain,
        unsigned __int8 data)
{
  if ( reg_addr_valid )
  {
    *(_DWORD *)&reg_addr_valid = (reg_addr << 8) | 0x1000000;
  }

  i2c_write(reg_addr_valid | data | 0xA00000 | (which_chain << 16) | (which_iic << 26));
}
