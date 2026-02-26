// crypto/des.feistel
retval_1E2EBC __gostk crypto_des_feistel(uint32 l, uint32 r, uint64 k0, uint64 k1)
{
  int v4; // t2
  uint32 v5; // r0
  int v6; // t2
  retval_1E2EBC result; // [sp+1Ch] [bp+1Ch]

  v4 = __ROR4__(r, 4);
  v5 = crypto_des_feistelBox[0][(((unsigned int)k0 ^ v4) >> 24) & 0x3F]
     ^ crypto_des_feistelBox[6][(k0 ^ v4) & 0x3F]
     ^ crypto_des_feistelBox[4][((unsigned __int16)(k0 ^ v4) >> 8) & 0x3F]
     ^ crypto_des_feistelBox[2][(((unsigned int)k0 ^ v4) >> 16) & 0x3F]
     ^ l
     ^ crypto_des_feistelBox[1][((HIDWORD(k0) ^ r) >> 24) & 0x3F]
     ^ crypto_des_feistelBox[3][((HIDWORD(k0) ^ r) >> 16) & 0x3F]
     ^ crypto_des_feistelBox[5][((unsigned __int16)(WORD2(k0) ^ r) >> 8) & 0x3F]
     ^ crypto_des_feistelBox[7][(HIDWORD(k0) ^ r) & 0x3F];
  v6 = __ROR4__(v5, 4);
  result.lout = v5;
  result.rout = crypto_des_feistelBox[0][(((unsigned int)k1 ^ v6) >> 24) & 0x3F]
              ^ crypto_des_feistelBox[6][(k1 ^ v6) & 0x3F]
              ^ crypto_des_feistelBox[4][((unsigned __int16)(k1 ^ v6) >> 8) & 0x3F]
              ^ crypto_des_feistelBox[2][(((unsigned int)k1 ^ v6) >> 16) & 0x3F]
              ^ r
              ^ crypto_des_feistelBox[1][((HIDWORD(k1) ^ v5) >> 24) & 0x3F]
              ^ crypto_des_feistelBox[3][((HIDWORD(k1) ^ v5) >> 16) & 0x3F]
              ^ crypto_des_feistelBox[5][((unsigned __int16)(WORD2(k1) ^ v5) >> 8) & 0x3F]
              ^ crypto_des_feistelBox[7][(HIDWORD(k1) ^ v5) & 0x3F];
  return result;
}
