int *__fastcall sha256(const void *a1, size_t n, int a3)
{
  _DWORD *v3; // r3
  char *v5; // r2
  int v6; // t1
  int v8[33]; // [sp+0h] [bp-A8h] BYREF
  char v9; // [sp+84h] [bp-24h] BYREF

  v3 = &unk_806B0;
  v5 = &v9;
  do
  {
    v6 = v3[1];
    ++v3;
    *((_DWORD *)v5 + 1) = v6;
    v5 += 4;
  }
  while ( v3 != (_DWORD *)&unk_806D0 );

  v8[0] = 0;
  v8[1] = 0;
  sha256_update(v8, a1, n);
  return sha256_final(v8, a3);
}
