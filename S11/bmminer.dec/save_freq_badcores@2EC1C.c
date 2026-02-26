int __fastcall save_freq_badcores(char a1, int a2)
{
  int v3; // r5
  int v4; // r4
  unsigned __int8 v5; // t1
  int v6; // r2

  v3 = a2 - 1;
  v4 = 0;
  do
  {
    v5 = *(_BYTE *)++v3;
    v6 = v4;
    v4 = (unsigned __int8)(v4 + 1);
    write_EEPROM_iic(0, 1, v6, a1, v5);
  }
  while ( v4 != 128 );

  return 128;
}
