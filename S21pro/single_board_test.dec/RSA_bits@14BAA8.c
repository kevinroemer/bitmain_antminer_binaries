int __fastcall RSA_bits(int a1)
{
  return BN_num_bits(*(_DWORD **)(a1 + 16));
}
