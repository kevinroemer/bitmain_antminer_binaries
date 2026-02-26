unsigned __int8 __fastcall AT24C02_read_one_byte(unsigned __int8 address, unsigned __int8 which_iic)
{
  return write_EEPROM_iic(1, 1, address, which_iic, 0);
}
