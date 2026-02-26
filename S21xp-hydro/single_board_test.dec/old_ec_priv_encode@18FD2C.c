int __fastcall old_ec_priv_encode(int a1, void **a2)
{
  return i2d_ECPrivateKey(*(_DWORD *)(a1 + 20), a2);
}
