int __fastcall HMAC_CTX_set_flags(int a1, int a2)
{
  EVP_MD_CTX_set_flags(a1 + 28, a2);
  EVP_MD_CTX_set_flags(a1 + 52, a2);
  return EVP_MD_CTX_set_flags(a1 + 4, a2);
}
