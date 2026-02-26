// attributes: thunk
int __fastcall EVP_EncryptFinal(_DWORD *a1, int a2, _DWORD *a3)
{
  return EVP_EncryptFinal_ex(a1, a2, a3);
}
