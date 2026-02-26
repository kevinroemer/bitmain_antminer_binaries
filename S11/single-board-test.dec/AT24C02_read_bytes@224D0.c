int __fastcall AT24C02_read_bytes(unsigned __int8 a1, int a2, char a3, unsigned int a4)
{
  int result; // r0
  unsigned int i; // [sp+14h] [bp+14h]

  result = printf("--- %s\n", "AT24C02_read_bytes");
  if ( a4 + a1 > 256 )
  {
    return printf("\n--- %s: address + length = %d > EEPROM_LENGTH(%d)\n", "AT24C02_read_bytes", a1 + a4, 256);
  }

  for ( i = 0; i < a4; ++i )
  {
    result = AT24C02_read_one_byte(a1 + i, a3);
    *(_BYTE *)(a2 + i) = result;
  }

  return result;
}
