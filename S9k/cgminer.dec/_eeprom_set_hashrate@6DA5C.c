bool __cdecl eeprom_set_hashrate(uint8_t chain, uint32_t hash, uint8_t mode)
{
  uint8_t v3; // r3
  uint8_t hash_rate[4]; // [sp+Ch] [bp+Ch] BYREF
  uint8_t hash_addr; // [sp+13h] [bp+13h]
  int i; // [sp+14h] [bp+14h]

  i = 0;
  *(_DWORD *)hash_rate = hash;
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
    array_write_one_byte(hash_addr + i, hash_rate[i], chain);
  }

  return array_update_crc(chain);
}
