int __fastcall RSA_blinding_off(int a1)
{
  int result; // r0
  int v3; // r3

  result = BN_BLINDING_free(*(_DWORD *)(a1 + 84));
  v3 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 64) = v3 & 0xFFFFFF77 | 0x80;
  return result;
}
