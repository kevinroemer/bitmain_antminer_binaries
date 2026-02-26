int __fastcall swap_bit(unsigned __int8 a1)
{
  int i; // [sp+8h] [bp+8h]
  unsigned __int8 v3; // [sp+Fh] [bp+Fh]

  v3 = 0;
  for ( i = 0; i <= 7; ++i )
  {
    if ( (((int)a1 >> i) & 1) != 0 )
    {
      v3 |= 1 << (7 - i);
    }
  }

  return v3;
}
