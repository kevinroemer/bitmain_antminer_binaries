int __fastcall rsa_bits(int a1)
{
  return BN_num_bits(*(_DWORD **)(*(_DWORD *)(a1 + 24) + 16));
}
