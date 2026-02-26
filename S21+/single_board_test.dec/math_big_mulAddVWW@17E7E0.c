// math/big.mulAddVWW
void __gostk math_big_mulAddVWW()
{
  _DWORD *v0; // r1
  unsigned int *v1; // r2
  unsigned int v2; // r4
  unsigned int v3; // t1
  _DWORD *v4; // [sp+4h] [bp+4h]
  int v5; // [sp+8h] [bp+8h]
  unsigned int *v6; // [sp+10h] [bp+10h]
  unsigned int v7; // [sp+1Ch] [bp+1Ch]
  unsigned int v8; // [sp+20h] [bp+20h]

  v0 = v4;
  v1 = v6;
  v2 = v8;
  while ( &v4[v5] != v0 )
  {
    v3 = *v1++;
    *v0++ = v7 * v3 + v2;
    v2 = (v7 * (unsigned __int64)v3 + v2) >> 32;
  }
}
