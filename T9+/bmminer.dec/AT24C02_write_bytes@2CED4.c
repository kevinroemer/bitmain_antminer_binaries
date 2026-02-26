void __fastcall AT24C02_write_bytes(
        unsigned __int8 address,
        unsigned __int8 *buf,
        unsigned __int8 which_iic,
        unsigned __int8 length)
{
  int v4; // r4
  int v5; // r7
  int v8; // r2
  int v9; // r7
  unsigned __int8 *v10; // r5
  unsigned __int8 v11; // r0
  unsigned __int8 v12; // t1

  v4 = address;
  v5 = length;
  printf("--- %s\n", "AT24C02_write_bytes");
  v8 = v4 + v5;
  if ( v4 + v5 > 256 )
  {
    j_printf("\n--- %s: address + length = %d > EEPROM_LENGTH(%d)\n", "AT24C02_write_bytes", v8, 256);
  }

  else if ( v5 )
  {
    v9 = (unsigned __int8)v8;
    v10 = buf - 1;
    do
    {
      v11 = v4;
      LOBYTE(v4) = v4 + 1;
      v12 = *++v10;
      AT24C02_write_one_byte(v11, v12, which_iic);
    }
    while ( (unsigned __int8)v4 != v9 );
  }
}
