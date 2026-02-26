int __fastcall AT24C02_write_one_byte(unsigned __int8 a1, unsigned __int8 a2, char a3)
{
  pthread_mutex_lock(&iic_mutex);
  write_EEPROM_iic(0, 1, a1, a3, a2);
  return pthread_mutex_unlock(&iic_mutex);
}
