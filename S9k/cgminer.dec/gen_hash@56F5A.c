void __cdecl gen_hash(unsigned __int8 *data, unsigned __int8 *hash, int len)
{
  unsigned __int8 hash1[32]; // [sp+10h] [bp+10h] BYREF

  sha256(data, len, hash1);
  sha256(hash1, 32u, hash);
}
