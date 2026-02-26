int __fastcall DH_bits(int a1)
{
  return BN_num_bits(*(_DWORD **)(a1 + 8));
}
