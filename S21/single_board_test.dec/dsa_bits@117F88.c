int __fastcall dsa_bits(int a1)
{
  return DSA_bits(*(_DWORD *)(a1 + 24));
}
