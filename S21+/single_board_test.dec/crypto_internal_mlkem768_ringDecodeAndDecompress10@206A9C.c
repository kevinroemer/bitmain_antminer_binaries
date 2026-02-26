// crypto/internal/mlkem768.ringDecodeAndDecompress10
crypto_internal_mlkem768_ringElement __gostk crypto_internal_mlkem768_ringDecodeAndDecompress10(uint8 (*bb)[320])
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 *v3; // r1
  uint8 *v4; // r3
  uint8 v5; // t1
  unsigned __int16 *v6; // r1
  int v7; // r0
  unsigned int v8; // r1
  __int16 v9; // r6
  unsigned __int16 *v10; // r9
  unsigned __int16 *v11; // r12
  unsigned int v12; // r4
  unsigned __int16 *v13; // r2
  unsigned __int16 *v14; // r1
  unsigned __int16 v15; // t1
  crypto_internal_mlkem768_ringElement f; // [sp+Ch] [bp-208h] BYREF
  unsigned __int16 *v17; // [sp+20Ch] [bp-8h]
  unsigned __int16 *v18; // [sp+210h] [bp-4h]
  crypto_internal_mlkem768_ringElement result; // [sp+21Ch] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = result;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&result[255] );

  v4 = (uint8 *)bb;
  v5 = (*bb)[0];
  v6 = f;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&f[255] );

  v7 = 0;
  v8 = 320;
  while ( v7 < 256 )
  {
    if ( !v8 )
    {
      runtime_panicIndex();
    }

    if ( v8 <= 1 )
    {
      runtime_panicIndex();
    }

    if ( v8 <= 2 )
    {
      runtime_panicIndex();
    }

    v4[1];
    if ( v8 <= 3 )
    {
      runtime_panicIndex();
    }

    v12 = *v4 | (v4[1] << 8) | (v4[2] << 16) | (v4[3] << 24);
    if ( v8 <= 4 )
    {
      runtime_panicIndex();
    }

    v9 = v4[4];
    v10 = &f[v7];
    v11 = &f[v7 + 1];
    v18 = &f[v7 + 2];
    v17 = &f[v7 + 3];
    v7 += 4;
    v4 += ((int)(5 - v8) >> 31) & 5;
    v8 -= 5;
    *v10 = (((3329 * (v12 & 0x3FF)) & 0x200) != 0) + (unsigned __int16)((3329 * (v12 & 0x3FF)) >> 10);
    *v11 = (((3329 * ((v12 >> 10) & 0x3FF)) & 0x200) != 0) + (unsigned __int16)((3329 * ((v12 >> 10) & 0x3FF)) >> 10);
    *v18 = (((3329 * ((v12 >> 20) & 0x3FF)) & 0x200) != 0) + (unsigned __int16)((3329 * ((v12 >> 20) & 0x3FF)) >> 10);
    *v17 = (((3329 * (((v12 >> 30) | (unsigned __int16)(4 * v9)) & 0x3FF)) & 0x200) != 0)
         + (unsigned __int16)((3329 * (((v12 >> 30) | (unsigned __int16)(4 * v9)) & 0x3FF)) >> 10);
  }

  v13 = result;
  v14 = f;
  do
  {
    v15 = *v14++;
    *v13++ = v15;
  }
  while ( (int)v14 <= (int)&f[255] );

  return result;
}
