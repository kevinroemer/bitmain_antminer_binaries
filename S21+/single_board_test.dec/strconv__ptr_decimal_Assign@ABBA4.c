// strconv.(*decimal).Assign
void __gostk strconv__ptr_decimal_Assign(strconv_decimal *a, uint64 v)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  unsigned int v5; // r2
  unsigned int v6; // r3
  unsigned int v7; // r0
  unsigned int v8; // r5
  unsigned int v9; // r2
  unsigned int v10; // kr04_4
  unsigned __int64 v11; // kr20_8
  uint8 v12; // r3
  int i; // r4
  unsigned int nd; // r0
  int v15; // r4
  bool v16; // zf
  int v17; // r0
  uint8 buf[24]; // [sp+Ch] [bp-18h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = buf;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&buf[23] );

  v5 = HIDWORD(v);
  v6 = v;
  v7 = 0;
  while ( v5 != 0 || v5 == 0 && v6 != 0 )
  {
    v8 = v5 / 10;
    v9 = v5 % 10;
    v10 = v6 % 10 + 6 * v9;
    v11 = __PAIR64__(v8 + 1, v6 / 10) + 429496729LL * v9;
    v12 = v6 - 10 * (v6 / 10 - 103 * v9 + v10 / 10) + 48;
    if ( v7 >= 24 )
    {
      runtime_panicIndex();
    }

    buf[v7] = v12;
    v5 = (v11 + v10 / 10) >> 32;
    ++v7;
    v6 = v11 + v10 / 10;
  }

  a->nd = 0;
  for ( i = v7 - 1; i >= 0; --i )
  {
    if ( (unsigned int)i >= 24 )
    {
      runtime_panicIndex();
    }

    nd = a->nd;
    if ( nd >= 800 )
    {
      runtime_panicIndex();
    }

    a->d[nd] = buf[i];
    ++a->nd;
  }

  a->dp = a->nd;
  while ( 1 )
  {
    v15 = a->nd;
    v16 = v15 == 0;
    if ( v15 <= 0 )
    {
      break;
    }

    v17 = v15 - 1;
    if ( (unsigned int)(v15 - 1) >= 800 )
    {
      runtime_panicIndex();
    }

    if ( a->d[v17] != 48 )
    {
      v16 = v15 == 0;
      break;
    }

    a->nd = v17;
  }

  if ( v16 )
  {
    a->dp = 0;
  }
}
