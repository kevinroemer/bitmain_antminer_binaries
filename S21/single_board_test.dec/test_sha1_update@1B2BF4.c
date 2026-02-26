int __fastcall test_sha1_update(int a1, char *a2, size_t a3)
{
  int *v5; // r0

  v5 = (int *)EVP_MD_CTX_md_data(a1);
  return SHA1_Update(v5, a2, a3);
}
