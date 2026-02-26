// crypto/des.(*tripleDESCipher).Decrypt
void __gostk crypto_des__ptr_tripleDESCipher_Decrypt(crypto_des_tripleDESCipher *c, _slice_uint8 dst, _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  unsigned __int64 v5; // r0
  crypto_des_tripleDESCipher *v6; // r2
  int v7; // r3
  unsigned int v8; // r5
  int v9; // r11
  unsigned int v10; // r4
  int v11; // r7
  int v12; // r5
  int v13; // r3
  int v14; // r11
  unsigned int v15; // r4
  int v16; // r3
  unsigned int v17; // r5
  int v18; // r11
  unsigned int v19; // r4
  unsigned int v20; // r6
  uint64 *v21; // r5
  uint64 block; // [sp+4h] [bp-2Ch]
  uint64 blocka; // [sp+4h] [bp-2Ch]
  uint64 blockb; // [sp+4h] [bp-2Ch]
  uint64 k0; // [sp+Ch] [bp-24h]
  uint64 k0a; // [sp+Ch] [bp-24h]
  uint64 k0b; // [sp+Ch] [bp-24h]
  retval_1E2EBC v28; // [sp+1Ch] [bp-14h]
  unsigned __int64 v29; // [sp+1Ch] [bp-14h]
  retval_1E2EBC v30; // [sp+1Ch] [bp-14h]
  int v31; // [sp+24h] [bp-Ch]
  int v32; // [sp+28h] [bp-8h]
  int i; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( src.len < 8 )
  {
LABEL_x41D8:
    LODWORD(blockb) = &RTYPE_string;
    HIDWORD(blockb) = &sCryptoDesInput;
    runtime_gopanic((interface__0)blockb);
  }

  if ( dst.len < 8 )
  {
LABEL_x41C4:
    LODWORD(blocka) = &RTYPE_string;
    HIDWORD(blocka) = &sCryptoDesOutpu;
    runtime_gopanic((interface__0)blocka);
    goto LABEL_x41D8;
  }

  if ( dst.array != src.array && src.array + 7 >= dst.array && dst.array + 7 >= src.array )
  {
    LODWORD(block) = &RTYPE_string;
    HIDWORD(block) = &sCryptoDesInval_0;
    runtime_gopanic((interface__0)block);
    goto LABEL_x41C4;
  }

  k0 = crypto_des_permuteInitialBlock(_byteswap_uint64(*(_QWORD *)src.array));
  v5 = __PAIR64__(__ROR4__(HIDWORD(k0), 31), __ROR4__(k0, 31));
  v6 = c;
  v7 = 0;
  while ( v7 < 8 )
  {
    v8 = 15 - 2 * v7;
    if ( v8 >= 16 )
    {
      runtime_panicIndex();
    }

    v9 = SLOBYTE(v6->cipher1.subkeys[0]);
    v10 = 14 - 2 * v7;
    v11 = v6->cipher3.subkeys[v8];
    v12 = (int)&v6->cipher3.subkeys[v8];
    if ( v10 >= 16 )
    {
      runtime_panicIndex();
    }

    i = v7;
    LODWORD(k0a) = v11;
    HIDWORD(k0a) = *(_DWORD *)(v12 + 4);
    v28 = crypto_des_feistel(HIDWORD(v5), v5, k0a, v6->cipher3.subkeys[v10]);
    v7 = i + 1;
    v5 = __PAIR64__(v28.lout, v28.rout);
    v6 = c;
  }

  v13 = 0;
  while ( v13 < 8 )
  {
    if ( (unsigned int)(2 * v13) >= 16 )
    {
      runtime_panicIndex();
    }

    v14 = SLOBYTE(v6->cipher1.subkeys[0]);
    v15 = 2 * v13 + 1;
    if ( v15 >= 16 )
    {
      runtime_panicIndex();
    }

    v32 = v13;
    v29 = (unsigned __int64)crypto_des_feistel(v5, HIDWORD(v5), v6->cipher2.subkeys[2 * v13], v6->cipher2.subkeys[v15]);
    v13 = v32 + 1;
    v5 = v29;
    v6 = c;
  }

  v16 = 0;
  while ( v16 < 8 )
  {
    v17 = 15 - 2 * v16;
    if ( v17 >= 16 )
    {
      runtime_panicIndex();
    }

    v18 = SLOBYTE(v6->cipher1.subkeys[0]);
    v19 = 14 - 2 * v16;
    v20 = v6->cipher1.subkeys[v17];
    v21 = &v6->cipher1.subkeys[v17];
    if ( v19 >= 16 )
    {
      runtime_panicIndex();
    }

    v31 = v16;
    v30 = crypto_des_feistel(HIDWORD(v5), v5, __PAIR64__(*((_DWORD *)v21 + 1), v20), v6->cipher1.subkeys[v19]);
    v16 = v31 + 1;
    v5 = __PAIR64__(v30.lout, v30.rout);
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
