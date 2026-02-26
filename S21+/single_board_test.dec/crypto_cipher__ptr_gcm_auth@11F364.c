// crypto/cipher.(*gcm).auth
void __gostk crypto_cipher__ptr_gcm_auth(
        crypto_cipher_gcm_0 *g,
        _slice_uint8 out,
        _slice_uint8 ciphertext,
        _slice_uint8 additionalData,
        uint8 (*tagMask)[16])
{
  int v5; // r10
  int v6; // r1
  int low_high; // r2
  int low; // r3
  signed __int32 v9; // r5
  uint8 *v10; // r2
  int high_high; // r0
  int high; // r3
  int v13; // r11
  _slice_uint8 v14; // [sp+1Ch] [bp-20h]
  crypto_cipher_gcmFieldElement v15; // [sp+2Ch] [bp-10h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  memset(&v15, 0, sizeof(v15));
  crypto_cipher__ptr_gcm_update(g, &v15, additionalData);
  crypto_cipher__ptr_gcm_update(g, &v15, ciphertext);
  v15.low ^= 8LL * additionalData.len;
  v15.high ^= 8LL * ciphertext.len;
  crypto_cipher__ptr_gcm_mul(g, &v15);
  if ( out.len <= 7u )
  {
    runtime_panicIndex();
  }

  low_high = HIDWORD(v15.low);
  low = v15.low;
  v9 = ((8 - out.cap) >> 31) & 8;
  *out.array = HIBYTE(v15.low);
  out.array[1] = BYTE2(low_high);
  out.array[2] = BYTE1(low_high);
  out.array[3] = low_high;
  out.array[4] = HIBYTE(low);
  out.array[5] = BYTE2(low);
  out.array[6] = BYTE1(low);
  out.array[7] = low;
  v10 = &out.array[v9];
  if ( (unsigned int)(out.len - 8) <= 7 )
  {
    runtime_panicIndex();
  }

  high_high = HIDWORD(v15.high);
  high = v15.high;
  out.array[v9] = HIBYTE(v15.high);
  v10[1] = BYTE2(high_high);
  v10[2] = BYTE1(high_high);
  v10[3] = high_high;
  v10[4] = HIBYTE(high);
  v10[5] = BYTE2(high);
  v10[6] = BYTE1(high);
  v10[7] = high;
  v13 = (*tagMask)[0];
  v14.array = (uint8 *)tagMask;
  *(_QWORD *)&v14.len = 68719476752LL;
  crypto_subtle_XORBytes(out, out, v14);
}
