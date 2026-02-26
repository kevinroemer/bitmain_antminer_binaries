int __fastcall CRYPTO_128_unwrap(
        int a1,
        const void *a2,
        char *a3,
        int *a4,
        int a5,
        void (__fastcall *a6)(int *, int *, int))
{
  int v7; // r8
  int v9; // r1
  unsigned int v10; // r9
  unsigned int v11; // r11
  int v12; // r10
  char *v13; // r8
  unsigned int v14; // r4
  int v15; // r1
  int v16; // r1
  const void *v17; // r1
  int s1; // [sp+10h] [bp-14h] BYREF
  int v21; // [sp+14h] [bp-10h]
  int v22; // [sp+18h] [bp-Ch]
  int v23; // [sp+1Ch] [bp-8h]

  if ( ((a5 - 8) & 7) != 0 )
  {
    return 0;
  }

  if ( (unsigned int)(a5 - 24) > 2147483632 )
  {
    return (a5 - 8) & 7;
  }

  v9 = a4[1];
  s1 = *a4;
  v21 = v9;
  v10 = 6 * ((unsigned int)(a5 - 8) >> 3);
  v11 = ~((unsigned int)(a5 - 9) >> 3);
  v12 = 6;
  sub_4B2D8(a3, a4 + 2, a5 - 8);
  do
  {
    v13 = &a3[a5 - 16];
    v14 = v10;
    do
    {
      HIBYTE(v21) ^= v14;
      if ( v14 > 255 )
      {
        BYTE2(v21) ^= BYTE1(v14);
        BYTE1(v21) ^= BYTE2(v14);
        LOBYTE(v21) = v21 ^ HIBYTE(v14);
      }

      --v14;
      v15 = *((_DWORD *)v13 + 1);
      v22 = *(_DWORD *)v13;
      v23 = v15;
      a6(&s1, &s1, a1);
      v16 = v23;
      *(_DWORD *)v13 = v22;
      *((_DWORD *)v13 + 1) = v16;
      v13 -= 8;
    }
    while ( v14 != v11 + v10 );

    v10 += v11;
    --v12;
  }
  while ( v12 );

  v17 = &default_iv;
  v7 = a5 - 8;
  if ( a2 )
  {
    v17 = a2;
  }

  if ( memcmp(&s1, v17, 8u) )
  {
    OPENSSL_cleanse((unsigned __int8 *)a3, a5 - 8);
    return 0;
  }

  return v7;
}
