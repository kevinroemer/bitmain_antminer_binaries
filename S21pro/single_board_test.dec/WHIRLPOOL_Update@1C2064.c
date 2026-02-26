int __fastcall WHIRLPOOL_Update(int a1, unsigned __int8 *src, unsigned int a3)
{
  unsigned int v3; // r7
  unsigned __int8 *v5; // r8
  unsigned __int8 *v6; // r5
  unsigned int i; // r4

  v3 = a3;
  v5 = src;
  if ( a3 >= 268435456 )
  {
    v6 = src;
    for ( i = a3; i >= 268435456; i -= 268435456 )
    {
      WHIRLPOOL_BitUpdate(a1, v6, 2147483648);
      v6 += 268435456;
    }

    a3 = v3 & 0xFFFFFFF;
    v5 += ((v3 - 268435456) & 0xF0000000) + 268435456;
  }

  if ( a3 )
  {
    WHIRLPOOL_BitUpdate(a1, v5, 8 * a3);
  }

  return 1;
}
