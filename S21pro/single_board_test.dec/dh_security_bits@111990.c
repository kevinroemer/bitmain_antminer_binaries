int __fastcall dh_security_bits(int a1)
{
  return DH_security_bits(*(_DWORD *)(a1 + 24));
}
