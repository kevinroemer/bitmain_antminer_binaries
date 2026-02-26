int __fastcall int_ec_free(int a1)
{
  return EC_KEY_free(*(_DWORD *)(a1 + 24));
}
