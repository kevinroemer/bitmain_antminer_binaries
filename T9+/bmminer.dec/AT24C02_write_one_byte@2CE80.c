void __fastcall AT24C02_write_one_byte(unsigned __int8 address, unsigned __int8 data, unsigned __int8 which_iic)
{
  write_EEPROM_iic(0, 1, address, which_iic, data);
}
