int __fastcall final_2(int a1, int a2)
{
  int v3; // r1

  v3 = EVP_MD_CTX_md_data(a1);
  return SHA1_Final(a2, v3);
}
