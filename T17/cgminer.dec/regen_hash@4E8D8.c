void __cdecl regen_hash(work *work)
{
  unsigned __int8 hash1[32]; // [sp+8h] [bp-7Ch] BYREF
  unsigned __int8 swap[80]; // [sp+28h] [bp-5Ch] BYREF
  uint32_t *swap32; // [sp+78h] [bp-Ch]
  uint32_t *data32; // [sp+7Ch] [bp-8h]

  data32 = (uint32_t *)work;
  swap32 = (uint32_t *)swap;
  flip80(swap, work);
  sha256(swap, 80u, hash1);
  sha256(hash1, 32u, work->hash);
}
