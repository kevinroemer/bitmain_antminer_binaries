bool __cdecl eeprom_get_hashrate(uint8_t chain, uint32_t *hash, uint8_t mode)
{
  uint8_t v3; // r3
  uint8_t hash_rate[7]; // [sp+Ch] [bp+Ch] BYREF
  uint8_t hash_addr; // [sp+13h] [bp+13h]
  int i; // [sp+14h] [bp+14h]

  *(_DWORD *)hash_rate = 0;
  if ( mode == 1 )
  {
    v3 = -12;
  }
  else
  {
    v3 = 110;
  }

  hash_addr = v3;
  for ( i = 0; (unsigned int)i <= 3; ++i )
  {
    hash_rate[i] = array_read_one_byte(hash_addr + i, chain);
  }

  *hash = hash_rate[0] + (hash_rate[1] << 8) + (hash_rate[2] << 16) + (hash_rate[3] << 24);
  return 1;
}
