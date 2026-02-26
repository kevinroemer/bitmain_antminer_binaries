int __fastcall RSA_blinding_on(int a1, int a2)
{
  int result; // r0

  if ( *(_DWORD *)(a1 + 84) )
  {
    RSA_blinding_off(a1);
  }

  result = RSA_setup_blinding(a1, a2);
  *(_DWORD *)(a1 + 84) = result;
  if ( result )
  {
    *(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 64) & 0xFFFFFF77 | 8;
    return 1;
  }

  return result;
}
