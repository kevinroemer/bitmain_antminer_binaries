int __fastcall EVP_CipherUpdate(_DWORD *a1, void *a2, int *a3, char *a4, signed int a5)
{
  if ( a1[2] )
  {
    return EVP_EncryptUpdate(a1, (int)a2, a3, a4, a5);
  }
  else
  {
    return EVP_DecryptUpdate(a1, a2, a3, a4, a5);
  }
}
