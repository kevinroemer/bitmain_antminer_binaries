// math/big.shlVU
void __gostk math_big_shlVU()
{
  int v0; // r2
  int v1; // r5
  int v2; // r2
  int v3; // t1
  int v4; // r7
  unsigned int v5; // t1
  int v6; // t1
  int v7; // [sp+4h] [bp+4h]
  int v8; // [sp+8h] [bp+8h]
  int v9; // [sp+10h] [bp+10h]
  int v10; // [sp+1Ch] [bp+1Ch]

  if ( v8 )
  {
    v0 = v9 + 4 * v8;
    v1 = v7 + 4 * v8;
    if ( v10 )
    {
      v3 = *(_DWORD *)(v0 - 4);
      v2 = v0 - 4;
      v4 = v3 << v10;
      while ( v1 != v7 + 4 )
      {
        v5 = *(_DWORD *)(v2 - 4);
        v2 -= 4;
        *(_DWORD *)(v1 - 4) = v4 | (v5 >> (32 - v10));
        v1 -= 4;
        v4 = v5 << v10;
      }

      *(_DWORD *)(v1 - 4) = v4;
    }
    else
    {
      do
      {
        v6 = *(_DWORD *)(v0 - 4);
        v0 -= 4;
        *(_DWORD *)(v1 - 4) = v6;
        v1 -= 4;
      }
      while ( v1 != v7 );
    }
  }
}
