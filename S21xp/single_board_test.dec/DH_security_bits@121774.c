int __fastcall DH_security_bits(int a1)
{
  _DWORD *v2; // r0
  int v3; // r5
  int v4; // r0

  v2 = *(_DWORD **)(a1 + 36);
  if ( v2 )
  {
    v3 = BN_num_bits(v2);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 16);
    if ( !v3 )
    {
      v3 = -1;
    }
  }

  v4 = BN_num_bits(*(_DWORD **)(a1 + 8));
  return BN_security_bits(v4, v3);
}
