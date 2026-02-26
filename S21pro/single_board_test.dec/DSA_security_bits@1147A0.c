int __fastcall DSA_security_bits(int a1)
{
  int v2; // r5
  int v3; // r1

  if ( !*(_DWORD *)(a1 + 8) || !*(_DWORD *)(a1 + 12) )
  {
    return -1;
  }

  v2 = BN_num_bits(*(_DWORD **)(a1 + 8));
  v3 = BN_num_bits(*(_DWORD **)(a1 + 12));
  return BN_security_bits(v2, v3);
}
