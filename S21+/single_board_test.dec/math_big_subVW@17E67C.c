// math/big.subVW
void __gostk math_big_subVW()
{
  _DWORD *v0; // r4
  unsigned int *v1; // r2
  bool v2; // cf
  _DWORD *i; // r1
  unsigned int v4; // t1
  bool v5; // off
  _DWORD *v6; // [sp+4h] [bp+4h]
  int v7; // [sp+8h] [bp+8h]
  unsigned int *v8; // [sp+10h] [bp+10h]
  unsigned int v9; // [sp+1Ch] [bp+1Ch]

  v0 = &v6[v7];
  if ( v0 != v6 )
  {
    v1 = v8 + 1;
    v2 = *v8 >= v9;
    *v6 = *v8 - v9;
    for ( i = v6 + 1; v0 != i; ++i )
    {
      v4 = *v1++;
      v5 = v2;
      v2 = v4 >= !v2;
      *i = v4 - !v5;
    }
  }
}
