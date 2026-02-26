int __fastcall BN_mask_bits(int *a1, int a2)
{
  int v2; // r2
  int v3; // r3
  bool v4; // zf
  int v5; // r1
  _DWORD *v7; // r2

  if ( a2 < 0 )
  {
    return 0;
  }

  v2 = a1[1];
  v3 = a2 >> 5;
  if ( a2 >> 5 >= v2 )
  {
    return 0;
  }

  v5 = a2 & 0x1F;
  v4 = v5 == 0;
  if ( v5 )
  {
    v2 = *a1;
    a1[1] = v3 + 1;
    v5 = -1 << v5;
  }
  else
  {
    a1[1] = v3;
  }

  if ( !v4 )
  {
    *(_DWORD *)(v2 + 4 * v3) &= ~v5;
    v3 = a1[1];
  }

  if ( v3 <= 0 )
  {
    return 1;
  }

  v7 = (_DWORD *)(*a1 + 4 * (v3 - 1));
  do
  {
    if ( *v7-- )
    {
      break;
    }

    --v3;
  }
  while ( v3 );

  a1[1] = v3;
  return 1;
}
