int __fastcall dsa_security_bits(int a1)
{
  return DSA_security_bits(*(_DWORD *)(a1 + 24));
}
