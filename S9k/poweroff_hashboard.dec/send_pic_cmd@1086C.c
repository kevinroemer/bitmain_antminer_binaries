int __fastcall send_pic_cmd(char a1, int a2, unsigned __int8 a3, int a4, unsigned __int8 a5)
{
  int result; // r0
  __int16 v10; // [sp+12h] [bp+12h]
  int i; // [sp+14h] [bp+14h]
  int j; // [sp+14h] [bp+14h]
  int k; // [sp+14h] [bp+14h]

  v10 = a3 + 3;
  for ( i = 0; i < a3; ++i )
  {
    v10 += *(unsigned __int8 *)(i + a2);
  }

  write_pic_iic(a1, 85u);
  write_pic_iic(a1, 170u);
  write_pic_iic(a1, a3 + 3);
  for ( j = 0; j < a3; ++j )
  {
    write_pic_iic(a1, *(_BYTE *)(j + a2));
  }

  write_pic_iic(a1, HIBYTE(v10));
  write_pic_iic(a1, v10);
  result = usleep(550000u);
  for ( k = 0; k < a5; ++k )
  {
    result = read_pic_iic(a1);
    *(_BYTE *)(a4 + k) = result;
  }

  return result;
}
