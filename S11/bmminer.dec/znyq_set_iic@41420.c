int __fastcall znyq_set_iic(unsigned int a1, char a2, int a3, int a4, unsigned __int8 a5, unsigned __int8 a6)
{
  int v6; // r4

  if ( a3 )
  {
    v6 = 33554432;
  }
  else
  {
    v6 = 0;
  }

  if ( a4 )
  {
    v6 |= (a5 << 8) | 0x1000000;
  }

  return set_iic(a6 | ((a1 & 7) << 16) | ((a2 & 3) << 26) | (((a1 >> 3) & 0xF) << 20) | v6);
}
