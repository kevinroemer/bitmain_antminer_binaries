bool __cdecl eeprom_get_hashrate(uint8_t chain, uint32_t *hash)
{
  uint8_t hash_rate[4]; // [sp+8h] [bp+8h] BYREF
  int i; // [sp+Ch] [bp+Ch]

  if ( chain_list[chain] )
  {
    pthread_mutex_lock(&iic_mutex);
    usleep(10000u);
    for ( i = 0; (unsigned int)i <= 3; ++i )
    {
      hash_rate[i] = eeprom_read_one_byte(i + 110, chain);
    }

    pthread_mutex_unlock(&iic_mutex);
    *hash = hash_rate[0] + (hash_rate[1] << 8) + (hash_rate[2] << 16) + (hash_rate[3] << 24);
    return eeprom_check_crc(chain);
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
    return 0;
  }
}
