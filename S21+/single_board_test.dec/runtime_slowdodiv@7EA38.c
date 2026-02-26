// runtime.slowdodiv
retval_7EA38 __gostk runtime_slowdodiv(uint64 n, uint64 d)
{
  unsigned int v2; // r0
  unsigned int v3; // r2
  unsigned int v4; // r1
  unsigned int v5; // r3
  unsigned int v6; // r4
  int v7; // r5
  unsigned int v8; // r3
  unsigned int v9; // r4
  int v10; // r6
  unsigned __int64 v11; // kr00_8
  retval_7EA38 result; // [sp+18h] [bp+18h]

  v2 = HIDWORD(d);
  v3 = d;
  if ( HIDWORD(d) == 0 && (_DWORD)d == 0 )
  {
    runtime_panicdivide();
  }

  v4 = HIDWORD(n);
  if ( HIDWORD(n) == -2147483648 || HIDWORD(n) > 2147483648 )
  {
    v5 = 0;
    v6 = -2147483648;
  }
  else
  {
    v5 = n;
    v6 = HIDWORD(n);
  }

  v7 = 0;
  while ( v6 == v2 && v5 > v3 || v6 > v2 )
  {
    v2 = (v3 >> 31) | (2 * v2);
    v3 *= 2;
    ++v7;
  }

  v8 = n;
  v9 = 0;
  v10 = 0;
  while ( v7 >= 0 )
  {
    v10 = (v9 >> 31) | (2 * v10);
    v9 *= 2;
    if ( v8 >= v3 && v4 == v2 || v4 > v2 )
    {
      v9 |= 1u;
      v11 = __PAIR64__(v4, v8) - __PAIR64__(v2, v3);
      v4 = (__PAIR64__(v4, v8) - __PAIR64__(v2, v3)) >> 32;
      v8 = v11;
    }

    --v7;
    v3 = (v3 >> 1) | (v2 << 31);
    v2 >>= 1;
  }

  result.q = __PAIR64__(v10, v9);
  result.r = __PAIR64__(v4, v8);
  return result;
}
