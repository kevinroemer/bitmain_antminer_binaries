int __fastcall EVP_PKEY_meth_get_cleanup(int result, _DWORD *a2)
{
  *a2 = *(_DWORD *)(result + 16);
  return result;
}
