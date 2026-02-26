int __fastcall sha256(int a1, int a2, int a3)
{
  _BYTE v7[168]; // [sp+10h] [bp+10h] BYREF

  sha256_init(v7);
  sha256_update(v7, a1, a2);
  return sha256_final(v7, a3);
}
