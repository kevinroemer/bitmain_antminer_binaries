int __fastcall EVP_CipherFinal_ex(_DWORD *a1, _DWORD *a2, int *a3)
{
  if ( a1[2] )
  {
    return EVP_EncryptFinal_ex(a1, (int)a2, a3);
  }
  else
  {
    return EVP_DecryptFinal_ex(a1, a2, a3);
  }
}
