int __fastcall write_pic_iic(char a1, unsigned __int8 a2)
{
  char v3; // [sp+Fh] [bp+7h]

  v3 = a1;
  if ( a1 == 1 )
  {
    v3 = 2;
  }

  else if ( a1 == 2 )
  {
    v3 = 1;
  }

  return zynq_set_iic(v3 & 7 | 0x20, 0, 0, 0, 0, a2);
}
