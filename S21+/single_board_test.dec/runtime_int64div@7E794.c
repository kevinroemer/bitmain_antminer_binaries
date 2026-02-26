// runtime.int64div
int64 __gostk runtime_int64div(int64 n, int64 d)
{
  int v2; // r10
  int v3; // r1
  int v4; // r4
  unsigned int v5; // r5
  int v6; // r0
  uint64 v7; // r0
  uint64 v8; // kr00_8
  bool v9; // nf
  int64 v10; // r0
  uint64 q; // [sp+14h] [bp-18h]
  bool v12; // [sp+27h] [bp-5h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( HIDWORD(n) == (int)n >> 31 )
  {
    v4 = HIDWORD(d);
    v5 = d;
    if ( HIDWORD(d) == (int)d >> 31 )
    {
      if ( (_DWORD)n == -2147483648 && (_DWORD)d == -1 )
      {
        return 2147483648LL;
      }

      if ( !(_DWORD)d )
      {
        runtime_panicdivide();
      }

      runtime_udiv();
      return (v6 ^ ((int)(n ^ d) >> 31)) - ((int)(n ^ d) >> 31);
    }
  }
  else
  {
    v4 = HIDWORD(d);
    v5 = d;
  }

  if ( n >= 0 )
  {
    v7 = n;
  }
  else
  {
    v7 = -n;
  }

  if ( v4 >= 0 )
  {
    v9 = n < 0;
    v8 = __PAIR64__(v4, d);
  }
  else
  {
    v8 = -__SPAIR64__(v4, v5);
    v9 = n < 0;
  }

  v12 = v9;
  q = runtime_slowdodiv(v7, v8).q;
  v10 = q;
  if ( v12 != v4 < 0 )
  {
    return -(__int64)q;
  }

  return v10;
}
