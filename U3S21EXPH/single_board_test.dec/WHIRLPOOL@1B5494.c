_DWORD *__fastcall WHIRLPOOL(char *a1, unsigned int a2, _DWORD *a3)
{
  _DWORD *v4; // r9
  unsigned int v6; // r5
  char *v7; // r4
  int v8; // r2
  _BYTE v10[172]; // [sp+0h] [bp-ACh] BYREF

  if ( a3 )
  {
    v4 = a3;
  }
  else
  {
    v4 = &m_6197;
  }

  memset(v10, 0, 168u);
  if ( a2 <= 268435455 )
  {
    v8 = a2;
  }
  else
  {
    v6 = a2;
    v7 = a1;
    do
    {
      v6 -= 268435456;
      WHIRLPOOL_BitUpdate((int)v10, v7, 2147483648);
      v7 += 268435456;
    }
    while ( v6 > 268435455 );

    v8 = a2 & 0xFFFFFFF;
    a1 += ((a2 - 268435456) & 0xF0000000) + 268435456;
  }

  if ( v8 )
  {
    WHIRLPOOL_BitUpdate((int)v10, a1, 8 * v8);
  }

  WHIRLPOOL_Final(v4, (int)v10);
  return v4;
}
