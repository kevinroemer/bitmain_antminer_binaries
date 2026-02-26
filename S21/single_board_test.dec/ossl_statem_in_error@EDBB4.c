bool __fastcall ossl_statem_in_error(int a1)
{
  return *(_DWORD *)(a1 + 44) == 1;
}
