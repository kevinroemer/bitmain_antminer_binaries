// crypto/des.permuteFinalBlock
uint64 __gostk crypto_des_permuteFinalBlock(uint64 block)
{
  int v1; // r2
  int v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r0
  unsigned int v7; // r4
  unsigned int v8; // r0
  unsigned int v9; // r1
  uint64 result; // [sp+Ch] [bp+Ch]

  v1 = block & 0x55555555 ^ ((HIDWORD(block) & 0xAAAAAAAA) >> 1) ^ block;
  v2 = HIDWORD(block) & 0xAAAAAAAA ^ (2 * (block & 0x55555555)) ^ HIDWORD(block);
  v3 = (((v1 & 0x33003300u) >> 6) | ((v2 & 0x33003300) << 26))
     ^ v1
     & 0xCC00CC
     ^ v1
     & 0x33003300
     ^ ((v1 & 0xCC00CC) << 6)
     ^ v1;
  v4 = (((v1 & 0xCC00CCu) >> 26) | ((v2 & 0xCC00CC) << 6))
     ^ v2
     & 0xCC00CC
     ^ v2
     & 0x33003300
     ^ ((v2 & 0x33003300u) >> 6)
     ^ v2;
  v5 = (((v3 & 0xF0F0000) >> 12) | ((v4 & 0xF0F0000) << 20)) ^ v3 & 0xF0F0 ^ v3 & 0xF0F0000 ^ ((v3 & 0xF0F0) << 12) ^ v3;
  v6 = ((v4 & 0xF0F0) << 12) ^ v4 & 0xF0F0 ^ v4 & 0xF0F0000 ^ ((v4 & 0xF0F0000) >> 12) ^ v4;
  v7 = v5 & 0xFF00FF00 ^ ((v6 & 0xFF00FF) << 8);
  v8 = v6 & 0xFF00FF ^ ((v6 & 0xFF00FF) >> 24) ^ ((v5 & 0xFF00FF00) >> 8) ^ v6;
  v9 = v7 ^ ((v5 & 0xFF00FF00) << 24) ^ v5;
  LODWORD(result) = (unsigned __int16)v9 ^ HIWORD(v8) ^ v9;
  HIDWORD(result) = (HIWORD(v8) << 16) ^ (v9 << 16) ^ v8;
  return result;
}
