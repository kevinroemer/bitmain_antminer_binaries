bool __fastcall ec_missing_parameters(int a1)
{
  return EC_KEY_get0_group(*(_DWORD *)(a1 + 20)) == 0;
}
