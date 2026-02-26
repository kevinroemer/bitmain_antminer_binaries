int __fastcall DSA_bits(int a1)
{
  return BN_num_bits(*(_DWORD **)(a1 + 8));
}
