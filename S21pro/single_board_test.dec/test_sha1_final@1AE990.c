int __fastcall test_sha1_final(int a1, _BYTE *a2)
{
  int v3; // r1

  v3 = EVP_MD_CTX_md_data(a1);
  return SHA1_Final(a2, v3);
}
