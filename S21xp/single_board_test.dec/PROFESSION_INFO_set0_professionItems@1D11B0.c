void __fastcall PROFESSION_INFO_set0_professionItems(int a1, int a2)
{
  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 4), (void (__fastcall *)(int))ASN1_STRING_free);
  *(_DWORD *)(a1 + 4) = a2;
}
