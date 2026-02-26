int __fastcall real_mask(unsigned int a1, int a2)
{
  int v2; // r4
  int v4; // r3
  int result; // r0
  int v6; // r5

  v2 = 0;
  v4 = 0;
  result = 0;
  do
  {
    v6 = 1 << v4;
    if ( ((a1 >> v4++) & 1) != 0 )
    {
      ++v2;
      result |= v6;
      if ( v2 == a2 )
      {
        break;
      }
    }
  }
  while ( v4 != 32 );

  return result;
}
