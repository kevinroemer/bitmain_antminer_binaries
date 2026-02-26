void __cdecl regen_hash(work *work)
{
  unsigned __int8 hash1[32]; // [sp+8h] [bp+8h] BYREF
  unsigned __int8 swap[80]; // [sp+28h] [bp+28h] BYREF
  unsigned int *swap32; // [sp+78h] [bp+78h]
  unsigned int *data32; // [sp+7Ch] [bp+7Ch]

  data32 = (unsigned int *)work;
  swap32 = (unsigned int *)swap;
  flip80(swap, work);
  sha256(swap, 80u, hash1);
  sha256(hash1, 32u, work->hash);
}
