bool __fastcall dsa_pub_cmp(int a1, int a2)
{
  return BN_cmp(*(int **)(*(_DWORD *)(a2 + 20) + 24), *(int **)(*(_DWORD *)(a1 + 20) + 24)) == 0;
}
