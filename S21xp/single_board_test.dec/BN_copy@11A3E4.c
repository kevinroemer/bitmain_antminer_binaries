int __fastcall BN_copy(int a1, int a2)
{
  int flags; // r0
  int v5; // r6
  int v6; // r3
  int result; // r0
  int v8; // r3
  int v9; // r2

  flags = BN_get_flags(a2, 4);
  v5 = *(_DWORD *)(a2 + 4);
  v6 = *(_DWORD *)(a2 + 8);
  if ( flags )
  {
    v5 = *(_DWORD *)(a2 + 8);
  }

  if ( a2 == a1 )
  {
    return a2;
  }

  result = bn_wexpand(a1, v5);
  if ( result )
  {
    v8 = *(_DWORD *)(a2 + 4);
    if ( v8 > 0 )
    {
      memcpy(*(void **)a1, *(const void **)a2, 4 * v5);
      v8 = *(_DWORD *)(a2 + 4);
    }

    v9 = *(_DWORD *)(a2 + 12);
    *(_DWORD *)(a1 + 4) = v8;
    *(_DWORD *)(a1 + 12) = v9;
    return a1;
  }

  return result;
}
