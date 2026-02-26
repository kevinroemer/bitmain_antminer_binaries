int __fastcall write_pic_iic(char a1, char a2, unsigned __int8 a3, char a4, unsigned __int8 a5)
{
  int v6; // [sp+Ch] [bp+Ch]

  v6 = 0;
  if ( a1 )
  {
    v6 = 33554432;
  }

  if ( a2 )
  {
    v6 |= 0x1000000 | (a3 << 8);
  }

  return (unsigned __int8)set_pic_iic(a5 | v6 | 0x400000 | ((a4 & 0xF) << 16));
}
