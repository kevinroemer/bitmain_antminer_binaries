int __fastcall EVP_PKEY_meth_get_init(int result, _DWORD *a2)
{
  *a2 = *(_DWORD *)(result + 8);
  return result;
}
