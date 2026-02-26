void __fastcall ADMISSIONS_set0_professionInfos(int a1, int a2)
{
  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 8), (void (__fastcall *)(int))PROFESSION_INFO_free);
  *(_DWORD *)(a1 + 8) = a2;
}
