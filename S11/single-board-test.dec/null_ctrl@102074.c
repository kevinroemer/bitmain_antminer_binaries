int __fastcall null_ctrl(int a1, unsigned int a2)
{
  int result; // r0

  if ( a2 > 12 )
  {
    return 0;
  }

  result = 1;
  if ( ((1 << a2) & 0x1A16) == 0 )
  {
    return 0;
  }

  return result;
}
