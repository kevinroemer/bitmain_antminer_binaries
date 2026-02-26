int __fastcall SSL_CTX_add1_to_CA_list(int a1, int a2)
{
  int subject_name; // r0
  int v5; // r6
  int v7; // r0

  if ( !a2 )
  {
    return 0;
  }

  if ( !*(_DWORD *)(a1 + 164) )
  {
    v7 = OPENSSL_sk_new_null();
    *(_DWORD *)(a1 + 164) = v7;
    if ( !v7 )
    {
      return 0;
    }
  }

  subject_name = X509_get_subject_name(a2);
  v5 = X509_NAME_dup(subject_name);
  if ( !v5 )
  {
    return 0;
  }

  if ( OPENSSL_sk_push(*(_DWORD *)(a1 + 164), v5) )
  {
    return 1;
  }

  X509_NAME_free(v5);
  return 0;
}
