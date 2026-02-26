// runtime.printhex
void __gostk runtime_printhex(uint64 v)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  unsigned int v4; // r2
  unsigned int v5; // r3
  int i; // r0
  int v7; // r2
  _slice_uint8 b; // [sp+4h] [bp-70h]
  _BYTE v9[99]; // [sp+10h] [bp-64h] BYREF
  char v10; // [sp+73h] [bp-1h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v9;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v10 );

  v4 = HIDWORD(v);
  v5 = v;
  for ( i = 99; i > 0; --i )
  {
    v9[i] = a0123456789abcd[v5 & 0xF];
    if ( v4 == 0 && v5 < 16 && runtime_minhexdigits <= 100 - i )
    {
      break;
    }

    v5 = (v5 >> 4) | (v4 << 28);
    v4 >>= 4;
  }

  if ( (unsigned int)(i - 1) >= 100 )
  {
    runtime_panicIndex();
  }

  v9[i - 1] = 120;
  v7 = i - 2;
  if ( (unsigned int)(i - 2) >= 100 )
  {
    runtime_panicIndex();
  }

  v9[v7] = 48;
  b.array = &v9[v7 & ((i - 102) >> 31)];
  b.len = 102 - i;
  b.cap = 102 - i;
  runtime_gwrite(b);
}
