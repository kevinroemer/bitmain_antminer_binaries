int __fastcall update_8(int a1, void *a2)
{
  int v3; // r0

  v3 = EVP_MD_CTX_md_data(a1);
  return WHIRLPOOL_Update(v3, a2);
}
