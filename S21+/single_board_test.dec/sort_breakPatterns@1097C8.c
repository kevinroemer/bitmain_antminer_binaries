// sort.breakPatterns
void __gostk sort_breakPatterns(sort_Interface_0 data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r2
  int i; // r5
  unsigned int v8; // r6
  __int64 v9; // r6
  __int64 v10; // [sp+14h] [bp-14h]
  int v11; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b - a;
  if ( b - a >= 8 )
  {
    v10 = v5;
    v6 = a + 2 * (v5 >> 2);
    v11 = v6;
    for ( i = v6 - 1; i <= v6 + 1; ++i )
    {
      v8 = (v10 >> 19) ^ HIDWORD(v10);
      HIDWORD(v9) = v8 ^ (v8 >> 17);
      LODWORD(v9) = ((((unsigned int)v10 ^ ((_DWORD)v10 << 13)) >> 17) | (v8 << 15)) ^ v10 ^ ((_DWORD)v10 << 13);
      v10 = v9 ^ (32 * v9);
      ((void (*)(void))data.tab[1].Type)();
      v6 = v11;
    }
  }
}
