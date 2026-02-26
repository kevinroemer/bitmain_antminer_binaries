int __fastcall int_ec_size(int a1)
{
  return ECDSA_size(*(_DWORD *)(a1 + 20));
}
