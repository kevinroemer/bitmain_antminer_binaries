// math/big.addVV
void __gostk math_big_addVV()
{
  bool v0; // cf
  _DWORD *v1; // r1
  int *v2; // r2
  int *v3; // r3
  int v4; // r5
  int v5; // t1
  int v6; // t1
  int v7; // r5
  _BOOL4 v8; // off
  _DWORD *v9; // [sp+4h] [bp+4h]
  int v10; // [sp+8h] [bp+8h]
  int *v11; // [sp+10h] [bp+10h]
  int *v12; // [sp+1Ch] [bp+1Ch]

  v1 = v9;
  v2 = v11;
  v3 = v12;
  while ( &v9[v10] != v1 )
  {
    v5 = *v2++;
    v4 = v5;
    v6 = *v3++;
    v8 = v0;
    v0 = __CFADD__(v0, v4);
    v7 = v8 + v4;
    v0 |= __CFADD__(v6, v7);
    *v1++ = v6 + v7;
  }
}
