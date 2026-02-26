// math/big.reciprocalWord
unsigned int __gostk math_big_reciprocalWord(unsigned int d1)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r1
  unsigned int v4; // r0
  void *tab; // r0
  uint64 n; // [sp+4h] [bp-24h]
  uint64 na; // [sp+4h] [bp-24h]
  unsigned int v8; // [sp+1Ch] [bp-Ch]
  int v9; // [sp+20h] [bp-8h]
  uint u; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = __clz(d1);
  v4 = d1 << v3;
  if ( v3 >= 256 )
  {
    v4 = 0;
  }

  if ( v4 )
  {
    if ( v4 <= ~v4 )
    {
      tab = runtime_overflowError.tab;
      if ( runtime_overflowError.tab )
      {
        tab = runtime_overflowError.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_overflowError.data, (unsigned int)tab));
    }
  }

  u = v4;
  v9 = ~v4;
  LODWORD(n) = -1;
  HIDWORD(n) = ~v4;
  v8 = runtime_uint64div(n, v4);
  LODWORD(na) = -1;
  HIDWORD(na) = v9;
  runtime_uint64mod(na, u);
  return v8;
}
