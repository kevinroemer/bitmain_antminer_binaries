int __fastcall old_rsa_priv_encode(int a1, int a2)
{
  return i2d_RSAPrivateKey(*(_DWORD *)(a1 + 20), a2);
}
