// runtime.printuint
void __gostk runtime_printuint(uint64 v)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  unsigned int v4; // r2
  unsigned int v5; // r3
  int i; // r0
  unsigned __int64 v7; // kr10_8
  unsigned int v8; // r9
  _slice_uint8 b; // [sp+4h] [bp-70h]
  _BYTE v10[99]; // [sp+10h] [bp-64h] BYREF
  char v11; // [sp+73h] [bp-1h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v10;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v11 );

  v4 = HIDWORD(v);
  v5 = v;
  for ( i = 99; i > 0; --i )
  {
    v7 = __PAIR64__(v4 / 10 + 1, v5 / 10) + 429496729LL * (v4 % 10);
    v8 = v7 + (v5 % 10 + 6 * (v4 % 10)) / 10;
    v10[i] = v5 - 10 * v8 + 48;
    if ( v4 == 0 && v5 < 10 )
    {
      break;
    }

    v4 = (v7 + (v5 % 10 + 6 * (v4 % 10)) / 10) >> 32;
    v5 = v8;
  }

  if ( (unsigned int)i > 100 )
  {
    runtime_panicSliceB();
  }

  b.array = &v10[i & ((i - 100) >> 31)];
  b.len = 100 - i;
  b.cap = 100 - i;
  runtime_gwrite(b);
}
