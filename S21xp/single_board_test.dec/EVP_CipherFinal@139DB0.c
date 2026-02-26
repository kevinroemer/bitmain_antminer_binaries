int __fastcall EVP_CipherFinal(_DWORD *a1, unsigned int a2, int *a3)
{
  if ( a1[2] )
  {
    return EVP_EncryptFinal(a1, a2, a3);
  }
  else
  {
    return EVP_DecryptFinal(a1, a2, a3);
  }
}
