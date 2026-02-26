int __fastcall ssl_clear_hash_ctx(int *a1)
{
  int result; // r0

  result = *a1;
  if ( result )
  {
    result = EVP_MD_CTX_destroy(result);
  }

  *a1 = 0;
  return result;
}
