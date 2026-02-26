// math/big.subVV
void __gostk math_big_subVV()
{
  _BOOL1 v0; // cf
  _DWORD *v1; // r1
  int *v2; // r2
  int *v3; // r3
  int v4; // r5
  int v5; // t1
  int v6; // t1
  _BOOL1 v7; // off
  _DWORD *v8; // [sp+4h] [bp+4h]
  int v9; // [sp+8h] [bp+8h]
  int *v10; // [sp+10h] [bp+10h]
  int *v11; // [sp+1Ch] [bp+1Ch]

  v0 = 1;
  v1 = v8;
  v2 = v10;
  v3 = v11;
  while ( &v8[v9] != v1 )
  {
    v5 = *v2++;
    v4 = v5;
    v6 = *v3++;
    v7 = v0;
    v0 = __CFSUB__(v4, v6, v0);
    *v1++ = v4 - (v6 + !v7);
  }
}
