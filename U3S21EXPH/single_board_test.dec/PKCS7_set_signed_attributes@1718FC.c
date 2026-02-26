int __fastcall PKCS7_set_signed_attributes(int a1, int *a2)
{
  int *v3; // r0
  int *v5; // r0
  signed int i; // r4
  _DWORD *v7; // r6
  int v8; // r0
  void *v9; // r0

  v3 = *(int **)(a1 + 12);
  if ( v3 )
  {
    sk_pop_free(v3, (void (__fastcall *)(int))X509_ATTRIBUTE_free);
  }

  v5 = sk_dup(a2);
  *(_DWORD *)(a1 + 12) = v5;
  if ( !v5 )
  {
    return 0;
  }

  for ( i = 0; i < sk_num((int)a2); ++i )
  {
    v7 = *(_DWORD **)(a1 + 12);
    v8 = sk_value(a2, i);
    v9 = X509_ATTRIBUTE_dup(v8);
    if ( !sk_set(v7, i, (int)v9) )
    {
      return 0;
    }
  }

  return 1;
}
