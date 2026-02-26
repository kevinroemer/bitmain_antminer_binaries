int __fastcall HMAC_CTX_init(_DWORD *a1)
{
  int result; // r0

  EVP_MD_CTX_init(a1 + 7);
  EVP_MD_CTX_init(a1 + 13);
  result = EVP_MD_CTX_init(a1 + 1);
  *a1 = 0;
  return result;
}
