int __fastcall old_rsa_priv_encode(int a1)
{
  return i2d_RSAPrivateKey(*(_DWORD *)(a1 + 24));
}
