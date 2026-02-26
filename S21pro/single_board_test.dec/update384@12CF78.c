int __fastcall update384(int a1, int a2, int a3, int a4)
{
  int v6; // r0

  v6 = EVP_MD_CTX_md_data(a1);
  return SHA384_Update(v6, a2, a3, a4);
}
