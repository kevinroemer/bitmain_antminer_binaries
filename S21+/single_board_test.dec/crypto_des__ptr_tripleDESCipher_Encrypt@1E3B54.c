// crypto/des.(*tripleDESCipher).Encrypt
void __gostk crypto_des__ptr_tripleDESCipher_Encrypt(crypto_des_tripleDESCipher *c, _slice_uint8 dst, _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  unsigned __int64 v5; // r0
  crypto_des_tripleDESCipher *v6; // r2
  int v7; // r3
  int v8; // r11
  unsigned int v9; // r4
  int v10; // r3
  unsigned int v11; // r5
  int v12; // r11
  unsigned int v13; // r4
  int v14; // r7
  int v15; // r5
  int v16; // r3
  int v17; // r11
  unsigned int v18; // r4
  uint64 block; // [sp+4h] [bp-2Ch]
  uint64 blocka; // [sp+4h] [bp-2Ch]
  uint64 blockb; // [sp+4h] [bp-2Ch]
  uint64 k0; // [sp+Ch] [bp-24h]
  uint64 k0a; // [sp+Ch] [bp-24h]
  uint64 k0b; // [sp+Ch] [bp-24h]
  retval_1E2EBC v25; // [sp+1Ch] [bp-14h]
  unsigned __int64 v26; // [sp+1Ch] [bp-14h]
  retval_1E2EBC v27; // [sp+1Ch] [bp-14h]
  int v28; // [sp+24h] [bp-Ch]
  int v29; // [sp+28h] [bp-8h]
  int i; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( src.len < 8 )
  {
LABEL_xE78:
    LODWORD(blockb) = &RTYPE_string;
    HIDWORD(blockb) = &sCryptoDesInput;
    runtime_gopanic((interface__0)blockb);
  }

  if ( dst.len < 8 )
  {
LABEL_xE64:
    LODWORD(blocka) = &RTYPE_string;
    HIDWORD(blocka) = &sCryptoDesOutpu;
    runtime_gopanic((interface__0)blocka);
    goto LABEL_xE78;
  }

  if ( dst.array != src.array && src.array + 7 >= dst.array && dst.array + 7 >= src.array )
  {
    LODWORD(block) = &RTYPE_string;
    HIDWORD(block) = &sCryptoDesInval_0;
    runtime_gopanic((interface__0)block);
    goto LABEL_xE64;
  }

  k0 = crypto_des_permuteInitialBlock(_byteswap_uint64(*(_QWORD *)src.array));
  v5 = __PAIR64__(__ROR4__(HIDWORD(k0), 31), __ROR4__(k0, 31));
  v6 = c;
  v7 = 0;
  while ( v7 < 8 )
  {
    if ( (unsigned int)(2 * v7) >= 16 )
    {
      runtime_panicIndex();
    }

    v8 = SLOBYTE(v6->cipher1.subkeys[0]);
    v9 = 2 * v7 + 1;
    if ( v9 >= 16 )
    {
      runtime_panicIndex();
    }

    i = v7;
    v25 = crypto_des_feistel(HIDWORD(v5), v5, v6->cipher1.subkeys[2 * v7], v6->cipher1.subkeys[v9]);
    v7 = i + 1;
    v5 = __PAIR64__(v25.lout, v25.rout);
    v6 = c;
  }

  v10 = 0;
  while ( v10 < 8 )
  {
    v11 = 15 - 2 * v10;
    if ( v11 >= 16 )
    {
      runtime_panicIndex();
    }

    v12 = SLOBYTE(v6->cipher1.subkeys[0]);
    v13 = 14 - 2 * v10;
    v14 = v6->cipher2.subkeys[v11];
    v15 = (int)&v6->cipher2.subkeys[v11];
    if ( v13 >= 16 )
    {
      runtime_panicIndex();
    }

    v29 = v10;
    LODWORD(k0a) = v14;
    HIDWORD(k0a) = *(_DWORD *)(v15 + 4);
    v26 = (unsigned __int64)crypto_des_feistel(v5, HIDWORD(v5), k0a, v6->cipher2.subkeys[v13]);
    v10 = v29 + 1;
    v5 = v26;
    v6 = c;
  }

  v16 = 0;
  while ( v16 < 8 )
  {
    if ( (unsigned int)(2 * v16) >= 16 )
    {
      runtime_panicIndex();
    }

    v17 = SLOBYTE(v6->cipher1.subkeys[0]);
    v18 = 2 * v16 + 1;
    if ( v18 >= 16 )
    {
      runtime_panicIndex();
    }

    v28 = v16;
    v27 = crypto_des_feistel(HIDWORD(v5), v5, v6->cipher3.subkeys[2 * v16], v6->cipher3.subkeys[v18]);
    v16 = v28 + 1;
    v5 = __PAIR64__(v27.lout, v27.rout);
    v6 = c;
  }

  k0b = crypto_des_permuteFinalBlock(__PAIR64__(__ROR4__(v5, 1), __ROR4__(HIDWORD(v5), 1)));
  *dst.array = HIBYTE(k0b);
  dst.array[1] = BYTE6(k0b);
  dst.array[2] = BYTE5(k0b);
  dst.array[3] = BYTE4(k0b);
  dst.array[4] = BYTE3(k0b);
  dst.array[5] = BYTE2(k0b);
  dst.array[6] = BYTE1(k0b);
  dst.array[7] = k0b;
}
