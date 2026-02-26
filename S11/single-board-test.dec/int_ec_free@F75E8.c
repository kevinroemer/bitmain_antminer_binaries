void __fastcall int_ec_free(int a1)
{
  EC_KEY_free(*(_DWORD *)(a1 + 20));
}
