int __fastcall EVP_PKEY_set_type_str(_DWORD *a1, int a2, int a3)
{
  return pkey_set_type(a1, 0, a2, a3);
}
