int __fastcall bn_expand2(int a1, int a2)
{
  int v2; // r4
  _BYTE *v5; // r6

  v2 = a1;
  if ( *(_DWORD *)(a1 + 8) >= a2 )
  {
    return v2;
  }

  v5 = bn_expand_internal(a1, a2);
  if ( !v5 )
  {
    return 0;
  }

  if ( *(_DWORD *)v2 )
  {
    CRYPTO_free(*(void **)v2);
  }

  *(_DWORD *)v2 = v5;
  *(_DWORD *)(v2 + 8) = a2;
  return v2;
}
