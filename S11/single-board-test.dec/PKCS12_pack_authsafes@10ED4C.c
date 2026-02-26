bool __fastcall PKCS12_pack_authsafes(int a1, signed int *a2)
{
  return ASN1_item_pack(a2, PKCS12_AUTHSAFES_it, (void ***)(*(_DWORD *)(a1 + 8) + 20)) != nullptr;
}
