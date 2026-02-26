int __fastcall EVP_DigestFinal(int *a1, int a2, _DWORD *a3)
{
  int v4; // r4

  v4 = EVP_DigestFinal_ex(a1, a2, a3);
  EVP_MD_CTX_reset(a1);
  return v4;
}
