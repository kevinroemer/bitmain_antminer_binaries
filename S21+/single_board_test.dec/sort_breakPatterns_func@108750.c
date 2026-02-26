// sort.breakPatterns_func
void __gostk sort_breakPatterns_func(sort_lessSwap data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r2
  int i; // r5
  unsigned int v8; // r6
  int v9; // r8
  unsigned int v10; // r6
  __int64 v11; // [sp+10h] [bp-14h]
  int v12; // [sp+20h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b - a;
  if ( b - a >= 8 )
  {
    v11 = v5;
    v6 = a + 2 * (v5 >> 2);
    v12 = v6;
    for ( i = v6 - 1; i <= v6 + 1; ++i )
    {
      v8 = (v11 >> 19) ^ HIDWORD(v11);
      v9 = v8 ^ (v8 >> 17);
      v10 = ((((unsigned int)v11 ^ ((_DWORD)v11 << 13)) >> 17) | (v8 << 15)) ^ v11 ^ ((_DWORD)v11 << 13);
      LODWORD(v11) = v10 ^ (32 * v10);
      HIDWORD(v11) = ((v10 >> 27) | (32 * v9)) ^ v9;
      (*(void (**)(void))data.Swap)();
      v6 = v12;
    }
  }
}
