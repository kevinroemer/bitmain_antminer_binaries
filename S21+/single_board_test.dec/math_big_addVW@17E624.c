// math/big.addVW
void __gostk math_big_addVW()
{
  _DWORD *v0; // r4
  int *v1; // r2
  bool v2; // cf
  _DWORD *i; // r1
  int v4; // t1
  _BOOL4 v5; // off
  _DWORD *v6; // [sp+4h] [bp+4h]
  int v7; // [sp+8h] [bp+8h]
  _DWORD *v8; // [sp+10h] [bp+10h]
  int v9; // [sp+1Ch] [bp+1Ch]

  v0 = &v6[v7];
  if ( v0 != v6 )
  {
    v1 = v8 + 1;
    v2 = __CFADD__(*v8, v9);
    *v6 = *v8 + v9;
    for ( i = v6 + 1; v0 != i; ++i )
    {
      v4 = *v1++;
      v5 = v2;
      v2 = __CFADD__(v2, v4);
      *i = v5 + v4;
    }
  }
}
