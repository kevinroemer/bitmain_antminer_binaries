void *__fastcall SSL_dup_CA_list(int a1)
{
  int v2; // r4
  void *v3; // r6
  int v4; // r0
  int v5; // r3
  bool v6; // cc
  int v7; // r1

  v2 = 0;
  v3 = (void *)sk_new_null(a1);
  do
  {
    v6 = v2 < sk_num(a1);
    v7 = v2++;
    if ( !v6 )
    {
      return v3;
    }

    v4 = sk_value(a1, v7);
    v5 = X509_NAME_dup(v4);
  }
  while ( v5 && sk_push(v3, v5) );

  sk_pop_free(v3);
  return nullptr;
}
