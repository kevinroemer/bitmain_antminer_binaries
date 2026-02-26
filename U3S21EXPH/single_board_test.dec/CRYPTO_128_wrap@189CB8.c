int __fastcall CRYPTO_128_wrap(
        int a1,
        int *a2,
        _DWORD *a3,
        const void *a4,
        size_t a5,
        void (__fastcall *a6)(int *, int *, int))
{
  size_t v9; // r3
  int *v11; // r9
  int v12; // r8
  int v13; // r0
  int v14; // r1
  unsigned int v15; // r4
  size_t v16; // r5
  int *v17; // r10
  int v18; // r1
  int v19; // r1
  int v20; // r1
  _DWORD *v21; // [sp+4h] [bp-18h]
  int v22; // [sp+8h] [bp-14h] BYREF
  int v23; // [sp+Ch] [bp-10h]
  int v24; // [sp+10h] [bp-Ch]
  int v25; // [sp+14h] [bp-8h]

  if ( (a5 & 7) != 0 )
  {
    return 0;
  }

  if ( a5 - 8 > 2147483640 )
  {
    return a5 & 7;
  }

  v11 = a3 + 2;
  sub_4B2D8(a3 + 2, a4, a5);
  v12 = 6;
  if ( !a2 )
  {
    a2 = (int *)&default_iv;
  }

  v13 = *a2;
  v14 = a2[1];
  v15 = 1;
  v21 = a3;
  v22 = v13;
  v23 = v14;
  do
  {
    v16 = ((a5 - 1) >> 3) + 1 + v15;
    v17 = v11;
    do
    {
      v18 = v17[1];
      v24 = *v17;
      v25 = v18;
      a6(&v22, &v22, a1);
      HIBYTE(v23) ^= v15;
      if ( v15 > 255 )
      {
        BYTE2(v23) ^= BYTE1(v15);
        BYTE1(v23) ^= BYTE2(v15);
        LOBYTE(v23) = v23 ^ HIBYTE(v15);
      }

      v19 = v25;
      ++v15;
      *v17 = v24;
      v17[1] = v19;
      v17 += 2;
    }
    while ( v15 != v16 );

    --v12;
  }
  while ( v12 );

  v20 = v23;
  v9 = a5 + 8;
  *v21 = v22;
  v21[1] = v20;
  return v9;
}
