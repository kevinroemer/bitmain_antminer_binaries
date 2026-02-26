// runtime.int64mod
int64 __gostk runtime_int64mod(int64 n, int64 d)
{
  int v2; // r4
  int v3; // r5
  int v4; // r1
  uint64 v5; // r0
  int v6; // r3
  int64 v7; // r0
  uint64 r; // [sp+1Ch] [bp-8h]

  if ( HIDWORD(n) == (int)n >> 31 )
  {
    v2 = HIDWORD(d);
    v3 = d;
    if ( HIDWORD(d) == (int)d >> 31 )
    {
      if ( !(_DWORD)d )
      {
        runtime_panicdivide();
      }

      runtime_udiv();
      return (v4 ^ ((int)n >> 31)) - ((int)n >> 31);
    }
  }
  else
  {
    v2 = HIDWORD(d);
    v3 = d;
  }

  if ( n >= 0 )
  {
    v5 = n;
  }
  else
  {
    v5 = -n;
  }

  if ( v2 >= 0 )
  {
    v6 = v3;
  }
  else
  {
    v6 = -v3;
    v2 = (unsigned __int64)-__SPAIR64__(v2, v3) >> 32;
  }

  r = runtime_slowdodiv(v5, __PAIR64__(v2, v6)).r;
  v7 = r;
  if ( n < 0 )
  {
    return -(__int64)r;
  }

  return v7;
}
