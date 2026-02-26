// attributes: thunk
int __fastcall EVP_DecryptFinal(_DWORD *a1, _DWORD *a2, int *a3)
{
  return EVP_DecryptFinal_ex(a1, a2, a3);
}
