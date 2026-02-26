int __fastcall SSL_set0_wbio(int a1, int a2)
{
  int v3; // r3
  int v5; // r0
  int result; // r0

  v3 = *(_DWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 12);
  if ( v3 )
  {
    v5 = BIO_pop(v5);
    *(_DWORD *)(a1 + 12) = v5;
  }

  BIO_free_all(v5);
  result = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) = a2;
  if ( result )
  {
    result = BIO_push(result, a2);
    *(_DWORD *)(a1 + 12) = result;
  }

  return result;
}
