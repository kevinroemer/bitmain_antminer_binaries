int __fastcall init_9(int a1)
{
  void *v1; // r0

  v1 = (void *)EVP_MD_CTX_md_data(a1);
  return BLAKE2b_Init(v1);
}
