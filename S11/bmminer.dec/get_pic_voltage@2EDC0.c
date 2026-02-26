int __fastcall get_pic_voltage(char a1)
{
  return write_EEPROM_iic(1, 1, 144, a1, 0);
}
