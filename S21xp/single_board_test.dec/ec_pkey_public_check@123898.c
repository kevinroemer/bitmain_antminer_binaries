int __fastcall ec_pkey_public_check(int a1)
{
  return EC_KEY_check_key(*(_DWORD *)(a1 + 24));
}
