int __fastcall SSL_CTX_add_client_CA(int a1, int a2)
{
  int subject_name; // r0
  int v4; // r4
  int v5; // r5
  int result; // r0
  int v7; // r0
  int v8; // [sp+4h] [bp-8h]

  if ( !a2 )
  {
    return 0;
  }

  if ( !*(_DWORD *)(a1 + 160) )
  {
    v8 = a2;
    v7 = sk_new_null(a1);
    a2 = v8;
    *(_DWORD *)(a1 + 160) = v7;
    if ( !v7 )
    {
      return 0;
    }
  }

  subject_name = X509_get_subject_name(a2);
  v4 = X509_NAME_dup(subject_name);
  if ( !v4 )
  {
    return 0;
  }

  v5 = sk_push(*(_DWORD *)(a1 + 160), v4);
  result = 1;
  if ( !v5 )
  {
    X509_NAME_free(v4);
    return 0;
  }

  return result;
}
