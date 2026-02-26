int __fastcall AT24C02_read_bytes_part_7(int result, _BYTE *a2, char a3, int a4)
{
  int v4; // r7
  int v6; // r4
  int v8; // r2

  if ( a4 )
  {
    v4 = (unsigned __int8)(result + a4);
    v6 = result;
    do
    {
      v8 = v6;
      v6 = (unsigned __int8)(v6 + 1);
      result = write_EEPROM_iic(1, 1, v8, a3, 0);
      *a2++ = result;
    }
    while ( v6 != v4 );
  }

  return result;
}
