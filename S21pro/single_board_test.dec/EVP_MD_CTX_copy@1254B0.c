int __fastcall EVP_MD_CTX_copy(int *a1, int *a2)
{
  EVP_MD_CTX_reset(a1);
  return EVP_MD_CTX_copy_ex(a1, a2);
}
