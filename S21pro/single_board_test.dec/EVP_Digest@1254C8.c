int __fastcall EVP_Digest(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int result; // r0
  int *v11; // r5
  _BOOL4 v12; // r4

  result = EVP_MD_CTX_new();
  v11 = (int *)result;
  if ( result )
  {
    EVP_MD_CTX_set_flags(result, 1);
    v12 = EVP_DigestInit_ex(v11, a5, a6) && EVP_DigestUpdate((int)v11, a1, a2) && EVP_DigestFinal_ex(v11, a3, a4) != 0;
    EVP_MD_CTX_free(v11);
    return v12;
  }

  return result;
}
