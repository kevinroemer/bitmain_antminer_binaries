bool __fastcall ossl_statem_export_allowed(int a1)
{
  return *(_DWORD *)(*(_DWORD *)(a1 + 124) + 820) && *(_DWORD *)(a1 + 64) != 36;
}
