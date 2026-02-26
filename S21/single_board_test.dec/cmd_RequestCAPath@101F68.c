int __fastcall cmd_RequestCAPath(int a1, const char *a2)
{
  int result; // r0
  const char *v4; // [sp+4h] [bp-Ch]

  if ( *(_DWORD *)(a1 + 84) )
  {
    result = *(_DWORD *)(a1 + 84);
    return SSL_add_dir_cert_subjects_to_stack(result, a2);
  }

  v4 = a2;
  result = OPENSSL_sk_new_null(a1);
  a2 = v4;
  *(_DWORD *)(a1 + 84) = result;
  if ( result )
  {
    return SSL_add_dir_cert_subjects_to_stack(result, a2);
  }

  return result;
}
