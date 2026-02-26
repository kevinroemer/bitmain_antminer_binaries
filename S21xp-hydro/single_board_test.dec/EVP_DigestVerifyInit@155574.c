bool __fastcall EVP_DigestVerifyInit(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  return do_sigver_init(a1, a2, a3, a4, a5, 1);
}
