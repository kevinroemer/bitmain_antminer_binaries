// crypto/cipher.(*gcm).updateBlocks
void __gostk crypto_cipher__ptr_gcm_updateBlocks(
        crypto_cipher_gcm_0 *g,
        crypto_cipher_gcmFieldElement *y,
        _slice_uint8 blocks)
{
  int v3; // r10
  int v4; // r1
  crypto_cipher_gcmFieldElement *v5; // r2
  crypto_cipher_gcm_0 *v6; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  unsigned __int32 len; // r6
  int low_high; // r8
  int v11; // r9
  int v12; // r12
  int v13; // lr
  uint8 *v14; // r7
  int high_high; // r1
  int v16; // r4
  uint8 v17; // r6
  signed __int32 blocks_len_0; // [sp+Ch] [bp-Ch]
  signed __int32 blocks_cap_0; // [sp+10h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = y;
  v6 = g;
  cap = blocks.cap;
  array = blocks.array;
  len = blocks.len;
  while ( len )
  {
    if ( len <= 7 )
    {
      runtime_panicIndex();
    }

    low_high = HIDWORD(v5->low);
    v11 = ((8 - cap) >> 31) & 8;
    v12 = array[3] | (array[2] << 8) | (array[1] << 16);
    v13 = *array;
    LODWORD(v5->low) ^= _byteswap_ulong(*((_DWORD *)array + 1));
    HIDWORD(v5->low) = low_high ^ (v12 | (v13 << 24));
    v14 = &array[v11];
    if ( len - 8 <= 7 )
    {
      runtime_panicIndex();
    }

    blocks_cap_0 = cap;
    blocks_len_0 = len;
    high_high = HIDWORD(v5->high);
    v16 = v14[3] | (v14[2] << 8) | (v14[1] << 16);
    v17 = array[v11];
    LODWORD(v5->high) ^= _byteswap_ulong(*((_DWORD *)v14 + 1));
    HIDWORD(v5->high) = high_high ^ (v16 | (v17 << 24));
    crypto_cipher__ptr_gcm_mul(v6, v5);
    array += ((16 - blocks_cap_0) >> 31) & 0x10;
    len = blocks_len_0 - 16;
    cap = blocks_cap_0 - 16;
    v5 = y;
    v6 = g;
  }
}
