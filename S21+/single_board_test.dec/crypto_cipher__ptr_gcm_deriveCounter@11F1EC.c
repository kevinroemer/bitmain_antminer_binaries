// crypto/cipher.(*gcm).deriveCounter
void __gostk crypto_cipher__ptr_gcm_deriveCounter(crypto_cipher_gcm_0 *g, uint8 (*counter)[16], _slice_uint8 nonce)
{
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r0
  int v6; // r11
  uint8 v7; // r0
  uint8 low; // r1
  uint8 v9; // r3
  uint8 v10; // r4
  uint8 v11; // r5
  uint8 v12; // r6
  uint8 v13; // r7
  uint8 v14; // r0
  uint8 high; // r1
  int high_high_high; // r3
  int v17; // r4
  int v18; // r5
  int v19; // r6
  int v20; // r7
  crypto_cipher_gcmFieldElement y; // [sp+18h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( nonce.len == 12 )
  {
    v5 = (uint8 *)counter;
    v6 = (*counter)[0];
    if ( (uint8 (*)[16])nonce.array != counter )
    {
      runtime_memmove();
      v5 = (uint8 *)counter;
    }

    v5[15] = 1;
  }
  else
  {
    memset(&y, 0, sizeof(y));
    crypto_cipher__ptr_gcm_update(g, &y, nonce);
    y.high ^= 8LL * nonce.len;
    crypto_cipher__ptr_gcm_mul(g, &y);
    v7 = BYTE4(y.low);
    low = y.low;
    v9 = BYTE6(y.low);
    v10 = BYTE5(y.low);
    v11 = BYTE3(y.low);
    v12 = BYTE2(y.low);
    v13 = BYTE1(y.low);
    (*counter)[0] = HIBYTE(y.low);
    (*counter)[1] = v9;
    (*counter)[2] = v10;
    (*counter)[3] = v7;
    (*counter)[4] = v11;
    (*counter)[5] = v12;
    (*counter)[6] = v13;
    (*counter)[7] = low;
    v14 = BYTE4(y.high);
    high = y.high;
    high_high_high = HIWORD(HIDWORD(y.high));
    v17 = HIDWORD(y.high) >> 8;
    v18 = (__int64)y.high >> 24;
    v19 = (__int64)y.high >> 16;
    v20 = (__int64)y.high >> 8;
    (*counter)[8] = HIBYTE(y.high);
    (*counter)[9] = high_high_high;
    (*counter)[10] = v17;
    (*counter)[11] = v14;
    (*counter)[12] = v18;
    (*counter)[13] = v19;
    (*counter)[14] = v20;
    (*counter)[15] = high;
  }
}
