int __fastcall AT24C02_save_voltage(char a1, unsigned __int8 a2)
{
  return write_EEPROM_iic(0, 1, 144, a1, a2);
}
