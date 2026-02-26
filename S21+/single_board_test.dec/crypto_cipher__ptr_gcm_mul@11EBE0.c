// crypto/cipher.(*gcm).mul
void __gostk crypto_cipher__ptr_gcm_mul(crypto_cipher_gcm_0 *g, crypto_cipher_gcmFieldElement *y)
{
  int v2; // r10
  int v3; // r1
  crypto_cipher_gcmFieldElement *v4; // r2
  int v5; // r0
  unsigned int v6; // r1
  unsigned int v7; // r4
  unsigned int v8; // r5
  unsigned int v9; // r6
  unsigned int high; // r7
  unsigned int high_high; // r8
  int v12; // r9
  char tab; // t1
  crypto_cipher_gcmFieldElement *v14; // r1
  int v15; // r12
  int v16; // lr
  int v17; // r0
  unsigned __int32 v18; // r12
  unsigned int v19; // lr
  unsigned int v20; // r2
  int v21; // r4
  int v22; // r6
  int v23; // r2
  int i; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = y;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( v5 < 2 )
  {
    high = v4->high;
    high_high = HIDWORD(v4->high);
    if ( v5 == 1 )
    {
      high_high = HIDWORD(v4->low);
      high = v4->low;
    }

    i = v5;
    v12 = 0;
    while ( v12 < 64 )
    {
      v18 = v6 & 0xF;
      v19 = v7 >> 4;
      v20 = v9 >> 4;
      v21 = (v6 >> 4) | (v7 << 28);
      v22 = v19 | (v9 << 28);
      v23 = v20 | (v8 << 28);
      if ( crypto_cipher_gcmReductionTable.len <= v18 )
      {
        runtime_panicIndexU();
      }

      tab = (char)g->cipher.tab;
      v14 = &g->productTable[high & 0xF];
      v12 += 4;
      v15 = (v8 >> 4) ^ (crypto_cipher_gcmReductionTable.array[v18] << 16) ^ HIDWORD(v14->low);
      v16 = LODWORD(v14->low) ^ v23;
      v17 = v22 ^ HIDWORD(v14->high);
      v6 = v21 ^ LODWORD(v14->high);
      high = (high >> 4) | (high_high << 28);
      high_high >>= 4;
      v4 = y;
      v7 = v17;
      v8 = v15;
      v9 = v16;
      v5 = i;
    }

    ++v5;
  }

  LODWORD(v4->low) = v9;
  HIDWORD(v4->low) = v8;
  LODWORD(v4->high) = v6;
  HIDWORD(v4->high) = v7;
}
