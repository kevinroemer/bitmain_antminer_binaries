int __fastcall get_data_from_pic_iic(char a1, int a2, _BYTE *a3, int a4)
{
  int v4; // r5
  int result; // r0
  int v8; // r5
  _BYTE *v9; // r6

  v4 = (a1 & 0xF) << 16;
  result = set_pic_iic(a2 | 0x400000 | v4);
  if ( a4 )
  {
    v8 = v4 | 0x2400000;
    v9 = &a3[a4];
    do
    {
      result = set_pic_iic(v8);
      *a3++ = result;
    }
    while ( a3 != v9 );
  }

  return result;
}
