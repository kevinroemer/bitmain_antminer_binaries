int Test_EEPROM_part_area()
{
  unsigned __int8 *v0; // r5
  int v1; // r4
  char *v2; // r3
  unsigned __int8 *v3; // r3
  int v4; // r4
  int v5; // r3
  char *v6; // r2
  int v7; // t1
  char v9; // [sp+7h] [bp-Dh] BYREF
  unsigned __int8 buf1[12]; // [sp+8h] [bp-Ch] BYREF

  v0 = (unsigned __int8 *)&v9;
  v1 = 0;
  v2 = &v9;
  memset(buf1, 0, 8);
  do
  {
    *++v2 = v1++;
  }
  while ( v1 != 8 );

  puts("\n");
  AT24C02_write_bytes(0, buf1, 0, gChain, 8u);
  v3 = (unsigned __int8 *)&v9;
  do
  {
    *++v3 = 0;
  }
  while ( v3 != &buf1[7] );

  v4 = 0;
  puts("\n");
  AT24C02_read_bytes(0, buf1, 0, gChain, 8u);
  v5 = 0;
  v6 = &v9;
  do
  {
    v7 = (unsigned __int8)*++v6;
    if ( v7 != v5 )
    {
      v4 = 1;
    }

    ++v5;
  }
  while ( v5 != 8 );

  do
  {
    *++v0 = -1;
  }
  while ( v0 != &buf1[7] );

  puts("\n");
  AT24C02_write_bytes(0, buf1, 0, gChain, 8u);
  return v4;
}
