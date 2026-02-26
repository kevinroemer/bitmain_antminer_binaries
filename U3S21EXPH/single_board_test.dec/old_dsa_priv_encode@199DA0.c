int __fastcall old_dsa_priv_encode(int a1, int a2)
{
  return i2d_DSAPrivateKey(*(_DWORD *)(a1 + 20), a2);
}
