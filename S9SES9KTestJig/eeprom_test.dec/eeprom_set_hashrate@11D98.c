bool __cdecl eeprom_set_hashrate(uint8_t chain, uint32_t hash)
{
  uint8_t hash_rate[4]; // [sp+8h] [bp+8h] BYREF
  int i; // [sp+Ch] [bp+Ch]

  if ( chain_list[chain] )
  {
    *(_DWORD *)hash_rate = hash;
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    for ( i = 0; (unsigned int)i <= 3; ++i )
    {
      eeprom_write_one_byte(i + 110, hash_rate[i], chain);
    }

    pthread_mutex_unlock(&iic_mutex);
    return eeprom_update_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
