void __fastcall AT24C02_read_bytes(
        unsigned __int8 address,
        unsigned __int8 *buf,
        unsigned __int8 which_iic,
        unsigned __int8 which_chain,
        unsigned int length)
{
  unsigned __int8 *v7; // r5
  unsigned __int8 v8; // r4
  unsigned __int8 *v9; // r8

  if ( address + length > 256 )
  {
    j_printf("\n--- %s: address + length = %d > EEPROM_LENGTH(%d)\n", "AT24C02_read_bytes", address + length, 256);
  }

  else if ( length )
  {
    v7 = buf;
    v8 = address;
    v9 = &buf[length];
    do
    {
      *v7++ = AT24C02_read_one_byte(v8++, which_iic, which_chain);
    }
    while ( v7 != v9 );
  }
}
