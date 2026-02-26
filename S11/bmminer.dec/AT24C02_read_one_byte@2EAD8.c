int __fastcall AT24C02_read_one_byte(int a1, char a2)
{
  return write_EEPROM_iic(1, 1, a1, a2, 0);
}
