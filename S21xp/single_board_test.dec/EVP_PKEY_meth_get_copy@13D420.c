int __fastcall EVP_PKEY_meth_get_copy(int result, _DWORD *a2)
{
  *a2 = *(_DWORD *)(result + 12);
  return result;
}
