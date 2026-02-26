int __fastcall EVP_MD_CTX_copy(void *a1, int a2)
{
  memset(a1, 0, 24u);
  return EVP_MD_CTX_copy_ex((unsigned __int8 **)a1, a2);
}
