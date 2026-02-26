int __fastcall HMAC_CTX_set_flags(int *a1, int a2)
{
  EVP_MD_CTX_set_flags(a1[2], a2);
  EVP_MD_CTX_set_flags(a1[3], a2);
  return EVP_MD_CTX_set_flags(a1[1], a2);
}
