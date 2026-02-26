// math/big.divWW
retval_16FD6C __gostk math_big_divWW(unsigned int x1, unsigned int x0, unsigned int y, unsigned int m)
{
  unsigned int v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r2
  unsigned int v7; // r5
  unsigned int v8; // r4
  unsigned int v9; // r2
  unsigned int v10; // r3
  unsigned __int64 v11; // kr00_8
  unsigned int v12; // r7
  unsigned int v13; // r0
  retval_16FD6C result; // [sp+14h] [bp+14h]

  v4 = y;
  v5 = __clz(y);
  if ( v5 )
  {
    v6 = x1 << v5;
    v7 = x0 >> (32 - v5);
    v8 = x0 << v5;
    v4 = y << v5;
    if ( 32 - v5 >= 256 )
    {
      v7 = 0;
    }

    if ( v5 >= 256 )
    {
      v6 = 0;
      v8 = 0;
      v4 = 0;
    }

    v9 = v6 | v7;
  }
  else
  {
    v9 = x1;
    v8 = x0;
  }

  v10 = __CFADD__(v8, m * v9) + v9 + ((m * (unsigned __int64)v9) >> 32);
  v11 = v10 * (unsigned __int64)v4;
  v12 = v8 - v11;
  if ( v9 - HIDWORD(v11) != ((unsigned int)v11 & ~v8 | (v8 - (_DWORD)v11) & ~(v8 ^ (unsigned int)v11)) >> 31 )
  {
    ++v10;
    v12 -= v4;
  }

  if ( v12 >= v4 )
  {
    ++v10;
    v12 -= v4;
  }

  result.q = v10;
  v13 = v12 >> v5;
  if ( v5 >= 256 )
  {
    v13 = 0;
  }

  result.r = v13;
  return result;
}
