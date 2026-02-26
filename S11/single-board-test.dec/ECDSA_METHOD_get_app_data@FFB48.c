int __fastcall ECDSA_METHOD_get_app_data(int a1)
{
  return *(_DWORD *)(a1 + 20);
}
