int __fastcall AT24C02_read_one_byte(unsigned __int8 a1, char a2)
{
  unsigned __int8 v5; // [sp+17h] [bp+Fh]

  pthread_mutex_lock(&iic_mutex);
  v5 = write_EEPROM_iic(1, 1, a1, a2, 0);
  pthread_mutex_unlock(&iic_mutex);
  return v5;
}
