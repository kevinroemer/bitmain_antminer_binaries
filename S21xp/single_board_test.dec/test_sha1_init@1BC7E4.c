int __fastcall test_sha1_init(int a1)
{
  _DWORD *v1; // r0

  v1 = (_DWORD *)EVP_MD_CTX_md_data(a1);
  return SHA1_Init(v1);
}
