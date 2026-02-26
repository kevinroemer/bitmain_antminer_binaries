// math/big.shrVU
void __gostk math_big_shrVU()
{
  int *v0; // r1
  int *v1; // r2
  int *v2; // r5
  int *v3; // r5
  unsigned int *v4; // r2
  int v5; // r7
  unsigned int v6; // t1
  int v7; // t1
  int *v8; // [sp+4h] [bp+4h]
  int v9; // [sp+8h] [bp+8h]
  int *v10; // [sp+10h] [bp+10h]
  int v11; // [sp+1Ch] [bp+1Ch]

  if ( v9 )
  {
    v0 = v8;
    v1 = v10;
    v2 = &v8[v9];
    if ( v11 )
    {
      v3 = v2 - 1;
      v4 = (unsigned int *)(v10 + 1);
      v5 = (unsigned int)*v10 >> v11;
      while ( v3 != v0 )
      {
        v6 = *v4++;
        *v0++ = v5 | (v6 << (32 - v11));
        v5 = v6 >> v11;
      }

      *v0 = v5;
    }
    else
    {
      do
      {
        v7 = *v1++;
        *v0++ = v7;
      }
      while ( v2 != v0 );
    }
  }
}
