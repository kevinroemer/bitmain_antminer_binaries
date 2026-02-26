int __fastcall AT24C02_write_bytes(int result, int a2, char a3, int a4)
{
  unsigned __int8 v4; // r8
  int v6; // r5
  int v7; // r4
  unsigned __int8 v8; // t1
  int v9; // r2

  v4 = result + a4;
  if ( result + a4 <= 256 )
  {
    if ( a4 )
    {
      v6 = a2 - 1;
      v7 = result;
      do
      {
        v8 = *(_BYTE *)++v6;
        v9 = v7;
        v7 = (unsigned __int8)(v7 + 1);
        result = write_EEPROM_iic(0, 1, v9, a3, v8);
      }
      while ( v7 != v4 );
    }
  }

  return result;
}
