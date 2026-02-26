int __fastcall PKCS7_set_signed_attributes(int a1, int a2)
{
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int i; // r4
  int v8; // r6
  __int64 v9; // r0
  int v10; // r0
  int v11; // r1

  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 12), X509_ATTRIBUTE_free);
  v4 = OPENSSL_sk_dup(a2);
  *(_DWORD *)(a1 + 12) = v4;
  if ( !v4 )
  {
    return 0;
  }

  for ( i = 0; i < OPENSSL_sk_num(a2, v5, v6); ++i )
  {
    v8 = *(_DWORD *)(a1 + 12);
    v9 = OPENSSL_sk_value(a2, i);
    v10 = X509_ATTRIBUTE_dup(v9, HIDWORD(v9));
    v11 = i;
    if ( !OPENSSL_sk_set(v8, v11, v10) )
    {
      return 0;
    }
  }

  return 1;
}
