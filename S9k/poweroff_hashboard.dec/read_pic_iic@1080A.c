int __fastcall read_pic_iic(char a1)
{
  char v2; // [sp+Fh] [bp+7h]

  v2 = a1;
  if ( a1 == 1 )
  {
    v2 = 2;
  }

  else if ( a1 == 2 )
  {
    v2 = 1;
  }

  return zynq_set_iic(v2 & 7 | 0x20, 0, 1, 0, 0, 0);
}
