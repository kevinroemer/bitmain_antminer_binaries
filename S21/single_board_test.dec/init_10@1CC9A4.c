int __fastcall init_10(int a1)
{
  int v1; // r0

  v1 = EVP_MD_CTX_md_data(a1);
  return BLAKE2s_Init(v1);
}
