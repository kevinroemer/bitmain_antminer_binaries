int __fastcall EVP_PKEY_set_type_str(_DWORD *a1, char *s)
{
  return pkey_set_type(a1, 0, s);
}
