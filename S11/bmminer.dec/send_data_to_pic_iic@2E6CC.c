int __fastcall send_data_to_pic_iic(char a1, int a2, unsigned __int8 *a3, int a4)
{
  int v6; // r5
  int result; // r0
  unsigned __int8 *v8; // r6
  int v9; // t1

  v6 = ((a1 & 0xF) << 16) | 0x400000;
  result = set_pic_iic(a2 | v6);
  if ( a4 )
  {
    v8 = &a3[a4];
    do
    {
      v9 = *a3++;
      result = set_pic_iic(v9 | v6);
    }
    while ( a3 != v8 );
  }

  return result;
}
