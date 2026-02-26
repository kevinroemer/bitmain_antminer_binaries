int __fastcall write_EEPROM_iic(char a1, char a2, unsigned __int8 a3, char a4, unsigned __int8 a5)
{
  unsigned int v6; // r3
  unsigned int v11; // [sp+10h] [bp+10h]
  int v12; // [sp+14h] [bp+14h]

  v12 = 0;
  v11 = 0;
  while ( 1 )
  {
    get_iic();
    v6 = v11++;
    if ( v6 > 10 )
    {
      break;
    }

    usleep(1000u);
  }

  if ( a1 )
  {
    v12 = 33554432;
  }

  if ( a2 )
  {
    v12 |= 0x1000000 | (a3 << 8);
  }

  return (unsigned __int8)set_iic(a5 | v12 | 0xA00000 | ((a4 & 0xF) << 16));
}
