int __fastcall write_EEPROM_iic(int a1, int a2, int a3, char a4, unsigned __int8 a5)
{
  int v5; // r4
  int v10; // r0
  int v11; // r0

  v5 = 4;
  ((void (*)(void))get_iic)();
  do
  {
    v10 = usleep(1000u);
    get_iic(v10);
    --v5;
  }
  while ( v5 );

  if ( a1 )
  {
    v11 = 33554432;
  }
  else
  {
    v11 = 0;
  }

  if ( a2 )
  {
    v11 |= (a3 << 8) | 0x1000000;
  }

  return set_iic(v11 | a5 | 0xA00000 | ((a4 & 0xF) << 16));
}
