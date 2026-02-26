int __fastcall PKCS12_get_attr(int a1)
{
  return PKCS12_get_attr_gen(*(_DWORD *)(a1 + 8));
}
