// addMulVVWx
void __gostk addMulVVWx()
{
  int v0; // r5
  _DWORD *v1; // r1
  unsigned int *v2; // r2
  _DWORD *v3; // r5
  unsigned int v4; // r4
  unsigned int v5; // t1
  unsigned __int64 v6; // r6
  _DWORD *v7; // [sp+4h] [bp+4h]
  unsigned int *v8; // [sp+8h] [bp+8h]
  unsigned int v9; // [sp+Ch] [bp+Ch]

  v1 = v7;
  v2 = v8;
  v3 = &v7[v0];
  v4 = 0;
  while ( v3 != v1 )
  {
    v5 = *v2++;
    v6 = v9 * (unsigned __int64)v5 + v4 + (unsigned int)*v1;
    *v1++ += v9 * v5 + v4;
    v4 = HIDWORD(v6);
  }
}
