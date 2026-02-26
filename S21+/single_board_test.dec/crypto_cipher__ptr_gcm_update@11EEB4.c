// crypto/cipher.(*gcm).update
void __gostk crypto_cipher__ptr_gcm_update(crypto_cipher_gcm_0 *g, crypto_cipher_gcmFieldElement *y, _slice_uint8 data)
{
  int v3; // r10
  int v4; // r1
  int v5; // r2
  char *v6; // r1
  _slice_uint8 blocks; // [sp+Ch] [bp-20h]
  _slice_uint8 blocksa; // [sp+Ch] [bp-20h]
  _BYTE v9[15]; // [sp+18h] [bp-14h] BYREF
  char v10; // [sp+27h] [bp-5h] BYREF
  int fullBlocks; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  blocks.array = data.array;
  fullBlocks = data.len & 0xFFFFFFF0;
  *(_QWORD *)&blocks.len = *(_QWORD *)&data.len & 0xFFFFFFFFFFFFFFF0LL;
  crypto_cipher__ptr_gcm_updateBlocks(g, y, blocks);
  if ( data.len != (data.len & 0xFFFFFFF0) )
  {
    v5 = fullBlocks;
    v6 = v9;
    do
    {
      *v6++ = 0;
    }
    while ( (int)v6 <= (int)&v10 );

    if ( v9 != &data.array[data.len & ((v5 - data.cap) >> 31) & 0xFFFFFFF0] )
    {
      runtime_memmove();
    }

    blocksa.array = v9;
    *(_QWORD *)&blocksa.len = 68719476752LL;
    crypto_cipher__ptr_gcm_updateBlocks(g, y, blocksa);
  }
}
