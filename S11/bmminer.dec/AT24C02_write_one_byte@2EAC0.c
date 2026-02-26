int __fastcall AT24C02_write_one_byte(int a1, unsigned __int8 a2, char a3)
{
  return write_EEPROM_iic(0, 1, a1, a3, a2);
}
