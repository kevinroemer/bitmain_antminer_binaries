int __fastcall ssl_clear_hash_ctx(_DWORD *a1)
{
  int result; // r0

  result = EVP_MD_CTX_free(*a1);
  *a1 = 0;
  return result;
}
