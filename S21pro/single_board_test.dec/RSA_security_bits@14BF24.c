int __fastcall RSA_security_bits(int a1)
{
  int v2; // r1
  int v3; // r2
  int v4; // r5
  int v6; // r4

  v4 = BN_num_bits(*(_DWORD **)(a1 + 16));
  if ( *(_DWORD *)(a1 + 4) == 1
    && ((v6 = OPENSSL_sk_num(*(_DWORD *)(a1 + 48), v2, v3), v6 <= 0) || v6 + 1 >= rsa_multip_cap(v4)) )
  {
    return 0;
  }
  else
  {
    return BN_security_bits(v4, -1);
  }
}
