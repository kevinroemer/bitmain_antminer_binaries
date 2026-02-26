int __fastcall calc_midstate(int a1)
{
  int v2; // r1
  int *v3; // r2
  unsigned int v4; // t1
  int v6; // [sp+4h] [bp-ECh] BYREF
  _BYTE v7[60]; // [sp+8h] [bp-E8h] BYREF
  char v8; // [sp+44h] [bp-ACh] BYREF
  _BYTE v9[136]; // [sp+48h] [bp-A8h] BYREF
  _BYTE v10[32]; // [sp+D0h] [bp-20h] BYREF

  v2 = a1 - 4;
  v3 = &v6;
  do
  {
    v4 = *(_DWORD *)(v2 + 4);
    v2 += 4;
    v3[1] = bswap32(v4);
    ++v3;
  }
  while ( v3 != (int *)&v8 );

  sha256_init(v9, v2);
  sha256_update((int)v9, (int)v7, 64u);
  return cg_memcpy(a1 + 128, v10, 32, "cgminer.c", "calc_midstate", 2196);
}
