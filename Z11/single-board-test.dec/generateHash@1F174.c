int __fastcall generateHash(const void *a1, int a2, void *a3, unsigned __int8 a4)
{
  _BYTE dest[364]; // [sp+10h] [bp+10h] BYREF
  char v8[8]; // [sp+17Ch] [bp+17Ch] BYREF

  *(_DWORD *)v8 = a2;
  memcpy(dest, a1, 360u);
  blake2b_update((int)dest, v8, 4u);
  return blake2b_final((int)dest, a3, a4);
}
