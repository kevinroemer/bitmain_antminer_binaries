bool __fastcall ec_cmp_parameters(int a1, int a2)
{
  void **v3; // r4
  int v4; // r0

  v3 = (void **)EC_KEY_get0_group(*(_DWORD *)(a1 + 20));
  v4 = EC_KEY_get0_group(*(_DWORD *)(a2 + 20));
  return EC_GROUP_cmp(v3, v4, nullptr) == 0;
}
