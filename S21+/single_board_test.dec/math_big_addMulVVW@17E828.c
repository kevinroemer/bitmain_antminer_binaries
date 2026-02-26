// math/big.addMulVVW
void __gostk math_big_addMulVVW()
{
  _DWORD *v0; // r1
  unsigned int *v1; // r2
  unsigned int v2; // r4
  unsigned int v3; // t1
  unsigned __int64 v4; // r6
  _DWORD *v5; // [sp+4h] [bp+4h]
  int v6; // [sp+8h] [bp+8h]
  unsigned int *v7; // [sp+10h] [bp+10h]
  unsigned int v8; // [sp+1Ch] [bp+1Ch]

  v0 = v5;
  v1 = v7;
  v2 = 0;
  while ( &v5[v6] != v0 )
  {
    v3 = *v1++;
    v4 = v8 * (unsigned __int64)v3 + v2 + (unsigned int)*v0;
    *v0++ += v8 * v3 + v2;
    v2 = HIDWORD(v4);
  }
}
