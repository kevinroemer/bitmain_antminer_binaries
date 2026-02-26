bool __fastcall PKCS12_pack_authsafes(int a1, int a2)
{
  return ASN1_item_pack(a2, (int)&PKCS12_AUTHSAFES_it, (int **)(*(_DWORD *)(a1 + 8) + 20)) != nullptr;
}
