int __fastcall decred_hash_simple(int a1, int a2)
{
  _BYTE v5[124]; // [sp+Ch] [bp+Ch] BYREF

  sph_blake256_init(v5);
  sph_blake256(v5, a2, 180);
  return sph_blake256_close(v5, a1);
}
