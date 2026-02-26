void __fastcall PROFESSION_INFO_set0_professionOIDs(int a1, int a2)
{
  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 8), ASN1_OBJECT_free);
  *(_DWORD *)(a1 + 8) = a2;
}
