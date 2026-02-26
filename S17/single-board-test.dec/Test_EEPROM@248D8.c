int Test_EEPROM()
{
  unsigned __int8 *v0; // r3
  unsigned __int8 *v1; // r4
  unsigned __int8 *v2; // r3
  int v3; // r5
  int v4; // r3
  char *v5; // r2
  int v6; // t1
  char v8; // [sp+7h] [bp-1h] BYREF
  unsigned __int8 buf1[256]; // [sp+8h] [bp+0h] BYREF
  char v10; // [sp+108h] [bp+100h] BYREF

  memset(buf1, 0, sizeof(buf1));
  v0 = buf1;
  do
  {
    *v0 = v0 - buf1;
    ++v0;
  }
  while ( v0 != (unsigned __int8 *)&v10 );

  v1 = (unsigned __int8 *)&v8;
  AT24C02_write_bytes(0, buf1, gI2c, gChain, 256u);
  v2 = (unsigned __int8 *)&v8;
  do
  {
    *++v2 = 0;
  }
  while ( v2 != &buf1[255] );

  v3 = 0;
  AT24C02_read_bytes(0, buf1, gI2c, gChain, 256u);
  v4 = 0;
  v5 = &v8;
  do
  {
    v6 = (unsigned __int8)*++v5;
    if ( v6 != v4 )
    {
      v3 = 1;
    }

    ++v4;
  }
  while ( v4 != 256 );

  do
  {
    *++v1 = -1;
  }
  while ( v1 != &buf1[255] );

  AT24C02_write_bytes(0, buf1, gI2c, gChain, 256u);
  return v3;
}
