int __fastcall AT24C02_write_bytes(unsigned __int8 a1, int a2, char a3, unsigned int a4)
{
  int result; // r0
  unsigned int i; // [sp+14h] [bp+14h]

  result = printf("--- %s\n", "AT24C02_write_bytes");
  if ( a4 + a1 > 256 )
  {
    return printf("\n--- %s: address + length = %d > EEPROM_LENGTH(%d)\n", "AT24C02_write_bytes", a1 + a4, 256);
  }

  for ( i = 0; i < a4; ++i )
  {
    AT24C02_write_one_byte(a1 + i, *(_BYTE *)(i + a2), a3);
    result = usleep(5000u);
  }

  return result;
}
