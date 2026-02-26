void *__fastcall HMAC_CTX_cleanup(int a1)
{
  EVP_MD_CTX_cleanup((void *)(a1 + 28));
  EVP_MD_CTX_cleanup((void *)(a1 + 52));
  EVP_MD_CTX_cleanup((void *)(a1 + 4));
  return sub_4B128((void *)a1, 0, 208u);
}
