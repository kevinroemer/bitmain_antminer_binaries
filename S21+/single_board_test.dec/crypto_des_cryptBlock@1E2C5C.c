// crypto/des.cryptBlock
void __gostk crypto_des_cryptBlock(_slice_uint64 subkeys, _slice_uint8 dst, _slice_uint8 src, bool decrypt)
{
  int v4; // r10
  int v5; // r1
  uint32 lout; // r1
  uint32 rout; // r0
  unsigned __int32 len; // r2
  uint64 *array; // r3
  int v10; // r4
  uint64 *v11; // r2
  unsigned __int32 v12; // r3
  int v13; // r4
  retval_1E2EBC v14; // kr00_8
  unsigned int v15; // r5
  retval_1E2EBC v16; // kr08_8
  unsigned int v17; // r6
  unsigned int v18; // r5
  int v19; // r7
  uint64 *v20; // r6
  uint64 k0a; // [sp+Ch] [bp-20h]
  uint64 k0b; // [sp+Ch] [bp-20h]
  uint64 k0; // [sp+Ch] [bp-20h]
  uint64 k0c; // [sp+Ch] [bp-20h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( src.len <= 7u )
  {
    runtime_panicIndex();
  }

  k0a = crypto_des_permuteInitialBlock(_byteswap_uint64(*(_QWORD *)src.array));
  lout = __ROR4__(HIDWORD(k0a), 31);
  rout = __ROR4__(k0a, 31);
  if ( decrypt )
  {
    len = subkeys.len;
    array = subkeys.array;
    v10 = 0;
    while ( v10 < 8 )
    {
      v17 = 15 - 2 * v10;
      if ( len <= v17 )
      {
        runtime_panicIndex();
      }

      v18 = 14 - 2 * v10;
      v19 = array[v17];
      v20 = &array[v17];
      if ( len <= v18 )
      {
        runtime_panicIndex();
      }

      LODWORD(k0c) = v19;
      HIDWORD(k0c) = *((_DWORD *)v20 + 1);
      ++v10;
      v16 = crypto_des_feistel(lout, rout, k0c, array[v18]);
      rout = v16.rout;
      lout = v16.lout;
      len = subkeys.len;
      array = subkeys.array;
    }
  }
  else
  {
    v11 = subkeys.array;
    v12 = subkeys.len;
    v13 = 0;
    while ( v13 < 8 )
    {
      if ( v12 <= 2 * v13 )
      {
        runtime_panicIndex();
      }

      v15 = 2 * v13 + 1;
      if ( v12 <= v15 )
      {
        runtime_panicIndex();
      }

      k0b = v11[2 * v13++];
      v14 = crypto_des_feistel(lout, rout, k0b, v11[v15]);
      rout = v14.rout;
      lout = v14.lout;
      v11 = subkeys.array;
      v12 = subkeys.len;
    }
  }

  k0 = crypto_des_permuteFinalBlock(__PAIR64__(__ROR4__(rout, 1), __ROR4__(lout, 1)));
  if ( dst.len <= 7u )
  {
    runtime_panicIndex();
  }

  *dst.array = HIBYTE(k0);
  dst.array[1] = BYTE6(k0);
  dst.array[2] = BYTE5(k0);
  dst.array[3] = BYTE4(k0);
  dst.array[4] = BYTE3(k0);
  dst.array[5] = BYTE2(k0);
  dst.array[6] = BYTE1(k0);
  dst.array[7] = k0;
}
