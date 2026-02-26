void __fastcall ADMISSION_SYNTAX_set0_contentsOfAdmissions(int a1, int a2)
{
  OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 4), (void (__fastcall *)(int))ADMISSIONS_free);
  *(_DWORD *)(a1 + 4) = a2;
}
