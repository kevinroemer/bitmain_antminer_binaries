// crypto/des.(*desCipher).generateSubkeys
void __gostk crypto_des__ptr_desCipher_generateSubkeys(crypto_des_desCipher *c, _slice_uint8 keyBytes)
{
  int v2; // r10
  int v3; // r1
  int v4; // r6
  unsigned int v5; // r3
  unsigned int v6; // r2
  int v7; // r0
  unsigned int v8; // r1
  int v9; // r4
  unsigned int v10; // r6
  unsigned int v11; // r7
  unsigned int v12; // r8
  unsigned int v13; // r9
  int v14; // r12
  unsigned int v15; // lr
  int v16; // r6
  int v17; // r2
  unsigned int v18; // r2
  int j; // r1
  int v20; // r3
  unsigned int v21; // r2
  int k; // r0
  int m; // r0
  int v24; // r11
  unsigned int v25; // r2
  unsigned int v26; // r5
  int v27; // r2
  int v28; // r4
  unsigned int v29; // r6
  unsigned int v30; // r7
  unsigned int v31; // r9
  unsigned int v32; // r12
  int v33; // lr
  unsigned int v34; // r3
  unsigned int v35; // r1
  unsigned int v36; // r0
  int v37; // r9
  int i; // [sp+Ch] [bp-84h]
  _DWORD v39[16]; // [sp+10h] [bp-80h]
  _DWORD v40[16]; // [sp+50h] [bp-40h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  sync__ptr_Once_Do(&crypto_des_feistelBoxOnce, (func)&off_32378C);
  if ( keyBytes.len <= 7u )
  {
    runtime_panicIndex();
  }

  v4 = keyBytes.array[1];
  v5 = _byteswap_ulong(*((_DWORD *)keyBytes.array + 1));
  v6 = _byteswap_ulong(*(_DWORD *)keyBytes.array);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( v7 < 56 )
  {
    v10 = (__PAIR64__(v6, v5) >> crypto_des_permutedChoice1[v7]) & 1;
    v11 = v7 - 23;
    v12 = v10 >> (v7 - 23);
    v13 = 23 - v7;
    v14 = v10 << (23 - v7);
    v15 = 55 - v7;
    v16 = v10 << (55 - v7++);
    if ( v15 >= 256 )
    {
      v16 = 0;
    }

    v8 |= v16;
    if ( v13 >= 256 )
    {
      v14 = 0;
    }

    if ( v11 >= 256 )
    {
      v12 = 0;
    }

    v9 |= v14 | v12;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *, unsigned int, unsigned int))loc_8EC90)(0, v40, v8 >> 28, v8);
  v18 = v17 | (16 * v9);
  for ( j = 0; j < 16; ++j )
  {
    v18 = ((16 * v18) >> (32 - crypto_des_ksRotations[j])) | (v18 << (crypto_des_ksRotations[j] + 4) >> 4);
    v40[j] = v18;
  }

  ((void (*)(void))loc_8EC90)();
  v21 = v20 & 0xFFFFFFF;
  for ( k = 0; k < 16; ++k )
  {
    v21 = ((16 * v21) >> (32 - crypto_des_ksRotations[k])) | (v21 << (crypto_des_ksRotations[k] + 4) >> 4);
    v39[k] = v21;
  }

  for ( m = 0; m < 16; ++m )
  {
    i = m;
    v25 = v40[m];
    v26 = v25 >> 4;
    v27 = v39[m] | (v25 << 28);
    v28 = 0;
    v29 = 0;
    v30 = 0;
    while ( v28 < 48 )
    {
      v31 = (__PAIR64__(v26, v27) >> crypto_des_permutedChoice2[v28]) & 1;
      v32 = 15 - v28;
      v33 = v31 << (15 - v28);
      v34 = v28 - 15;
      v35 = v31 >> (v28 - 15);
      v36 = 47 - v28;
      v37 = v31 << (47 - v28++);
      if ( v36 >= 256 )
      {
        v37 = 0;
      }

      v30 |= v37;
      if ( v32 >= 256 )
      {
        v33 = 0;
      }

      if ( v34 >= 256 )
      {
        v35 = 0;
      }

      v29 |= v35 | v33;
      m = i;
    }

    v24 = SLOBYTE(c->subkeys[0]);
    LODWORD(c->subkeys[m]) = (unsigned __int8)(v30 >> 6)
                           | ((unsigned __int8)(v30 >> 18) << 8)
                           | (((v30 >> 30) | (unsigned __int8)(4 * v29)) << 16)
                           | ((unsigned __int8)(v29 >> 10) << 24);
    HIDWORD(c->subkeys[m]) = (unsigned __int8)v30
                           | ((unsigned __int8)(v30 >> 12) << 8)
                           | (HIBYTE(v30) << 16)
                           | ((unsigned __int8)(v29 >> 4) << 24);
  }
}
