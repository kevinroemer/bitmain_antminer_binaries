int __fastcall rsa_security_bits(int a1)
{
  return RSA_security_bits(*(_DWORD *)(a1 + 24));
}
