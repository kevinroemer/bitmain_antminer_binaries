bool __fastcall dsa_cmp_parameters(int a1, int a2)
{
  return !BN_cmp(*(int **)(*(_DWORD *)(a1 + 20) + 12), *(int **)(*(_DWORD *)(a2 + 20) + 12))
      && !BN_cmp(*(int **)(*(_DWORD *)(a1 + 20) + 16), *(int **)(*(_DWORD *)(a2 + 20) + 16))
      && BN_cmp(*(int **)(*(_DWORD *)(a1 + 20) + 20), *(int **)(*(_DWORD *)(a2 + 20) + 20)) == 0;
}
