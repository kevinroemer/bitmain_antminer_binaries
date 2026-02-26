int __fastcall old_ec_priv_encode(int a1)
{
  return i2d_ECPrivateKey(*(_DWORD *)(a1 + 24));
}
