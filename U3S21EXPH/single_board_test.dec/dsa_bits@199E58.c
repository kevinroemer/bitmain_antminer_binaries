int __fastcall dsa_bits(int a1)
{
  return BN_num_bits(*(_DWORD **)(*(_DWORD *)(a1 + 20) + 12));
}
