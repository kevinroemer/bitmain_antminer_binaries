int __fastcall asn1_enc_restore(_DWORD *a1, void **a2, int *a3, int a4)
{
  int v6; // r4
  int v7; // r3
  int v8; // r2
  int v9; // r6

  if ( !a3 )
  {
    return 0;
  }

  v6 = *a3;
  if ( !*a3 )
  {
    return 0;
  }

  v7 = *(_DWORD *)(a4 + 16);
  if ( !v7 )
  {
    return 0;
  }

  if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
  {
    return 0;
  }

  v8 = *(_DWORD *)(v7 + 20);
  v9 = v6 + v8;
  if ( !(v6 + v8) || *(_DWORD *)(v9 + 8) )
  {
    return 0;
  }

  if ( a2 )
  {
    sub_4B2D8(*a2, *(const void **)(v6 + v8), *(_DWORD *)(v9 + 4));
    *a2 = (char *)*a2 + *(_DWORD *)(v9 + 4);
  }

  if ( a1 )
  {
    *a1 = *(_DWORD *)(v9 + 4);
  }

  return 1;
}
