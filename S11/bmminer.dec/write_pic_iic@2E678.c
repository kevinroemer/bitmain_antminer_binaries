int __fastcall write_pic_iic(int a1, int a2, int a3, char a4, unsigned __int8 a5)
{
  int v5; // r0

  if ( a1 )
  {
    v5 = 33554432;
  }
  else
  {
    v5 = 0;
  }

  if ( a2 )
  {
    v5 |= (a3 << 8) | 0x1000000;
  }

  return set_pic_iic(v5 | a5 | 0x400000 | ((a4 & 0xF) << 16));
}
