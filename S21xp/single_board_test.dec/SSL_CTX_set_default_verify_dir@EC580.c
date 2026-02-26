int __fastcall SSL_CTX_set_default_verify_dir(int a1)
{
  int v1; // r4
  int v2; // r0
  int result; // r0
  int v4; // r0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = X509_LOOKUP_hash_dir();
  result = X509_STORE_add_lookup(v1, v2);
  if ( result )
  {
    v4 = X509_LOOKUP_ctrl(result, 2);
    ERR_clear_error(v4);
    return 1;
  }

  return result;
}
