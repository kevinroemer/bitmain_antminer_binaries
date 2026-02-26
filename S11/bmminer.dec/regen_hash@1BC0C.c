int __fastcall regen_hash(int a1)
{
  int v1; // r1
  char *v2; // r2
  unsigned int v3; // t1
  int v5; // [sp+0h] [bp-70h] BYREF
  char v6; // [sp+1Ch] [bp-54h] BYREF
  _BYTE v7[76]; // [sp+20h] [bp-50h] BYREF
  char v8; // [sp+6Ch] [bp-4h] BYREF

  v1 = a1 - 4;
  v2 = &v6;
  do
  {
    v3 = *(_DWORD *)(v1 + 4);
    v1 += 4;
    *((_DWORD *)v2 + 1) = bswap32(v3);
    v2 += 4;
  }
  while ( v2 != &v8 );

  sha256((int)v7, 80u);
  return sha256((int)&v5, 32u);
}
