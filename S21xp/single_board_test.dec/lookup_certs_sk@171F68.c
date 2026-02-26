int *__fastcall lookup_certs_sk(int a1, int a2)
{
  int v2; // r4
  int *v5; // r8
  bool v6; // cc
  unsigned int v7; // r1
  int v8; // r6
  int subject_name; // r0
  int v10; // r1
  int v11; // r2

  v2 = 0;
  v5 = nullptr;
  while ( 1 )
  {
    do
    {
      v6 = v2 < OPENSSL_sk_num(*(_DWORD *)(a1 + 20));
      v7 = v2++;
      if ( !v6 )
      {
        return v5;
      }

      v8 = OPENSSL_sk_value(*(_DWORD **)(a1 + 20), v7);
      subject_name = X509_get_subject_name(v8);
    }
    while ( X509_NAME_cmp(a2, subject_name) );

    if ( !X509_up_ref(v8) )
    {
      break;
    }

    if ( !v5 && (v5 = (int *)OPENSSL_sk_new_null()) == nullptr || !OPENSSL_sk_push(v5, v8) )
    {
      X509_free(v8, v10, v11);
      OPENSSL_sk_pop_free((int)v5, (void (__fastcall *)(int))X509_free);
      ERR_put_error(11, 152, 65, (int)"crypto/x509/x509_vfy.c", 390);
      *(_DWORD *)(a1 + 96) = 17;
      return nullptr;
    }
  }

  OPENSSL_sk_pop_free((int)v5, (void (__fastcall *)(int))X509_free);
  ERR_put_error(11, 152, 68, (int)"crypto/x509/x509_vfy.c", 381);
  *(_DWORD *)(a1 + 96) = 1;
  return nullptr;
}
