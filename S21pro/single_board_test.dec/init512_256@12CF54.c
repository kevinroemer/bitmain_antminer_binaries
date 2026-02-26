int __fastcall init512_256(int a1)
{
  int v1; // r0

  v1 = EVP_MD_CTX_md_data(a1);
  return sha512_256_init(v1);
}
