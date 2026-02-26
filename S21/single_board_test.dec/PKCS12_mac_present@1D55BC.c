bool __fastcall PKCS12_mac_present(int a1)
{
  return *(_DWORD *)(a1 + 4) != 0;
}
