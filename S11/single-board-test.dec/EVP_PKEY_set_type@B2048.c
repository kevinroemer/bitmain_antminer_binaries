int __fastcall EVP_PKEY_set_type(_DWORD *a1, int a2)
{
  return pkey_set_type(a1, a2, nullptr);
}
