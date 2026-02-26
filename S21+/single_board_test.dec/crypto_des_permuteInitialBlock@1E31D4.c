// crypto/des.permuteInitialBlock
uint64 __gostk crypto_des_permuteInitialBlock(uint64 block)
{
  int v1; // r1
  int v2; // r0
  unsigned int v3; // r4
  unsigned int v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r0
  unsigned int v7; // r1
  unsigned int v8; // r4
  unsigned int v9; // r0
  unsigned int v10; // r1
  uint64 result; // [sp+Ch] [bp+Ch]

  v1 = (HIWORD(HIDWORD(block)) << 16) ^ ((_DWORD)block << 16) ^ HIDWORD(block);
  v2 = (unsigned __int16)block ^ HIWORD(HIDWORD(block)) ^ block;
  v3 = v2 & 0xFF00FF00 ^ ((v1 & 0xFF00FF) << 8);
  v4 = v1 & 0xFF00FF ^ ((v1 & 0xFF00FFu) >> 24) ^ ((v2 & 0xFF00FF00) >> 8) ^ v1;
  v5 = v3 ^ ((v2 & 0xFF00FF00) << 24) ^ v2;
  v6 = (((v5 & 0xF0F0000) >> 12) | ((v4 & 0xF0F0000) << 20)) ^ v5 & 0xF0F0 ^ v5 & 0xF0F0000 ^ ((v5 & 0xF0F0) << 12) ^ v5;
  v7 = ((v4 & 0xF0F0) << 12) ^ v4 & 0xF0F0 ^ v4 & 0xF0F0000 ^ ((v4 & 0xF0F0000) >> 12) ^ v4;
  v8 = v6 & 0xCC00CC;
  v9 = (((v6 & 0x33003300) >> 6) | ((v7 & 0x33003300) << 26))
     ^ v6
     & 0xCC00CC
     ^ v6
     & 0x33003300
     ^ ((v6 & 0xCC00CC) << 6)
     ^ v6;
  v10 = ((v8 >> 26) | ((v7 & 0xCC00CC) << 6)) ^ v7 & 0xCC00CC ^ v7 & 0x33003300 ^ ((v7 & 0x33003300) >> 6) ^ v7;
  LODWORD(result) = v9 & 0x55555555 ^ ((v10 & 0xAAAAAAAA) >> 1) ^ v9;
  HIDWORD(result) = v10 & 0xAAAAAAAA ^ (2 * (v9 & 0x55555555)) ^ v10;
  return result;
}
