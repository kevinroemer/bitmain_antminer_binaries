void __fastcall regen_hash(work *work)
{
  int i; // r1
  unsigned __int8 hash1[32]; // [sp+0h] [bp-70h] BYREF
  unsigned __int8 swap[80]; // [sp+20h] [bp-50h] BYREF

  for ( i = 0; i != 80; i += 4 )
  {
    *(_DWORD *)&swap[i] = bswap32(*(_DWORD *)&work->data[i]);
  }

  sha256(swap, 80u, hash1);
  sha256(hash1, 32u, work->hash);
}
