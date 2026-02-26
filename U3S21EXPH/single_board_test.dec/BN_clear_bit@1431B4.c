int __fastcall BN_clear_bit(int *a1, int a2)
{
  int v2; // r2
  int v3; // r3
  _DWORD *v5; // r2

  if ( a2 < 0 || a2 >> 5 >= a1[1] )
  {
    return 0;
  }

  v2 = *a1;
  *(_DWORD *)(*a1 + 4 * (a2 >> 5)) &= ~(1 << (a2 & 0x1F));
  v3 = a1[1];
  if ( v3 <= 0 )
  {
    return 1;
  }

  v5 = (_DWORD *)(v2 + 4 * (v3 - 1));
  do
  {
    if ( *v5-- )
    {
      break;
    }

    --v3;
  }
  while ( v3 );

  a1[1] = v3;
  return 1;
}
