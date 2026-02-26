int __fastcall PKCS8_pkey_get0_attrs(int a1)
{
  return *(_DWORD *)(a1 + 12);
}
