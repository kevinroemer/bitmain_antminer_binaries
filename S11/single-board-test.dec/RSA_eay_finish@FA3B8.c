int __fastcall RSA_eay_finish(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0

  v2 = a1[16];
  if ( v2 )
  {
    BN_MONT_CTX_free(v2);
  }

  v3 = a1[17];
  if ( v3 )
  {
    BN_MONT_CTX_free(v3);
  }

  v4 = a1[18];
  if ( v4 )
  {
    BN_MONT_CTX_free(v4);
  }

  return 1;
}
