void __cdecl travel_eeprom_store(uint8_t chain)
{
  eeprom_store_t *eeprom; // [sp+Ch] [bp+Ch]
  eeprom_store_t *eeproma; // [sp+Ch] [bp+Ch]
  int k; // [sp+10h] [bp+10h]
  int l; // [sp+14h] [bp+14h]

  if ( chain_list[chain] )
  {
    eeprom = (eeprom_store_t *)malloc(114u);
    if ( eeprom )
    {
      memset(eeprom, 0, sizeof(eeprom_store_t));
      eeproma = read_eeprom_store_from_at24c02(eeprom, chain);
      printf("chain[%d] data in eeprom is:\n", chain);
      printf("magic number: 0x%02x\n", eeproma->magic_num);
      puts("freq data per ASIC:");
      for ( l = 0; l <= 11; ++l )
      {
        for ( k = 0; k <= 8; ++k )
        {
          printf("IC[%03d]:%d ", 108 * l / 12 + k, eeproma->chain_freq_data[k + 108 * l / 12] + 200);
        }

        putchar(10);
      }

      printf("voltage: %.02f V\n", (float)((float)(5 * (unsigned int)eeproma->chain_volt + 1000) / 100.0));
      printf(
        "hash rate: %05d GH/s\n",
        (eeproma->hash_rate[3] << 24)
      + eeproma->hash_rate[0]
      + (eeproma->hash_rate[1] << 8)
      + (eeproma->hash_rate[2] << 16));
      if ( eeproma )
      {
        free(eeproma);
      }
    }
    else
    {
      puts("fetal error: failed to allocate memory for eeprom!");
    }
  }
  else
  {
    printf("chain[%d] does not exist!\n", chain);
  }
}
