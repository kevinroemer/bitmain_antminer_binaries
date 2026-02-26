int __fastcall c448_ed448_convert_private_key_to_x448(int a1, int a2)
{
  int *v4; // r4
  _DWORD *v5; // r0

  v4 = (int *)EVP_MD_CTX_new();
  if ( !v4 )
  {
    return 0;
  }

  v5 = (_DWORD *)EVP_shake256();
  if ( !EVP_DigestInit_ex(v4, v5, nullptr) || !EVP_DigestUpdate((int)v4, a2, 57) || !EVP_DigestFinalXOF(v4, a1, 56) )
  {
    EVP_MD_CTX_free(v4);
    return 0;
  }

  EVP_MD_CTX_free(v4);
  return -1;
}
