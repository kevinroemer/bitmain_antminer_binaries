int __fastcall T9_plus_write_pic_iic(char a1, char a2, unsigned __int8 a3, char a4, unsigned __int8 a5)
{
  int v10; // [sp+Ch] [bp+Ch]

  v10 = 0;
  while ( get_iic() >= 0 )
  {
    usleep(1000u);
  }

  if ( a1 )
  {
    v10 = 33554432;
  }

  if ( a2 )
  {
    v10 |= 0x1000000 | (a3 << 8);
  }

  return set_iic(a5 | v10 | 0x400000 | ((a4 & 0xF) << 16));
}
